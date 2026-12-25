#include "x86rt.h"
#include "x86_funcs.h"

void F_00427920(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427920: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427924: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x42792a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x42792d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42792e: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x427932: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x427935: call 0x428080
  esp-=4; W32(esp,0x42793au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42793a: mov esi, dword ptr [0x6b1430]
  esi=(uint32_t)(R32((uint32_t)(0x6b1430u)));
  // 0x427940: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x427942: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427944: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x427947: mov dword ptr [0x6b1430], eax
  W32((uint32_t)(0x6b1430u),eax);
  // 0x42794c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x42794e: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x427954: movsx eax, word ptr [ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x427957: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42795a: je 0x427a4a
  if ((fa==fb)) goto L_00427a4a;
  // 0x427960: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427963: je 0x4279e9
  if ((fa==fb)) goto L_004279e9;
  // 0x427969: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42796c: je 0x427975
  if ((fa==fb)) goto L_00427975;
  // 0x42796e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427970: jmp 0x427a99
  goto L_00427a99;
L_00427975:;
  // 0x427975: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427977: je 0x427997
  if ((fr==0)) goto L_00427997;
  // 0x427979: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x42797c: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x427982: call 0x662c40
  esp-=4; W32(esp,0x427987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427987: mov ecx, 0x7e
  ecx=(uint32_t)(0x7eu);
  // 0x42798c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x42798e: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x427992: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427993: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x427995: jmp 0x4279a3
  goto L_004279a3;
L_00427997:;
  // 0x427997: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x42799b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42799c: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x4279a1: mov ecx, eax
  ecx=(uint32_t)(eax);
L_004279a3:;
  // 0x4279a3: mov edx, 0x81
  edx=(uint32_t)(0x81u);
  // 0x4279a8: call 0x4260e0
  esp-=4; W32(esp,0x4279adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004260e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4279ad: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4279b1: sub ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4279b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4279b7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4279b9: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4279bd: je 0x427a97
  if ((fr==0)) goto L_00427a97;
  // 0x4279c3: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x4279c9: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4279cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4279cd: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x4279d3: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4279d7: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x4279dc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4279df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4279e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4279e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4279e4: jmp 0x427a8d
  goto L_00427a8d;
L_004279e9:;
  // 0x4279e9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4279eb: je 0x4279fd
  if ((fr==0)) goto L_004279fd;
  // 0x4279ed: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4279f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4279f2: mov eax, 0x81
  eax=(uint32_t)(0x81u);
  // 0x4279f7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4279f9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4279fb: jmp 0x427a0b
  goto L_00427a0b;
L_004279fd:;
  // 0x4279fd: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x427a01: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x427a06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427a07: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x427a09: mov edx, eax
  edx=(uint32_t)(eax);
L_00427a0b:;
  // 0x427a0b: call 0x4260e0
  esp-=4; W32(esp,0x427a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004260e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427a10: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x427a14: sub ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x427a17: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427a1a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427a1c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x427a20: je 0x427a97
  if ((fr==0)) goto L_00427a97;
  // 0x427a22: mov edx, dword ptr [0x72d150]
  edx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x427a28: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x427a2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427a2c: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x427a32: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x427a36: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x427a39: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427a3b: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x427a40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427a41: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x427a46: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x427a48: jmp 0x427a8f
  goto L_00427a8f;
L_00427a4a:;
  // 0x427a4a: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x427a4e: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x427a53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427a54: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x427a56: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x427a58: call 0x4260e0
  esp-=4; W32(esp,0x427a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004260e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427a5d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x427a61: sub ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x427a64: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427a67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427a69: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x427a6d: je 0x427a97
  if ((fr==0)) goto L_00427a97;
  // 0x427a6f: mov edx, dword ptr [0x72d150]
  edx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x427a75: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x427a78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427a79: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x427a7f: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x427a83: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x427a85: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x427a88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427a8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427a8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00427a8d:;
  // 0x427a8d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00427a8f:;
  // 0x427a8f: call 0x426970
  esp-=4; W32(esp,0x427a94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427a94: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00427a97:;
  // 0x427a97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00427a99:;
  // 0x427a99: call 0x4274c0
  esp-=4; W32(esp,0x427a9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004274c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427a9e: mov ecx, dword ptr [0x72d150]
  ecx=(uint32_t)(R32((uint32_t)(0x72d150u)));
  // 0x427aa4: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x427aa8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427aab: mov dword ptr [ecx + 0xc], esi
  W32((uint32_t)(ecx+0xcu),esi);
  // 0x427aae: call 0x428050
  esp-=4; W32(esp,0x427ab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x427ab3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x427ab5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427ab6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00427ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427ac0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427ac4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427ac9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427acb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427acc: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x427ad0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427ad1: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x427ad5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427ad6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427ad8: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x427ada: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427adc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427ade: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427adf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427ae0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427ae1: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x427ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427ae4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427ae6: jl 0x427b02
  if ((((fr>>31)&1u))) goto L_00427b02;
  // 0x427ae8: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x427aeb: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x427aee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427aef: call 0x662f9b
  esp-=4; W32(esp,0x427af4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427af4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x427af8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427afb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427afc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x427afe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427b00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427b01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427b02:;
  // 0x427b02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427b03: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x427b08: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427b09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427b10: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427b14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427b19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427b1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427b1c: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x427b20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427b21: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x427b25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x427b26: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427b28: push 0x35545844
  { uint32_t v=0x35545844u; esp-=4; W32(esp,v); }
  // 0x427b2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427b2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427b31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427b32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427b33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427b34: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x427b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427b37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427b39: jl 0x427b52
  if ((((fr>>31)&1u))) goto L_00427b52;
  // 0x427b3b: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x427b3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427b3f: call 0x662f9b
  esp-=4; W32(esp,0x427b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427b44: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x427b48: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427b4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427b4c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x427b4e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427b50: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427b51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427b52:;
  // 0x427b52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427b53: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x427b58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427b59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427b61: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x427b65: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x427b67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427b69: je 0x427b77
  if ((fr==0)) goto L_00427b77;
  // 0x427b6b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427b6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427b6e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x427b71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427b71: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00427b77:;
  // 0x427b77: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x427b7b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x427b7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427b7f: je 0x427b90
  if ((fr==0)) goto L_00427b90;
  // 0x427b81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427b82: call 0x662832
  esp-=4; W32(esp,0x427b87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427b87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427b8a: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00427b90:;
  // 0x427b90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427b91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427c10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427c11: mov esi, 0x72d168
  esi=(uint32_t)(0x72d168u);
L_00427c16:;
  // 0x427c16: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x427c18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427c1a: je 0x427c28
  if ((fr==0)) goto L_00427c28;
  // 0x427c1c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427c1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427c1f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x427c22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427c22: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_00427c28:;
  // 0x427c28: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x427c2b: cmp esi, 0x72d178
  { uint32_t a=esi, b=0x72d178u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427c31: jl 0x427c16
  if (((int32_t)fa<(int32_t)fb)) goto L_00427c16;
  // 0x427c33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427c34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427c70: mov eax, dword ptr [0x6b1454]
  eax=(uint32_t)(R32((uint32_t)(0x6b1454u)));
  // 0x427c75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427c77: je 0x427c92
  if ((fr==0)) goto L_00427c92;
  // 0x427c79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427c7b: push 0x427c10
  { uint32_t v=0x427c10u; esp-=4; W32(esp,v); }
  // 0x427c80: call 0x41a300
  esp-=4; W32(esp,0x427c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427c85: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427c88: mov dword ptr [0x6b1454], 0
  W32((uint32_t)(0x6b1454u),0x0u);
L_00427c92:;
  // 0x427c92: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427c96: mov ecx, dword ptr [eax*4 + 0x72d168]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d168u)));
  // 0x427c9d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427c9f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427ca0: lea esi, [eax*4 + 0x72d168]
  esi=(uint32_t)((uint32_t)(eax*4u+0x72d168u));
  // 0x427ca7: jne 0x427cd8
  if ((fr!=0)) goto L_00427cd8;
  // 0x427ca9: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427caf: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x427cb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427cb2: mov edi, dword ptr [eax*4 + 0x6b1444]
  edi=(uint32_t)(R32((uint32_t)(eax*4u+0x6b1444u)));
  // 0x427cb9: mov eax, dword ptr [eax*4 + 0x6b1434]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b1434u)));
  // 0x427cc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427cc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427cc3: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x427cc5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427cc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427cc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427cca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427ccb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427ccc: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x427ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427ccf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427cd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427cd2: jge 0x427cd8
  if ((!((fr>>31)&1u))) goto L_00427cd8;
  // 0x427cd4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427cd6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427cd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427cd8:;
  // 0x427cd8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x427cda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427cdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427ce0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x427ce4: mov ecx, dword ptr [eax*4 + 0x72d158]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72d158u)));
  // 0x427ceb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427ced: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427cee: lea esi, [eax*4 + 0x72d158]
  esi=(uint32_t)((uint32_t)(eax*4u+0x72d158u));
  // 0x427cf5: jne 0x427d26
  if ((fr!=0)) goto L_00427d26;
  // 0x427cf7: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427cfd: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x427cff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427d00: mov edi, dword ptr [eax*4 + 0x6b1444]
  edi=(uint32_t)(R32((uint32_t)(eax*4u+0x6b1444u)));
  // 0x427d07: mov eax, dword ptr [eax*4 + 0x6b1434]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b1434u)));
  // 0x427d0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427d0f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427d11: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x427d13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x427d15: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427d17: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427d19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427d1a: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x427d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427d1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x427d1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427d20: jge 0x427d26
  if ((!((fr>>31)&1u))) goto L_00427d26;
  // 0x427d22: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427d24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427d25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427d26:;
  // 0x427d26: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x427d28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427d29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427d30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427d31: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x427d35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x427d36: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x427d37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427d38: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x427d3c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x427d3e: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x427d43: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x427d49: cmp eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427d4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427d4d: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x427d51: je 0x427e1d
  if ((fa==fb)) goto L_00427e1d;
  // 0x427d57: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427d5a: je 0x427dca
  if ((fa==fb)) goto L_00427dca;
  // 0x427d5c: cmp eax, 0x68
  { uint32_t a=eax, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427d5f: je 0x427d7c
  if ((fa==fb)) goto L_00427d7c;
  // 0x427d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427d62: push 0x68eef8
  { uint32_t v=0x68eef8u; esp-=4; W32(esp,v); }
  // 0x427d67: call 0x41b6a0
  esp-=4; W32(esp,0x427d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427d6c: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x427d70: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x427d74: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427d77: jmp 0x427e62
  goto L_00427e62;
L_00427d7c:;
  // 0x427d7c: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427d82: jle 0x427d92
  if (((int32_t)fa<=(int32_t)fb)) goto L_00427d92;
  // 0x427d84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427d85: push 0x68eed8
  { uint32_t v=0x68eed8u; esp-=4; W32(esp,v); }
  // 0x427d8a: call 0x41b6a0
  esp-=4; W32(esp,0x427d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427d8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00427d92:;
  // 0x427d92: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427d94: jne 0x427da5
  if ((fa!=fb)) goto L_00427da5;
  // 0x427d96: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x427d9b: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x427da0: jmp 0x427e62
  goto L_00427e62;
L_00427da5:;
  // 0x427da5: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427dab: jne 0x427db9
  if ((fa!=fb)) goto L_00427db9;
  // 0x427dad: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x427db2: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x427db4: jmp 0x427e62
  goto L_00427e62;
L_00427db9:;
  // 0x427db9: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x427dbe: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x427dc0: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x427dc5: jmp 0x427e62
  goto L_00427e62;
L_00427dca:;
  // 0x427dca: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427dd0: jle 0x427df3
  if (((int32_t)fa<=(int32_t)fb)) goto L_00427df3;
  // 0x427dd2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x427dd3: push 0x68eed8
  { uint32_t v=0x68eed8u; esp-=4; W32(esp,v); }
  // 0x427dd8: call 0x41b6a0
  esp-=4; W32(esp,0x427dddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x427ddd: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x427de2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x427de5: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x427de9: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x427dee: lea ebp, [esi - 0x80]
  ebp=(uint32_t)((uint32_t)(esi+0xffffff80u));
  // 0x427df1: jmp 0x427e62
  goto L_00427e62;
L_00427df3:;
  // 0x427df3: jne 0x427e01
  if (!zf) goto L_00427e01;
  // 0x427df5: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x427dfa: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x427dff: jmp 0x427e62
  goto L_00427e62;
L_00427e01:;
  // 0x427e01: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427e03: jne 0x427e11
  if ((fa!=fb)) goto L_00427e11;
  // 0x427e05: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x427e0a: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x427e0f: jmp 0x427e62
  goto L_00427e62;
L_00427e11:;
  // 0x427e11: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x427e16: mov ebx, 6
  ebx=(uint32_t)(0x6u);
  // 0x427e1b: jmp 0x427e60
  goto L_00427e60;
L_00427e1d:;
  // 0x427e1d: cmp esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427e23: jle 0x427e38
  if (((int32_t)fa<=(int32_t)fb)) goto L_00427e38;
  // 0x427e25: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x427e2a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x427e2f: lea ebp, [esi - 0x80]
  ebp=(uint32_t)((uint32_t)(esi+0xffffff80u));
  // 0x427e32: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x427e36: jmp 0x427e62
  goto L_00427e62;
L_00427e38:;
  // 0x427e38: jne 0x427e46
  if (!zf) goto L_00427e46;
  // 0x427e3a: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x427e3f: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x427e44: jmp 0x427e62
  goto L_00427e62;
L_00427e46:;
  // 0x427e46: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427e48: jne 0x427e56
  if ((fa!=fb)) goto L_00427e56;
  // 0x427e4a: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x427e4f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x427e54: jmp 0x427e62
  goto L_00427e62;
L_00427e56:;
  // 0x427e56: mov edi, 6
  edi=(uint32_t)(0x6u);
  // 0x427e5b: mov ebx, 5
  ebx=(uint32_t)(0x5u);
L_00427e60:;
  // 0x427e60: mov ebp, esi
  ebp=(uint32_t)(esi);
L_00427e62:;
  // 0x427e62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427e67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427e69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427e6b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x427e6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427e6e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427e74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427e74: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427e79: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427e7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x427e7c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x427e7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427e7f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427e85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427e8a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427e8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x427e8d: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x427e8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427e90: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427e96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427e96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x427e97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x427e98: lea eax, [ebp + ebp]
  eax=(uint32_t)((uint32_t)(ebp+ebp));
  // 0x427e9c: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427ea1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x427ea2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427ea3: jle 0x427eb6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00427eb6;
  // 0x427ea5: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x427ea9: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x427eae: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x427eb0: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x427eb4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x427eb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427eb6:;
  // 0x427eb6: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x427eba: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x427ebc: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x427ec0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x427ec1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00427ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x427ed0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x427ed1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x427ed5: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x427ed8: je 0x427fbf
  if ((fr==0)) goto L_00427fbf;
  // 0x427ede: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427ee3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427ee5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427ee7: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x427ee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427eea: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427ef0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427ef5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427ef7: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x427ef9: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x427efc: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x427f02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x427f03: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x427f05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f06: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427f0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f0c: shr ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x427f0e: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x427f11: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x427f14: ja 0x427fbf
  if ((fa>fb)) goto L_00427fbf;
  // 0x427f1a: jmp dword ptr [ebx*4 + 0x427fc4]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x427fc4u)); switch (t) { case 0x427f21u: goto L_00427f21; case 0x427f35u: goto L_00427f35; case 0x427f49u: goto L_00427f49; case 0x427f5du: goto L_00427f5d; case 0x427f71u: goto L_00427f71; case 0x427f85u: goto L_00427f85; case 0x427f99u: goto L_00427f99; case 0x427fadu: goto L_00427fad; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00427f21:;
  // 0x427f21: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f26: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f28: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x427f2a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f2d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f35:;
  // 0x427f35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f3a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f3c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x427f3e: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f41: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f49:;
  // 0x427f49: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f4e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f50: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x427f52: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f55: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f5d:;
  // 0x427f5d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f62: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f64: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x427f66: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f69: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f6f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f71:;
  // 0x427f71: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f76: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f78: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x427f7a: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f7d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f85:;
  // 0x427f85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f8a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427f8c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x427f8e: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427f90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427f91: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427f97: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427f98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427f99:;
  // 0x427f99: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427f9e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427fa0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x427fa2: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427fa4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427fa5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x427fabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x427fab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427fac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00427fad:;
  // 0x427fad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x427fb2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x427fb4: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x427fb6: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x427fb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x427fb9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x427fbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00427fbf:;
  // 0x427fbf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x427fc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428050: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x428056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428056: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x428057: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x42805c: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x42805cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x42805e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428060: cmp edx, 0x21
  { uint32_t a=edx, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428063: jl 0x42806c
  if (((int32_t)fa<(int32_t)fb)) goto L_0042806c;
  // 0x428065: cmp edx, 0x43
  { uint32_t a=edx, b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428068: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x42806b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0042806c:;
  // 0x42806c: lea edx, [ecx + eax*2]
  edx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x42806f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x428071: mov dword ptr [0x72d178], eax
  W32((uint32_t)(0x72d178u),eax);
  // 0x428076: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428080: mov eax, dword ptr [0x72d178]
  eax=(uint32_t)(R32((uint32_t)(0x72d178u)));
  // 0x428085: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004284d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4284d0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4284d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4284d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4284d5: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4284d7: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x4284d9: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4284db: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x4284df: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4284e1: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4284e3: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x4284e7: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4284ec: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4284ee: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4284f2: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x4284f7: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4284f9: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x4284fd: mov ebp, 3
  ebp=(uint32_t)(0x3u);
  // 0x428502: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428504: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x428508: mov ebp, 0xfffffffc
  ebp=(uint32_t)(0xfffffffcu);
  // 0x42850d: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42850f: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x428513: mov ebp, 0xfffffffd
  ebp=(uint32_t)(0xfffffffdu);
  // 0x428518: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42851a: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x42851e: mov ebp, 0xfffffffe
  ebp=(uint32_t)(0xfffffffeu);
  // 0x428523: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428525: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428526: lea edi, [ebx + 3]
  edi=(uint32_t)((uint32_t)(ebx+0x3u));
  // 0x428529: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42852b: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x42852f: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x428532: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x428536: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428538: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x42853b: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42853d: lea ecx, [edx + 1]
  ecx=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x428540: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x428544: mov dword ptr [esp + 0x34], ebx
  W32((uint32_t)(esp+0x34u),ebx);
L_00428548:;
  // 0x428548: movzx ebp, byte ptr [eax]
  ebp=(uint32_t)(R8((uint32_t)(eax)));
  // 0x42854b: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42854d: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x428550: movsx edx, word ptr [esi + ebx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ebx*2u)));
  // 0x428554: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x428558: movzx ebx, byte ptr [ebx + eax]
  ebx=(uint32_t)(R8((uint32_t)(ebx+eax)));
  // 0x42855c: sub ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42855e: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x428561: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x428564: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428566: jns 0x42856c
  if (!sf) goto L_0042856c;
  // 0x428568: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42856a: jmp 0x428579
  goto L_00428579;
L_0042856c:;
  // 0x42856c: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428572: jle 0x428579
  if (((int32_t)fa<=(int32_t)fb)) goto L_00428579;
  // 0x428574: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_00428579:;
  // 0x428579: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42857d: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x428581: mov byte ptr [ebx + eax], dl
  W8((uint32_t)(ebx+eax),(edx&0xffu));
  // 0x428584: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x428588: movzx ebx, byte ptr [eax + 1]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x42858c: movzx ebp, byte ptr [ecx + ebp]
  ebp=(uint32_t)(R8((uint32_t)(ecx+ebp)));
  // 0x428590: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428592: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428595: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x428599: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42859b: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x42859e: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4285a1: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4285a3: jns 0x4285a9
  if (!sf) goto L_004285a9;
  // 0x4285a5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4285a7: jmp 0x4285b6
  goto L_004285b6;
L_004285a9:;
  // 0x4285a9: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4285af: jle 0x4285b6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004285b6;
  // 0x4285b1: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_004285b6:;
  // 0x4285b6: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x4285b8: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4285bc: movzx ebx, byte ptr [eax + 2]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x4285c0: movzx ebp, byte ptr [edi - 1]
  ebp=(uint32_t)(R8((uint32_t)(edi+0xffffffffu)));
  // 0x4285c4: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4285c6: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4285c9: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x4285cd: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4285cf: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4285d2: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4285d5: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4285d7: jns 0x4285dd
  if (!sf) goto L_004285dd;
  // 0x4285d9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4285db: jmp 0x4285ea
  goto L_004285ea;
L_004285dd:;
  // 0x4285dd: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4285e3: jle 0x4285ea
  if (((int32_t)fa<=(int32_t)fb)) goto L_004285ea;
  // 0x4285e5: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_004285ea:;
  // 0x4285ea: mov byte ptr [ecx + 1], dl
  W8((uint32_t)(ecx+0x1u),(edx&0xffu));
  // 0x4285ed: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4285f1: movzx ebx, byte ptr [eax + 3]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x3u)));
  // 0x4285f5: movzx ebp, byte ptr [edi]
  ebp=(uint32_t)(R8((uint32_t)(edi)));
  // 0x4285f8: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4285fa: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4285fd: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x428601: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428603: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x428606: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x428609: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42860b: jns 0x428611
  if (!sf) goto L_00428611;
  // 0x42860d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42860f: jmp 0x42861e
  goto L_0042861e;
L_00428611:;
  // 0x428611: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428617: jle 0x42861e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0042861e;
  // 0x428619: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_0042861e:;
  // 0x42861e: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x428621: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x428625: movzx ebx, byte ptr [eax + 4]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x428629: movzx ebp, byte ptr [edi + 1]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x42862d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42862f: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428632: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x428636: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428638: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x42863b: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x42863e: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428640: jns 0x428646
  if (!sf) goto L_00428646;
  // 0x428642: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428644: jmp 0x428653
  goto L_00428653;
L_00428646:;
  // 0x428646: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42864c: jle 0x428653
  if (((int32_t)fa<=(int32_t)fb)) goto L_00428653;
  // 0x42864e: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_00428653:;
  // 0x428653: mov byte ptr [ecx + 3], dl
  W8((uint32_t)(ecx+0x3u),(edx&0xffu));
  // 0x428656: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x42865a: movzx ebx, byte ptr [eax + 5]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x5u)));
  // 0x42865e: movzx ebp, byte ptr [edi + 2]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x428662: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428664: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428667: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x42866b: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42866d: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x428670: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x428673: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428675: jns 0x42867b
  if (!sf) goto L_0042867b;
  // 0x428677: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428679: jmp 0x428688
  goto L_00428688;
L_0042867b:;
  // 0x42867b: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428681: jle 0x428688
  if (((int32_t)fa<=(int32_t)fb)) goto L_00428688;
  // 0x428683: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_00428688:;
  // 0x428688: mov byte ptr [ecx + 4], dl
  W8((uint32_t)(ecx+0x4u),(edx&0xffu));
  // 0x42868b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x42868f: movzx ebx, byte ptr [eax + 6]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x6u)));
  // 0x428693: movzx ebp, byte ptr [edi + 3]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x3u)));
  // 0x428697: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428699: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x42869c: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x4286a0: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4286a2: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4286a5: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4286a8: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4286aa: jns 0x4286b0
  if (!sf) goto L_004286b0;
  // 0x4286ac: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4286ae: jmp 0x4286bd
  goto L_004286bd;
L_004286b0:;
  // 0x4286b0: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4286b6: jle 0x4286bd
  if (((int32_t)fa<=(int32_t)fb)) goto L_004286bd;
  // 0x4286b8: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_004286bd:;
  // 0x4286bd: mov byte ptr [ecx + 5], dl
  W8((uint32_t)(ecx+0x5u),(edx&0xffu));
  // 0x4286c0: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4286c4: movzx ebx, byte ptr [eax + 7]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x7u)));
  // 0x4286c8: movzx ebp, byte ptr [edi + 4]
  ebp=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4286cc: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4286ce: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4286d1: movsx edx, word ptr [esi + edx*2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+edx*2u)));
  // 0x4286d5: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4286d7: imul edx, ebp
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4286da: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4286dd: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4286df: jns 0x4286e5
  if (!sf) goto L_004286e5;
  // 0x4286e1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4286e3: jmp 0x4286f2
  goto L_004286f2;
L_004286e5:;
  // 0x4286e5: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4286eb: jle 0x4286f2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004286f2;
  // 0x4286ed: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_004286f2:;
  // 0x4286f2: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4286f6: mov byte ptr [ecx + 6], dl
  W8((uint32_t)(ecx+0x6u),(edx&0xffu));
  // 0x4286f9: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4286fc: lea edx, [ebx + ecx]
  edx=(uint32_t)((uint32_t)(ebx+ecx));
  // 0x4286ff: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x428702: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x428705: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428708: jl 0x428548
  if (((int32_t)fa<(int32_t)fb)) goto L_00428548;
  // 0x42870e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x42870f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x428710: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x428711: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428714: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428720: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428721: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428722: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428723: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428724: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428725: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x428727: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42872b: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x42872d: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42872f: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x428731: lea esi, [edi + 3]
  esi=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x428734: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x428736: lea ecx, [edx + 1]
  ecx=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x428739: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x42873d: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x42873f: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x428747: jmp 0x428750
  goto L_00428750;
L_00428749:;
  // 0x428749: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42874d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00428750:;
  // 0x428750: movzx ebp, byte ptr [eax + ebp]
  ebp=(uint32_t)(R8((uint32_t)(eax+ebp)));
  // 0x428754: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x428757: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x428759: jns 0x42875d
  if ((!((fr>>31)&1u))) goto L_0042875d;
  // 0x42875b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0042875d:;
  // 0x42875d: mov byte ptr [ebx + eax], dl
  W8((uint32_t)(ebx+eax),(edx&0xffu));
  // 0x428760: movzx ebp, byte ptr [ecx + edi]
  ebp=(uint32_t)(R8((uint32_t)(ecx+edi)));
  // 0x428764: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x428768: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42876a: jns 0x42876e
  if ((!((fr>>31)&1u))) goto L_0042876e;
  // 0x42876c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0042876e:;
  // 0x42876e: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x428770: movzx edx, byte ptr [eax + 2]
  edx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x428774: movzx ebp, byte ptr [esi - 1]
  ebp=(uint32_t)(R8((uint32_t)(esi+0xffffffffu)));
  // 0x428778: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42877a: jns 0x42877e
  if ((!((fr>>31)&1u))) goto L_0042877e;
  // 0x42877c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0042877e:;
  // 0x42877e: mov byte ptr [ecx + 1], dl
  W8((uint32_t)(ecx+0x1u),(edx&0xffu));
  // 0x428781: movzx edx, byte ptr [eax + 3]
  edx=(uint32_t)(R8((uint32_t)(eax+0x3u)));
  // 0x428785: movzx ebp, byte ptr [esi]
  ebp=(uint32_t)(R8((uint32_t)(esi)));
  // 0x428788: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42878a: jns 0x42878e
  if ((!((fr>>31)&1u))) goto L_0042878e;
  // 0x42878c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0042878e:;
  // 0x42878e: mov byte ptr [ecx + 2], dl
  W8((uint32_t)(ecx+0x2u),(edx&0xffu));
  // 0x428791: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x428795: movzx ebp, byte ptr [esi + 1]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x428799: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x42879b: jns 0x42879f
  if ((!((fr>>31)&1u))) goto L_0042879f;
  // 0x42879d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0042879f:;
  // 0x42879f: mov byte ptr [ecx + 3], dl
  W8((uint32_t)(ecx+0x3u),(edx&0xffu));
  // 0x4287a2: movzx edx, byte ptr [eax + 5]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5u)));
  // 0x4287a6: movzx ebp, byte ptr [esi + 2]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x2u)));
  // 0x4287aa: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4287ac: jns 0x4287b0
  if ((!((fr>>31)&1u))) goto L_004287b0;
  // 0x4287ae: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004287b0:;
  // 0x4287b0: mov byte ptr [ecx + 4], dl
  W8((uint32_t)(ecx+0x4u),(edx&0xffu));
  // 0x4287b3: movzx edx, byte ptr [eax + 6]
  edx=(uint32_t)(R8((uint32_t)(eax+0x6u)));
  // 0x4287b7: movzx ebp, byte ptr [esi + 3]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x3u)));
  // 0x4287bb: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4287bd: jns 0x4287c1
  if ((!((fr>>31)&1u))) goto L_004287c1;
  // 0x4287bf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004287c1:;
  // 0x4287c1: mov byte ptr [ecx + 5], dl
  W8((uint32_t)(ecx+0x5u),(edx&0xffu));
  // 0x4287c4: movzx edx, byte ptr [eax + 7]
  edx=(uint32_t)(R8((uint32_t)(eax+0x7u)));
  // 0x4287c8: movzx ebp, byte ptr [esi + 4]
  ebp=(uint32_t)(R8((uint32_t)(esi+0x4u)));
  // 0x4287cc: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4287ce: jns 0x4287d2
  if ((!((fr>>31)&1u))) goto L_004287d2;
  // 0x4287d0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004287d2:;
  // 0x4287d2: mov byte ptr [ecx + 6], dl
  W8((uint32_t)(ecx+0x6u),(edx&0xffu));
  // 0x4287d5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4287d9: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4287dc: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4287df: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4287e2: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4287e3: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4287e7: jne 0x428749
  if (!zf) goto L_00428749;
  // 0x4287ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4287ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4287ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4287f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4287f1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4287f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428800(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428800: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428801: mov ecx, dword ptr [0x72d1e4]
  ecx=(uint32_t)(R32((uint32_t)(0x72d1e4u)));
  // 0x428807: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x42880d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42880f: mov eax, dword ptr [0x72d1e8]
  eax=(uint32_t)(R32((uint32_t)(0x72d1e8u)));
  // 0x428814: jle 0x428842
  if (((fr==0||((fr>>31)&1u)))) goto L_00428842;
  // 0x428816: jmp 0x428820
  goto L_00428820;
L_00428820:;
  // 0x428820: imul eax, eax, 0x19660d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428826: add eax, 0x3c6ef35f
  { uint32_t a=eax, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42882b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42882d: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x428831: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x428835: jge 0x42883d
  if ((!((fr>>31)&1u))) goto L_0042883d;
  // 0x428837: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0042883d:;
  // 0x42883d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x42883e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x428840: jne 0x428820
  if (!zf) goto L_00428820;
L_00428842:;
  // 0x428842: fmul dword ptr [0x72d1f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x72d1f4u))); y1=y1*v; }
  // 0x428848: mov dword ptr [0x72d1e8], eax
  W32((uint32_t)(0x72d1e8u),eax);
  // 0x42884d: fsub dword ptr [0x72d1f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x72d1f0u))); y1=y1-v; }
  // 0x428853: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x428854: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00428860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428860: mov eax, dword ptr [0x72d1fc]
  eax=(uint32_t)(R32((uint32_t)(0x72d1fcu)));
  // 0x428865: imul eax, eax, 0x19660d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x42886b: add eax, 0x3c6ef35f
  { uint32_t a=eax, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x428870: mov dword ptr [0x72d1fc], eax
  W32((uint32_t)(0x72d1fcu),eax);
  // 0x428875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004288a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4288a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4288a1: mov cl, byte ptr [esp + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x4288a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4288a6: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4288aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4288ab: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4288ad: lea eax, [ebx - 2]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x4288b0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4288b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4288b3: mov edi, dword ptr [0x6b1458]
  edi=(uint32_t)(R32((uint32_t)(0x6b1458u)));
  // 0x4288b9: jge 0x42890f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0042890f;
  // 0x4288bb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4288bf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4288c0: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4288c2: imul ebp, esi
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x4288c5: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4288c7: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4288c9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4288cb: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4288cf: mov dl, byte ptr [esp + 0x24]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x24u)))&0xffu);
L_004288d3:;
  // 0x4288d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4288d5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4288d7: jle 0x428901
  if (((fr==0||((fr>>31)&1u)))) goto L_00428901;
  // 0x4288d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004288e0:;
  // 0x4288e0: imul edi, edi, 0x19660d
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4288e6: add edi, 0x3c6ef35f
  { uint32_t a=edi, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4288ec: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4288ee: shr ebx, 0x18
  { uint32_t n=0x18u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4288f1: and bl, dl
  { uint32_t r=(ebx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4288f3: or bl, cl
  { uint32_t r=(ebx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4288f5: mov byte ptr [eax + ebp], bl
  W8((uint32_t)(eax+ebp),(ebx&0xffu));
  // 0x4288f8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4288f9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4288fb: jl 0x4288e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004288e0;
  // 0x4288fd: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00428901:;
  // 0x428901: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x428905: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x428907: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428908: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x42890c: jne 0x4288d3
  if (!zf) goto L_004288d3;
  // 0x42890e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0042890f:;
  // 0x42890f: lea eax, [ebx - 4]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffffcu));
  // 0x428912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428913: lea ecx, [ebx - 3]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffffdu));
  // 0x428916: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428917: mov dword ptr [0x6b1458], edi
  W32((uint32_t)(0x6b1458u),edi);
  // 0x42891d: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x428921: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428922: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428923: call 0x446ed0
  esp-=4; W32(esp,0x428928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428928: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x42892a: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x42892d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x42892f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x428931: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x428935: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x428938: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x42893a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42893d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x42893f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428942: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x428944: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x428945: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x428946: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x428947: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x428948: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428950: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428953: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x428957: movzx ecx, byte ptr [eax + 0x12]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x12u)));
  // 0x42895b: movzx edx, byte ptr [eax + 0x13]
  edx=(uint32_t)(R8((uint32_t)(eax+0x13u)));
  // 0x42895f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428960: movzx ebp, word ptr [eax + 0x10]
  ebp=(uint32_t)(R16((uint32_t)(eax+0x10u)));
  // 0x428964: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428966: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428967: mov edi, dword ptr [0x6b1458]
  edi=(uint32_t)(R32((uint32_t)(0x6b1458u)));
  // 0x42896d: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x428971: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x428975: jle 0x4289ed
  if (((fr==0||((fr>>31)&1u)))) goto L_004289ed;
  // 0x428977: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x42897b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x42897f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428980: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428981: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428982: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x428986: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428987: jmp 0x428990
  goto L_00428990;
L_00428990:;
  // 0x428990: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x428992: imul eax, eax, 0x19660d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428998: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42899c: add eax, 0x3c6ef35f
  { uint32_t a=eax, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4289a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4289a3: imul eax, eax, 0x19660d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4289a9: add eax, 0x3c6ef35f
  { uint32_t a=eax, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4289ae: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4289b0: imul eax, eax, 0x19660d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x19660du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4289b6: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4289b9: and ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4289bb: imul ecx, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4289c0: mov bl, byte ptr [esp + 0x14]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x4289c4: add eax, 0x3c6ef35f
  { uint32_t a=eax, b=0x3c6ef35fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4289c9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4289cb: shr esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4289ce: shr eax, 0x17
  { uint32_t n=0x17u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4289d1: and esi, edx
  { uint32_t r=esi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4289d3: and al, bl
  { uint32_t r=(eax&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4289d5: mov bl, byte ptr [esp + 0x18]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x4289d9: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4289db: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4289df: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4289e1: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4289e2: mov byte ptr [ecx + esi], al
  W8((uint32_t)(ecx+esi),(eax&0xffu));
  // 0x4289e5: jne 0x428990
  if (!zf) goto L_00428990;
  // 0x4289e7: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4289eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4289ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004289ed:;
  // 0x4289ed: cmp word ptr [eax + 0x14], 0
  { uint32_t a=R16((uint32_t)(eax+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4289f2: je 0x428a0a
  if ((fa==fb)) goto L_00428a0a;
  // 0x4289f4: movzx ecx, word ptr [eax + 0x16]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x16u)));
  // 0x4289f8: cmp dword ptr [0x72d200], ecx
  { uint32_t a=R32((uint32_t)(0x72d200u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4289fe: jl 0x428a16
  if (((int32_t)fa<(int32_t)fb)) goto L_00428a16;
  // 0x428a00: mov dword ptr [0x72d200], 0
  W32((uint32_t)(0x72d200u),0x0u);
L_00428a0a:;
  // 0x428a0a: mov dword ptr [0x6b1458], edi
  W32((uint32_t)(0x6b1458u),edi);
  // 0x428a10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x428a11: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x428a12: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428a15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00428a16:;
  // 0x428a16: mov eax, dword ptr [0x72d200]
  eax=(uint32_t)(R32((uint32_t)(0x72d200u)));
  // 0x428a1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428a1c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x428a1d: mov dword ptr [0x72d200], eax
  W32((uint32_t)(0x72d200u),eax);
  // 0x428a22: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x428a23: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428a26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428a30: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428a33: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428a34: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x428a38: cmp byte ptr [ebp], 0
  { uint32_t a=R8((uint32_t)(ebp)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428a3c: je 0x428dab
  if ((fa==fb)) goto L_00428dab;
  // 0x428a42: movzx eax, byte ptr [ebp + 5]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x5u)));
  // 0x428a46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428a47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428a48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428a49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428a4a: call 0x43ec80
  esp-=4; W32(esp,0x428a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ec80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428a4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428a52: call 0x43ed70
  esp-=4; W32(esp,0x428a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ed70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428a57: mov esi, dword ptr [ebp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x428a5a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x428a5e: mov eax, dword ptr [ebp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x428a61: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x428a63: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x428a65: shrd ecx, edx, 0x1a
  { uint32_t n=(0x1au)&31u, d=ecx, s=edx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x428a69: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428a6c: shr edx, 0x1a
  { uint32_t n=0x1au, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x428a6f: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x428a74: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x428a76: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x428a78: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x428a7b: shrd ecx, eax, 0x1e
  { uint32_t n=(0x1eu)&31u, d=ecx, s=eax, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x428a7f: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428a82: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x428a87: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x428a89: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x428a8e: mov edi, 0xbcc7a0
  edi=(uint32_t)(0xbcc7a0u);
  // 0x428a93: shr eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x428a96: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x428a98: test byte ptr [ebp + 1], 2
  { uint32_t r=R8((uint32_t)(ebp+0x1u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x428a9c: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x428aa0: je 0x428ad7
  if ((fr==0)) goto L_00428ad7;
  // 0x428aa2: movzx eax, word ptr [ebp + 0x1a]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x1au)));
  // 0x428aa6: cmp dword ptr [0x72d204], eax
  { uint32_t a=R32((uint32_t)(0x72d204u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428aac: jl 0x428ad1
  if (((int32_t)fa<(int32_t)fb)) goto L_00428ad1;
  // 0x428aae: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x428ab0: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x428ab3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428ab4: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428ab9: call 0x4466d0
  esp-=4; W32(esp,0x428abeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004466d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428abe: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x428ac2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428ac5: mov dword ptr [0x72d204], 0
  W32((uint32_t)(0x72d204u),0x0u);
  // 0x428acf: jmp 0x428ad7
  goto L_00428ad7;
L_00428ad1:;
  // 0x428ad1: inc dword ptr [0x72d204]
  { uint32_t r=(R32((uint32_t)(0x72d204u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72d204u),r); }
L_00428ad7:;
  // 0x428ad7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428ad8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428ad9: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428ade: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428adf: call 0x428950
  esp-=4; W32(esp,0x428ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00428950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428ae4: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x428ae8: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x428aeb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428aee: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428af1: je 0x428af8
  if ((fa==fb)) goto L_00428af8;
  // 0x428af3: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428af6: jne 0x428b2b
  if ((fa!=fb)) goto L_00428b2b;
L_00428af8:;
  // 0x428af8: movzx edx, byte ptr [ebp + 5]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x5u)));
  // 0x428afc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428afd: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b02: call 0x441bd0
  esp-=4; W32(esp,0x428b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b07: mov al, byte ptr [ebp]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x428b0a: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x428b0e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b11: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428b13: jne 0x428b2f
  if ((fa!=fb)) goto L_00428b2f;
  // 0x428b15: movzx eax, byte ptr [ebp + 5]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x5u)));
  // 0x428b19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428b1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428b1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428b1c: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b21: call 0x43e830
  esp-=4; W32(esp,0x428b26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043e830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b26: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b29: jmp 0x428b2f
  goto L_00428b2f;
L_00428b2b:;
  // 0x428b2b: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_00428b2f:;
  // 0x428b2f: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x428b33: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428b34: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428b37: ja 0x428d32
  if ((fa>fb)) goto L_00428d32;
  // 0x428b3d: jmp dword ptr [eax*4 + 0x428db0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x428db0u)); switch (t) { case 0x428b44u: goto L_00428b44; case 0x428b59u: goto L_00428b59; case 0x428b6eu: goto L_00428b6e; case 0x428b83u: goto L_00428b83; case 0x428ba3u: goto L_00428ba3; case 0x428cdbu: goto L_00428cdb; case 0x428cf7u: goto L_00428cf7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00428b44:;
  // 0x428b44: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428b45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428b46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428b47: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b4c: call 0x446b30
  esp-=4; W32(esp,0x428b51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b51: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b54: jmp 0x428d32
  goto L_00428d32;
L_00428b59:;
  // 0x428b59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428b5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428b5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428b5c: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b61: call 0x446c90
  esp-=4; W32(esp,0x428b66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b66: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b69: jmp 0x428d32
  goto L_00428d32;
L_00428b6e:;
  // 0x428b6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428b6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428b70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428b71: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b76: call 0x446d40
  esp-=4; W32(esp,0x428b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b7b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b7e: jmp 0x428d32
  goto L_00428d32;
L_00428b83:;
  // 0x428b83: movzx ecx, byte ptr [ebp + 0x1f]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x1fu)));
  // 0x428b87: movzx edx, byte ptr [ebp + 0x1e]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x1eu)));
  // 0x428b8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428b8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428b8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428b8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428b8f: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428b94: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x428b96: call 0x4288a0
  esp-=4; W32(esp,0x428b9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004288a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428b9b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428b9e: jmp 0x428d32
  goto L_00428d32;
L_00428ba3:;
  // 0x428ba3: mov ax, word ptr [ebp + 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x18u)))&0xffffu);
  // 0x428ba7: mov edx, dword ptr [0x72d208]
  edx=(uint32_t)(R32((uint32_t)(0x72d208u)));
  // 0x428bad: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x428bb0: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428bb2: mov dword ptr [esp + 0x10], 0xbcc7a0
  W32((uint32_t)(esp+0x10u),0xbcc7a0u);
  // 0x428bba: jle 0x428be1
  if (((int32_t)fa<=(int32_t)fb)) goto L_00428be1;
  // 0x428bbc: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428bc0: jbe 0x428be1
  if ((fa<=fb)) goto L_00428be1;
  // 0x428bc2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428bc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428bc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428bc5: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428bca: call 0x446c90
  esp-=4; W32(esp,0x428bcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428bcf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428bd2: mov dword ptr [0x72d208], 0
  W32((uint32_t)(0x72d208u),0x0u);
  // 0x428bdc: jmp 0x428d32
  goto L_00428d32;
L_00428be1:;
  // 0x428be1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x428be5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428be8: je 0x428bef
  if ((fa==fb)) goto L_00428bef;
  // 0x428bea: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428bed: jne 0x428c03
  if ((fa!=fb)) goto L_00428c03;
L_00428bef:;
  // 0x428bef: movzx edx, byte ptr [ebp + 5]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x5u)));
  // 0x428bf3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428bf4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428bf5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428bf6: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428bfb: call 0x43e830
  esp-=4; W32(esp,0x428c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043e830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428c00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00428c03:;
  // 0x428c03: movzx ax, byte ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x428c08: mov cl, byte ptr [ebp + 0x1d]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x1du)))&0xffu);
  // 0x428c0b: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x428c10: mov word ptr [esp + 0x32], ax
  W16((uint32_t)(esp+0x32u),(eax&0xffffu));
  // 0x428c15: mov word ptr [esp + 0x34], ax
  W16((uint32_t)(esp+0x34u),(eax&0xffffu));
  // 0x428c1a: mov word ptr [esp + 0x36], ax
  W16((uint32_t)(esp+0x36u),(eax&0xffffu));
  // 0x428c1f: mov word ptr [esp + 0x38], ax
  W16((uint32_t)(esp+0x38u),(eax&0xffffu));
  // 0x428c24: mov word ptr [esp + 0x3a], ax
  W16((uint32_t)(esp+0x3au),(eax&0xffffu));
  // 0x428c29: mov word ptr [esp + 0x3c], ax
  W16((uint32_t)(esp+0x3cu),(eax&0xffffu));
  // 0x428c2e: mov word ptr [esp + 0x3e], ax
  W16((uint32_t)(esp+0x3eu),(eax&0xffffu));
  // 0x428c33: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x428c35: imul eax, dword ptr [esp + 0x44]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x44u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428c3a: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x428c3c: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x428c3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428c41: mov byte ptr [esp + 0x28], cl
  W8((uint32_t)(esp+0x28u),(ecx&0xffu));
  // 0x428c45: mov byte ptr [esp + 0x20], cl
  W8((uint32_t)(esp+0x20u),(ecx&0xffu));
  // 0x428c49: mov byte ptr [esp + 0x29], dl
  W8((uint32_t)(esp+0x29u),(edx&0xffu));
  // 0x428c4d: mov byte ptr [esp + 0x21], dl
  W8((uint32_t)(esp+0x21u),(edx&0xffu));
  // 0x428c51: mov byte ptr [esp + 0x2a], cl
  W8((uint32_t)(esp+0x2au),(ecx&0xffu));
  // 0x428c55: mov byte ptr [esp + 0x22], cl
  W8((uint32_t)(esp+0x22u),(ecx&0xffu));
  // 0x428c59: mov byte ptr [esp + 0x2b], dl
  W8((uint32_t)(esp+0x2bu),(edx&0xffu));
  // 0x428c5d: mov byte ptr [esp + 0x23], dl
  W8((uint32_t)(esp+0x23u),(edx&0xffu));
  // 0x428c61: mov byte ptr [esp + 0x2c], cl
  W8((uint32_t)(esp+0x2cu),(ecx&0xffu));
  // 0x428c65: mov byte ptr [esp + 0x24], cl
  W8((uint32_t)(esp+0x24u),(ecx&0xffu));
  // 0x428c69: mov byte ptr [esp + 0x2d], dl
  W8((uint32_t)(esp+0x2du),(edx&0xffu));
  // 0x428c6d: mov byte ptr [esp + 0x25], dl
  W8((uint32_t)(esp+0x25u),(edx&0xffu));
  // 0x428c71: mov byte ptr [esp + 0x2e], cl
  W8((uint32_t)(esp+0x2eu),(ecx&0xffu));
  // 0x428c75: mov byte ptr [esp + 0x26], cl
  W8((uint32_t)(esp+0x26u),(ecx&0xffu));
  // 0x428c79: mov byte ptr [esp + 0x2f], cl
  W8((uint32_t)(esp+0x2fu),(ecx&0xffu));
  // 0x428c7d: mov byte ptr [esp + 0x27], cl
  W8((uint32_t)(esp+0x27u),(ecx&0xffu));
  // 0x428c81: jle 0x428cca
  if (((fr==0||((fr>>31)&1u)))) goto L_00428cca;
  // 0x428c83: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x428c85: sub ecx, 0xbcc7a0
  { uint32_t a=ecx, b=0xbcc7a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x428c8b: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x428c8f: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x428c93: jmp 0x428ca0
  goto L_00428ca0;
L_00428c95:;
  // 0x428c95: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x428c99: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00428ca0:;
  // 0x428ca0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x428ca4: lea edx, [ecx + eax]
  edx=(uint32_t)((uint32_t)(ecx+eax));
  // 0x428ca7: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x428cab: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x428caf: call 0x4284d0
  esp-=4; W32(esp,0x428cb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004284d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428cb4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x428cb8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x428cbc: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x428cbf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428cc0: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x428cc4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x428cc8: jne 0x428c95
  if (!zf) goto L_00428c95;
L_00428cca:;
  // 0x428cca: mov eax, dword ptr [0x72d208]
  eax=(uint32_t)(R32((uint32_t)(0x72d208u)));
  // 0x428ccf: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x428cd3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428cd4: mov dword ptr [0x72d208], eax
  W32((uint32_t)(0x72d208u),eax);
  // 0x428cd9: jmp 0x428d32
  goto L_00428d32;
L_00428cdb:;
  // 0x428cdb: movzx ecx, byte ptr [ebp + 7]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x7u)));
  // 0x428cdf: movzx edx, byte ptr [ebp + 0x1c]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x1cu)));
  // 0x428ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428ce4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428ce5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428ce6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428ce7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428ce8: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428ced: call 0x446df0
  esp-=4; W32(esp,0x428cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428cf2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428cf5: jmp 0x428d32
  goto L_00428d32;
L_00428cf7:;
  // 0x428cf7: movzx eax, word ptr [ebp + 0x18]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x18u)));
  // 0x428cfb: cmp dword ptr [0x72d20c], eax
  { uint32_t a=R32((uint32_t)(0x72d20cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428d01: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428d02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428d03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428d04: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x428d09: jl 0x428d1f
  if (((int32_t)fa<(int32_t)fb)) goto L_00428d1f;
  // 0x428d0b: call 0x446be0
  esp-=4; W32(esp,0x428d10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428d10: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428d13: mov dword ptr [0x72d20c], 0
  W32((uint32_t)(0x72d20cu),0x0u);
  // 0x428d1d: jmp 0x428d32
  goto L_00428d32;
L_00428d1f:;
  // 0x428d1f: call 0x446b30
  esp-=4; W32(esp,0x428d24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428d24: mov eax, dword ptr [0x72d20c]
  eax=(uint32_t)(R32((uint32_t)(0x72d20cu)));
  // 0x428d29: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428d2c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428d2d: mov dword ptr [0x72d20c], eax
  W32((uint32_t)(0x72d20cu),eax);
L_00428d32:;
  // 0x428d32: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x428d36: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428d39: je 0x428d40
  if ((fa==fb)) goto L_00428d40;
  // 0x428d3b: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428d3e: jne 0x428d4e
  if ((fa!=fb)) goto L_00428d4e;
L_00428d40:;
  // 0x428d40: movzx ecx, byte ptr [ebp + 5]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x5u)));
  // 0x428d44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428d45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428d46: call 0x441bd0
  esp-=4; W32(esp,0x428d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428d4b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00428d4e:;
  // 0x428d4e: test byte ptr [ebp + 1], 1
  { uint32_t r=R8((uint32_t)(ebp+0x1u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x428d52: je 0x428da8
  if ((fr==0)) goto L_00428da8;
  // 0x428d54: movzx ax, byte ptr [ebp + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0x6u)))&0xffffu);
  // 0x428d59: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x428d5c: shr ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x428d5f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428d61: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x428d66: mov word ptr [esp + 0x32], ax
  W16((uint32_t)(esp+0x32u),(eax&0xffffu));
  // 0x428d6b: mov word ptr [esp + 0x34], ax
  W16((uint32_t)(esp+0x34u),(eax&0xffffu));
  // 0x428d70: mov word ptr [esp + 0x36], ax
  W16((uint32_t)(esp+0x36u),(eax&0xffffu));
  // 0x428d75: mov word ptr [esp + 0x38], ax
  W16((uint32_t)(esp+0x38u),(eax&0xffffu));
  // 0x428d7a: mov word ptr [esp + 0x3a], ax
  W16((uint32_t)(esp+0x3au),(eax&0xffffu));
  // 0x428d7f: mov word ptr [esp + 0x3c], ax
  W16((uint32_t)(esp+0x3cu),(eax&0xffffu));
  // 0x428d84: mov word ptr [esp + 0x3e], ax
  W16((uint32_t)(esp+0x3eu),(eax&0xffffu));
  // 0x428d89: jle 0x428da8
  if (((fr==0||((fr>>31)&1u)))) goto L_00428da8;
  // 0x428d8b: mov ebp, 0xbcc7a0
  ebp=(uint32_t)(0xbcc7a0u);
  // 0x428d90: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_00428d92:;
  // 0x428d92: lea ecx, [edi + ebp]
  ecx=(uint32_t)((uint32_t)(edi+ebp));
  // 0x428d95: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x428d97: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x428d9b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x428d9d: call 0x4284d0
  esp-=4; W32(esp,0x428da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004284d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428da2: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x428da5: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x428da6: jne 0x428d92
  if (!zf) goto L_00428d92;
L_00428da8:;
  // 0x428da8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x428da9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x428daa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00428dab:;
  // 0x428dab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x428dac: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428daf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00428dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x428dd0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428dd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428dd4: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x428dd8: cmp byte ptr [edi], 0
  { uint32_t a=R8((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428ddb: je 0x429106
  if ((fa==fb)) goto L_00429106;
  // 0x428de1: mov edx, dword ptr [0x72d210]
  edx=(uint32_t)(R32((uint32_t)(0x72d210u)));
  // 0x428de7: movzx eax, byte ptr [edi + 5]
  eax=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x428deb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428dec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428ded: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428dee: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x428df3: xor edx, esi
  { uint32_t r=edx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x428df5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428df6: mov dword ptr [0x72d210], edx
  W32((uint32_t)(0x72d210u),edx);
  // 0x428dfc: call 0x43ec80
  esp-=4; W32(esp,0x428e01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ec80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428e01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428e04: call 0x43ed70
  esp-=4; W32(esp,0x428e09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ed70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428e09: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x428e0c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x428e10: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x428e13: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x428e15: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x428e17: shrd ecx, ebx, 0x1a
  { uint32_t n=(0x1au)&31u, d=ecx, s=ebx, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x428e1b: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428e1e: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x428e20: shl ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x428e22: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x428e24: shrd ecx, eax, 0x1e
  { uint32_t n=(0x1eu)&31u, d=ecx, s=eax, r; if (n) { r=(d>>n)|(s<<(32u-n)); cf=(d>>(n-1u))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x428e28: shr eax, 0x1e
  { uint32_t n=0x1eu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x428e2b: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x428e2d: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x428e30: shr ebx, 0x1a
  { uint32_t n=0x1au, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x428e33: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x428e35: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428e37: je 0x428e6e
  if ((fa==fb)) goto L_00428e6e;
  // 0x428e39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x428e3b: call 0x446f40
  esp-=4; W32(esp,0x428e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428e40: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x428e42: mov eax, dword ptr [0x72d210]
  eax=(uint32_t)(R32((uint32_t)(0x72d210u)));
  // 0x428e47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428e4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428e4c: je 0x428e5e
  if ((fr==0)) goto L_00428e5e;
  // 0x428e4e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x428e50: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428e53: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x428e55: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x428e59: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x428e5c: jmp 0x428e75
  goto L_00428e75;
L_00428e5e:;
  // 0x428e5e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x428e60: imul ecx, ebp
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x428e63: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x428e67: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x428e6a: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x428e6c: jmp 0x428e75
  goto L_00428e75;
L_00428e6e:;
  // 0x428e6e: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x428e71: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
L_00428e75:;
  // 0x428e75: movzx eax, byte ptr [edi + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x428e79: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428e7a: je 0x428eb2
  if (zf) goto L_00428eb2;
  // 0x428e7c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428e7d: jne 0x428f06
  if (!zf) goto L_00428f06;
  // 0x428e83: movzx edx, word ptr [edi + 0x1a]
  edx=(uint32_t)(R16((uint32_t)(edi+0x1au)));
  // 0x428e87: cmp dword ptr [0x72d214], edx
  { uint32_t a=R32((uint32_t)(0x72d214u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428e8d: jl 0x428eaa
  if (((int32_t)fa<(int32_t)fb)) goto L_00428eaa;
  // 0x428e8f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x428e91: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428e94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428e95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428e96: call 0x4466d0
  esp-=4; W32(esp,0x428e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004466d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428e9b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428e9e: mov dword ptr [0x72d214], 0
  W32((uint32_t)(0x72d214u),0x0u);
  // 0x428ea8: jmp 0x428f06
  goto L_00428f06;
L_00428eaa:;
  // 0x428eaa: inc dword ptr [0x72d214]
  { uint32_t r=(R32((uint32_t)(0x72d214u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72d214u),r); }
  // 0x428eb0: jmp 0x428f06
  goto L_00428f06;
L_00428eb2:;
  // 0x428eb2: mov eax, 0x1010101
  eax=(uint32_t)(0x1010101u);
  // 0x428eb7: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x428ebb: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x428ebf: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x428ec3: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x428ec7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x428ec9: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x428ecc: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x428ecf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428ed1: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x428ed3: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x428ed7: jle 0x428f06
  if (((fr==0||((fr>>31)&1u)))) goto L_00428f06;
  // 0x428ed9: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x428edd: jmp 0x428ee3
  goto L_00428ee3;
L_00428edf:;
  // 0x428edf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00428ee3:;
  // 0x428ee3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428ee4: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x428ee8: call 0x428720
  esp-=4; W32(esp,0x428eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00428720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428eed: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x428ef1: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x428ef5: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x428ef8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428efb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428efc: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x428f00: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x428f04: jne 0x428edf
  if (!zf) goto L_00428edf;
L_00428f06:;
  // 0x428f06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428f07: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428f08: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x428f0a: call 0x428950
  esp-=4; W32(esp,0x428f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00428950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f0f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x428f13: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428f16: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428f19: je 0x428f20
  if ((fa==fb)) goto L_00428f20;
  // 0x428f1b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428f1e: jne 0x428f44
  if ((fa!=fb)) goto L_00428f44;
L_00428f20:;
  // 0x428f20: movzx ecx, byte ptr [edi + 5]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x428f24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428f25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f26: call 0x441bd0
  esp-=4; W32(esp,0x428f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f2b: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x428f2d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428f30: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428f32: jne 0x428f44
  if ((fa!=fb)) goto L_00428f44;
  // 0x428f34: movzx edx, byte ptr [edi + 5]
  edx=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x428f38: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428f39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428f3a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428f3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f3c: call 0x43e830
  esp-=4; W32(esp,0x428f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043e830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f41: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00428f44:;
  // 0x428f44: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x428f47: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428f48: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428f4b: ja 0x4290e3
  if ((fa>fb)) goto L_004290e3;
  // 0x428f51: jmp dword ptr [eax*4 + 0x42910c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x42910cu)); switch (t) { case 0x428f58u: goto L_00428f58; case 0x428f6du: goto L_00428f6d; case 0x428f82u: goto L_00428f82; case 0x428fa2u: goto L_00428fa2; case 0x429086u: goto L_00429086; case 0x4290a2u: goto L_004290a2; case 0x4290e3u: goto L_004290e3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00428f58:;
  // 0x428f58: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x428f5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428f5d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428f5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428f5f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f60: call 0x446b30
  esp-=4; W32(esp,0x428f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f65: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428f68: jmp 0x4290e3
  goto L_004290e3;
L_00428f6d:;
  // 0x428f6d: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x428f71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428f72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428f73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428f74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f75: call 0x446c90
  esp-=4; W32(esp,0x428f7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f7a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428f7d: jmp 0x4290e3
  goto L_004290e3;
L_00428f82:;
  // 0x428f82: movzx edx, byte ptr [edi + 0x1f]
  edx=(uint32_t)(R8((uint32_t)(edi+0x1fu)));
  // 0x428f86: movzx eax, byte ptr [edi + 0x1e]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1eu)));
  // 0x428f8a: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x428f8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428f8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x428f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428f91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x428f92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428f93: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x428f95: call 0x4288a0
  esp-=4; W32(esp,0x428f9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004288a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428f9a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x428f9d: jmp 0x4290e3
  goto L_004290e3;
L_00428fa2:;
  // 0x428fa2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x428fa4: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x428fa8: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x428fac: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x428fb0: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x428fb4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x428fb8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428fbb: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x428fbf: je 0x428fc6
  if ((fa==fb)) goto L_00428fc6;
  // 0x428fc1: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x428fc4: jne 0x428fd6
  if ((fa!=fb)) goto L_00428fd6;
L_00428fc6:;
  // 0x428fc6: movzx edx, byte ptr [edi + 5]
  edx=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x428fca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x428fcb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x428fcc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x428fcd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x428fce: call 0x43e830
  esp-=4; W32(esp,0x428fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043e830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x428fd3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00428fd6:;
  // 0x428fd6: mov cl, byte ptr [edi + 0x1d]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1du)))&0xffu);
  // 0x428fd9: imul esi, ebp
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x428fdc: movzx ax, byte ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x428fe1: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x428fe3: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x428fe6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x428fe8: mov word ptr [esp + 0x2c], ax
  W16((uint32_t)(esp+0x2cu),(eax&0xffffu));
  // 0x428fed: mov byte ptr [esp + 0x24], cl
  W8((uint32_t)(esp+0x24u),(ecx&0xffu));
  // 0x428ff1: mov byte ptr [esp + 0x1c], cl
  W8((uint32_t)(esp+0x1cu),(ecx&0xffu));
  // 0x428ff5: mov word ptr [esp + 0x2e], ax
  W16((uint32_t)(esp+0x2eu),(eax&0xffffu));
  // 0x428ffa: mov byte ptr [esp + 0x25], dl
  W8((uint32_t)(esp+0x25u),(edx&0xffu));
  // 0x428ffe: mov byte ptr [esp + 0x1d], dl
  W8((uint32_t)(esp+0x1du),(edx&0xffu));
  // 0x429002: mov word ptr [esp + 0x30], ax
  W16((uint32_t)(esp+0x30u),(eax&0xffffu));
  // 0x429007: mov byte ptr [esp + 0x26], cl
  W8((uint32_t)(esp+0x26u),(ecx&0xffu));
  // 0x42900b: mov byte ptr [esp + 0x1e], cl
  W8((uint32_t)(esp+0x1eu),(ecx&0xffu));
  // 0x42900f: mov word ptr [esp + 0x32], ax
  W16((uint32_t)(esp+0x32u),(eax&0xffffu));
  // 0x429014: mov byte ptr [esp + 0x27], dl
  W8((uint32_t)(esp+0x27u),(edx&0xffu));
  // 0x429018: mov byte ptr [esp + 0x1f], dl
  W8((uint32_t)(esp+0x1fu),(edx&0xffu));
  // 0x42901c: mov word ptr [esp + 0x34], ax
  W16((uint32_t)(esp+0x34u),(eax&0xffffu));
  // 0x429021: mov byte ptr [esp + 0x28], cl
  W8((uint32_t)(esp+0x28u),(ecx&0xffu));
  // 0x429025: mov byte ptr [esp + 0x20], cl
  W8((uint32_t)(esp+0x20u),(ecx&0xffu));
  // 0x429029: mov word ptr [esp + 0x36], ax
  W16((uint32_t)(esp+0x36u),(eax&0xffffu));
  // 0x42902e: mov byte ptr [esp + 0x29], dl
  W8((uint32_t)(esp+0x29u),(edx&0xffu));
  // 0x429032: mov byte ptr [esp + 0x21], dl
  W8((uint32_t)(esp+0x21u),(edx&0xffu));
  // 0x429036: mov word ptr [esp + 0x38], ax
  W16((uint32_t)(esp+0x38u),(eax&0xffffu));
  // 0x42903b: mov byte ptr [esp + 0x2a], cl
  W8((uint32_t)(esp+0x2au),(ecx&0xffu));
  // 0x42903f: mov byte ptr [esp + 0x22], cl
  W8((uint32_t)(esp+0x22u),(ecx&0xffu));
  // 0x429043: mov word ptr [esp + 0x3a], ax
  W16((uint32_t)(esp+0x3au),(eax&0xffffu));
  // 0x429048: mov byte ptr [esp + 0x2b], cl
  W8((uint32_t)(esp+0x2bu),(ecx&0xffu));
  // 0x42904c: mov byte ptr [esp + 0x23], cl
  W8((uint32_t)(esp+0x23u),(ecx&0xffu));
  // 0x429050: jle 0x4290e3
  if (((fr==0||((fr>>31)&1u)))) goto L_004290e3;
  // 0x429056: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x42905a: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x42905c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x429060: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
L_00429064:;
  // 0x429064: lea edx, [ebx + ebp]
  edx=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x429067: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x42906b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x42906d: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x429071: call 0x4284d0
  esp-=4; W32(esp,0x429076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004284d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x429076: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42907a: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x42907d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x42907e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x429082: jne 0x429064
  if (!zf) goto L_00429064;
  // 0x429084: jmp 0x4290e3
  goto L_004290e3;
L_00429086:;
  // 0x429086: movzx eax, byte ptr [edi + 7]
  eax=(uint32_t)(R8((uint32_t)(edi+0x7u)));
  // 0x42908a: movzx ecx, byte ptr [edi + 0x1c]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x1cu)));
  // 0x42908e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x429092: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429093: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429094: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x429095: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x429096: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429097: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x429098: call 0x446df0
  esp-=4; W32(esp,0x42909du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42909d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4290a0: jmp 0x4290e3
  goto L_004290e3;
L_004290a2:;
  // 0x4290a2: movzx eax, word ptr [edi + 0x18]
  eax=(uint32_t)(R16((uint32_t)(edi+0x18u)));
  // 0x4290a6: cmp dword ptr [0x72d218], eax
  { uint32_t a=R32((uint32_t)(0x72d218u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4290ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4290ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4290ae: jl 0x4290ca
  if (((int32_t)fa<(int32_t)fb)) goto L_004290ca;
  // 0x4290b0: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4290b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4290b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4290b6: call 0x446be0
  esp-=4; W32(esp,0x4290bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4290bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4290be: mov dword ptr [0x72d218], 0
  W32((uint32_t)(0x72d218u),0x0u);
  // 0x4290c8: jmp 0x4290e3
  goto L_004290e3;
L_004290ca:;
  // 0x4290ca: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4290ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4290cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4290d0: call 0x446b30
  esp-=4; W32(esp,0x4290d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4290d5: mov eax, dword ptr [0x72d218]
  eax=(uint32_t)(R32((uint32_t)(0x72d218u)));
  // 0x4290da: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4290dd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4290de: mov dword ptr [0x72d218], eax
  W32((uint32_t)(0x72d218u),eax);
L_004290e3:;
  // 0x4290e3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4290e7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4290ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4290eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4290ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4290ed: je 0x4290f4
  if ((fa==fb)) goto L_004290f4;
  // 0x4290ef: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4290f2: jne 0x429106
  if ((fa!=fb)) goto L_00429106;
L_004290f4:;
  // 0x4290f4: movzx eax, byte ptr [edi + 5]
  eax=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x4290f8: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4290fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4290fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4290fe: call 0x441bd0
  esp-=4; W32(esp,0x429103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00441bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x429103: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00429106:;
  // 0x429106: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x429107: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42910a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00429140(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x429140: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429141: mov eax, dword ptr [0x72d1f8]
  eax=(uint32_t)(R32((uint32_t)(0x72d1f8u)));
  // 0x429146: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x429148: jne 0x4291b9
  if ((fr!=0)) goto L_004291b9;
  // 0x42914a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42914e: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x429151: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x429153: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x429157: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x42915b: mov dword ptr [0x72d1f8], 1
  W32((uint32_t)(0x72d1f8u),0x1u);
  // 0x429165: mov dword ptr [0x72d1e4], eax
  W32((uint32_t)(0x72d1e4u),eax);
  // 0x42916a: mov dword ptr [0x72d1e8], 5
  W32((uint32_t)(0x72d1e8u),0x5u);
  // 0x429174: jge 0x42917c
  if ((!((fr>>31)&1u))) goto L_0042917c;
  // 0x429176: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0042917c:;
  // 0x42917c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42917e: fsqrt 
  y1=sqrt(y1);
  // 0x429180: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x429184: fst dword ptr [0x72d1f0]
  W32((uint32_t)(0x72d1f0u), rt_u32f((float)y1));
  // 0x42918a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x42918c: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x429190: jge 0x429198
  if ((!((fr>>31)&1u))) goto L_00429198;
  // 0x429192: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00429198:;
  // 0x429198: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42919c: fild dword ptr [esp + 0xc]
  y3=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4291a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4291a2: jge 0x4291aa
  if ((!((fr>>31)&1u))) goto L_004291aa;
  // 0x4291a4: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_004291aa:;
  // 0x4291aa: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4291ac: mov dword ptr [0x72d1ec], eax
  W32((uint32_t)(0x72d1ecu),eax);
  // 0x4291b1: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4291b3: fstp dword ptr [0x72d1f4]
  W32((uint32_t)(0x72d1f4u), rt_u32f((float)y1)); (void)0;
L_004291b9:;
  // 0x4291b9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4291ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004291c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4291c0: mov eax, dword ptr [0x72d234]
  eax=(uint32_t)(R32((uint32_t)(0x72d234u)));
  // 0x4291c5: mov ecx, dword ptr [0x72d230]
  ecx=(uint32_t)(R32((uint32_t)(0x72d230u)));
  // 0x4291cb: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4291ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4291cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4291d0: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4291d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4291d5: call 0x427d30
  esp-=4; W32(esp,0x4291dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4291da: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4291dd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4291e0: je 0x4297e7
  if ((fa==fb)) goto L_004297e7;
  // 0x4291e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4291e7: jne 0x429a04
  if (!zf) goto L_00429a04;
  // 0x4291ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4291ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4291ef: call 0x416900
  esp-=4; W32(esp,0x4291f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4291f4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4291f8: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4291fc: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x429200: call 0x416910
  esp-=4; W32(esp,0x429205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429205: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x429209: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x42920d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x429211: call 0x402b50
  esp-=4; W32(esp,0x429216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429216: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429218: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x42921c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42921d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42921f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429220: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x429223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429223: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x429227: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42922c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42922e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429230: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429231: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429232: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x429235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429235: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x429239: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42923b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42923c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x42923fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42923f: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x429243: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x429247: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x42924b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x42924d: fst dword ptr [0x6b1550]
  W32((uint32_t)(0x6b1550u), rt_u32f((float)y1));
  // 0x429253: mov dword ptr [0x6b1540], edx
  W32((uint32_t)(0x6b1540u),edx);
  // 0x429259: fst dword ptr [0x6b1590]
  W32((uint32_t)(0x6b1590u), rt_u32f((float)y1));
  // 0x42925f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429261: fst dword ptr [0x6b1594]
  W32((uint32_t)(0x6b1594u), rt_u32f((float)y1));
  // 0x429267: mov dword ptr [0x6b1580], eax
  W32((uint32_t)(0x6b1580u),eax);
  // 0x42926c: fstp dword ptr [0x6b15b4]
  W32((uint32_t)(0x6b15b4u), rt_u32f((float)y1)); (void)0;
  // 0x429272: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429277: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x429279: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42927b: mov dword ptr [0x6b1544], 0
  W32((uint32_t)(0x6b1544u),0x0u);
  // 0x429285: mov dword ptr [0x6b1560], 0
  W32((uint32_t)(0x6b1560u),0x0u);
  // 0x42928f: mov dword ptr [0x6b1564], 0
  W32((uint32_t)(0x6b1564u),0x0u);
  // 0x429299: mov dword ptr [0x6b1584], ecx
  W32((uint32_t)(0x6b1584u),ecx);
  // 0x42929f: mov dword ptr [0x6b15a0], 0
  W32((uint32_t)(0x6b15a0u),0x0u);
  // 0x4292a9: mov dword ptr [0x6b15a4], edx
  W32((uint32_t)(0x6b15a4u),edx);
  // 0x4292af: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4292b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4292b2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4292b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4292b8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4292bd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4292bf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4292c1: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4292c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4292c4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4292cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4292ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4292cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4292d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4292d3: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4292d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4292d6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4292dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4292dc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4292e1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4292e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4292e5: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4292e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4292e8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4292eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4292ee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4292f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4292f5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4292f7: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4292f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4292fa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429300: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429305: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429307: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429309: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42930b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42930c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429312: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429317: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429319: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42931b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42931d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42931e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429324: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429329: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42932b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42932d: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42932f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429330: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429336: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42933b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42933d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42933f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x429341: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429342: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429348: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42934c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429351: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429353: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x429356: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429357: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x429359: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42935a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429360: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x429364: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x429366: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42936b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42936d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42936e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429370: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429371: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x429377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429377: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42937c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42937e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429380: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x429382: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429384: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429385: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42938bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42938b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429390: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429392: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429394: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x429396: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429398: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429399: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42939f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4293a4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4293a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4293a8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4293aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4293ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4293ad: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4293b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4293b3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4293b8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4293ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4293bc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4293be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4293c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4293c1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4293c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4293c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4293cc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4293ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4293d0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4293d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4293d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4293d5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4293dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4293db: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4293e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4293e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4293e4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4293e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4293e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4293e9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4293efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4293ef: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4293f4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4293f6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4293f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4293fa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4293fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4293fd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429403: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429408: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42940a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42940c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42940e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429410: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429411: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429417: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42941c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42941e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429420: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429422: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429424: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429425: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42942bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42942b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429430: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429432: call 0x402b30
  esp-=4; W32(esp,0x429437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429437: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42943d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42943e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429440: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429441: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x429447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429447: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42944c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42944e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429450: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x429452: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429454: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429455: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42945bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42945b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429460: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429462: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429464: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x429466: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429468: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429469: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42946fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42946f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429474: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429476: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429478: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42947a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42947c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42947d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429483: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429488: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42948a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42948c: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42948e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429490: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429491: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429497: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42949c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42949e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4294a0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4294a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4294a5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4294abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4294ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4294b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4294b2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294b4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4294b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4294b9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4294bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4294bf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4294c4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4294c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4294c8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4294ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4294cd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4294d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4294d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4294d8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4294da: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4294dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4294e1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4294e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4294e7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4294ec: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4294ee: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4294f0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4294f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4294f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4294f5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4294fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4294fb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429500: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429502: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429504: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429506: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429508: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429509: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42950fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42950f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429514: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429516: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429518: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42951a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42951c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42951d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429523: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429528: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42952a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42952c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42952e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429530: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429531: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429537: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42953c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42953e: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x429543: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429544: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x42954au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42954a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42954f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429551: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x429553: push 0x6b1540
  { uint32_t v=0x6b1540u; esp-=4; W32(esp,v); }
  // 0x429558: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42955a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42955c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42955d: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x429563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429563: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429568: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42956a: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x42956e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42956f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429571: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429573: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429574: call dword ptr [edx + 0x40]
  { uint32_t t=R32((uint32_t)(edx+0x40u)); esp-=4; W32(esp,0x429577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429577: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42957b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429580: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429582: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429584: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429585: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429586: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x429589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429589: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x42958d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42958f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429590: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x429593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429593: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429598: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42959a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42959c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42959e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42959f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4295a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4295a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4295aa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4295ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4295ae: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4295b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4295b1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4295b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4295b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4295bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4295be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4295c0: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4295c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4295c3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4295c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4295c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4295ce: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4295d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4295d4: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4295d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4295d8: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x4295da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4295db: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4295e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4295e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4295e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4295e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4295ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4295eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4295ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4295ee: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4295f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4295f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4295f9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4295fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4295fd: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4295ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429602: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429608: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42960d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42960f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429611: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x429613: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429615: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429616: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42961cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42961c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429621: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429623: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429625: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x429627: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429629: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42962a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429630: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429635: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429637: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429639: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42963b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42963d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42963e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429644u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429644: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429649: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42964b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42964d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42964f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429651: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429652: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429658: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42965d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42965f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429661: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429663: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429665: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429666: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42966cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42966c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429671: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429673: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429675: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429677: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429679: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42967a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429680: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429685: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429687: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429689: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42968b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42968d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42968e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429694u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429694: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429699: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42969b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42969d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42969f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4296a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4296a2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4296a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4296a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4296ad: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4296af: call 0x402b50
  esp-=4; W32(esp,0x4296b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4296b4: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4296ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4296bb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4296be: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x4296c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4296c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4296c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4296cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296cd: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4296cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4296d2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4296d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4296d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4296dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4296df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296e1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4296e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4296e6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4296ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4296ec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4296f1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4296f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296f5: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4296f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4296f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4296fa: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429700: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429705: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429707: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429709: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42970b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42970d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42970e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429714: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429719: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42971b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42971d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42971f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429721: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429722: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429728: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42972d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42972f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429731: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429733: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429735: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429736: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42973cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42973c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429741: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429743: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429745: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429747: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429749: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42974a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429750u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429750: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429755: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429757: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x429759: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42975b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42975d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42975e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429764: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429769: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42976b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42976d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42976f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429771: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429772: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429778: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42977d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42977f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429781: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429783: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429785: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429786: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42978cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42978c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429791: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429793: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429795: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429797: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429799: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42979a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4297a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4297a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4297a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4297a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4297a9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4297ab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4297ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4297ae: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4297b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4297b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4297b9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4297bb: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x4297c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4297c1: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x4297c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4297c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4297cc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4297ce: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4297d0: push 0x6b1540
  { uint32_t v=0x6b1540u; esp-=4; W32(esp,v); }
  // 0x4297d5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4297d7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4297d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4297da: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x4297e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4297e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4297e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4297e2: jmp 0x429a04
  goto L_00429a04;
L_004297e7:;
  // 0x4297e7: call 0x416900
  esp-=4; W32(esp,0x4297ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4297ec: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4297f0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4297f4: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4297f8: call 0x416910
  esp-=4; W32(esp,0x4297fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4297fd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x429801: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x429805: fld dword ptr [0x68ef3c]
  y2=((double)rt_f32(R32((uint32_t)(0x68ef3cu))));
  // 0x42980b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42980f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x429811: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x429813: mov dword ptr [0x6b1510], eax
  W32((uint32_t)(0x6b1510u),eax);
  // 0x429818: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42981d: mov dword ptr [0x6b14e0], edx
  W32((uint32_t)(0x6b14e0u),edx);
  // 0x429823: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x429827: mov dword ptr [0x6b14f8], 0
  W32((uint32_t)(0x6b14f8u),0x0u);
  // 0x429831: mov dword ptr [0x6b1528], 0
  W32((uint32_t)(0x6b1528u),0x0u);
  // 0x42983b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x429841: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x429845: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x429849: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x42984d: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2+v; }
  // 0x429851: fld st(1)
  { double v=y1; y3=(v); }
  // 0x429853: fstp dword ptr [0x6b14e4]
  W32((uint32_t)(0x6b14e4u), rt_u32f((float)y3)); (void)0;
  // 0x429859: fild dword ptr [esp + 0x20]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x42985d: fst dword ptr [0x6b14f0]
  W32((uint32_t)(0x6b14f0u), rt_u32f((float)y3));
  // 0x429863: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x429867: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x42986b: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x42986d: mov dword ptr [0x6b153c], ecx
  W32((uint32_t)(0x6b153cu),ecx);
  // 0x429873: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x429877: fstp dword ptr [0x6b14fc]
  W32((uint32_t)(0x6b14fcu), rt_u32f((float)y3)); (void)0;
  // 0x42987d: fst dword ptr [0x6b1514]
  W32((uint32_t)(0x6b1514u), rt_u32f((float)y2));
  // 0x429883: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x429885: fst dword ptr [0x6b1524]
  W32((uint32_t)(0x6b1524u), rt_u32f((float)y2));
  // 0x42988b: fstp dword ptr [0x6b1520]
  W32((uint32_t)(0x6b1520u), rt_u32f((float)y2)); (void)0;
  // 0x429891: fstp dword ptr [0x6b152c]
  W32((uint32_t)(0x6b152cu), rt_u32f((float)y1)); (void)0;
  // 0x429897: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x429899: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42989b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42989c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42989e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42989f: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4298a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4298a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4298aa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4298ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4298ae: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4298b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4298b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4298b3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4298b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4298b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4298be: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4298c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4298c2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4298c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4298c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4298c7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4298cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4298cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4298d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4298d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4298d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4298d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4298da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4298db: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4298e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4298e1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4298e6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4298e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4298ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4298ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4298ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4298ef: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4298f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4298f5: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4298f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4298fb: je 0x429916
  if ((fr==0)) goto L_00429916;
  // 0x4298fd: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429903: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x429905: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x429908: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429909: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42990b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42990c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429912: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429914: jmp 0x429918
  goto L_00429918;
L_00429916:;
  // 0x429916: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_00429918:;
  // 0x429918: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42991d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42991f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429921: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429923: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429924: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42992au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42992a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42992f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429931: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429933: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429935: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429937: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429938: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42993eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42993e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429943: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429945: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429947: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429949: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42994b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42994c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429952: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429957: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429959: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42995b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42995d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42995e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429964: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429969: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42996b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42996d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42996f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429971: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429972: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429978: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42997d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42997f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429981: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x429983: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429986: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42998cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42998c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429991: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429993: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429995: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x429997: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42999a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4299a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4299a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4299a5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4299a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4299a9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4299ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4299ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4299ae: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4299b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4299b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4299b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4299bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4299bd: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4299bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4299c0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4299c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4299c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4299cb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4299cd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4299cf: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4299d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4299d2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4299d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4299d8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4299dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4299df: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x4299e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4299e5: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x4299ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4299eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4299f0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4299f2: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4299f4: push 0x6b14e0
  { uint32_t v=0x6b14e0u; esp-=4; W32(esp,v); }
  // 0x4299f9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4299fb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4299fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4299fe: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x429a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00429a04:;
  // 0x429a04: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429a09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429a0b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429a0d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x429a0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a10: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429a16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429a16: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429a1b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429a1d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429a1f: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x429a21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a22: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429a28: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429a2d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429a2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429a31: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x429a33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429a35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a36: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429a3c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429a41: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429a43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429a45: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x429a47: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429a49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a4a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429a50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429a50: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x429a54: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x429a57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00429a60(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x429a60: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x429a63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x429a64: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x429a66: cmp byte ptr [eax + 0x14], 0x80
  { uint32_t a=R8((uint32_t)(eax+0x14u)), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x429a6a: je 0x42a71b
  if ((fa==fb)) goto L_0042a71b;
  // 0x429a70: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x429a73: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x429a76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x429a77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429a78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429a79: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x429a7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a7e: call 0x427d30
  esp-=4; W32(esp,0x429a83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429a83: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x429a86: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x429a88: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x429a8a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429a8f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429a91: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x429a96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429a97: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429a9d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x429a9f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x429aa2: je 0x42a476
  if ((fa==fb)) goto L_0042a476;
  // 0x429aa8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x429aa9: je 0x429e58
  if (zf) goto L_00429e58;
  // 0x429aaf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x429ab0: jne 0x42a691
  if (!zf) goto L_0042a691;
  // 0x429ab6: call 0x402b80
  esp-=4; W32(esp,0x429abbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429abb: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x429abf: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x429ac3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x429ac7: call 0x402b90
  esp-=4; W32(esp,0x429accu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429acc: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x429ad0: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x429ad4: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x429ad8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x429ada: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x429adc: mov dword ptr [0x6b1720], eax
  W32((uint32_t)(0x6b1720u),eax);
  // 0x429ae1: fst dword ptr [0x6b1724]
  W32((uint32_t)(0x6b1724u), rt_u32f((float)y1));
  // 0x429ae7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429aec: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x429af0: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x429af2: fstp dword ptr [0x6b1734]
  W32((uint32_t)(0x6b1734u), rt_u32f((float)y1)); (void)0;
  // 0x429af8: mov dword ptr [0x6b1700], edx
  W32((uint32_t)(0x6b1700u),edx);
  // 0x429afe: mov dword ptr [0x6b1704], 0
  W32((uint32_t)(0x6b1704u),0x0u);
  // 0x429b08: mov dword ptr [0x6b1710], 0
  W32((uint32_t)(0x6b1710u),0x0u);
  // 0x429b12: mov dword ptr [0x6b1714], 0
  W32((uint32_t)(0x6b1714u),0x0u);
  // 0x429b1c: mov dword ptr [0x6b1730], 0
  W32((uint32_t)(0x6b1730u),0x0u);
  // 0x429b26: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429b28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429b29: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b2f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429b34: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429b36: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429b38: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x429b3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429b3b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b41: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429b46: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429b48: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429b4a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x429b4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429b4d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429b53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b53: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x429b57: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429b5d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x429b5f: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x429b64: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x429b66: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x429b69: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x429b6b: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x429b6e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x429b70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x429b71: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x429b73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429b74: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429b7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429b81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429b83: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x429b85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429b86: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429b91: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429b93: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x429b95: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x429b97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429b98: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429b9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429b9e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429ba3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ba5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429ba7: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x429ba9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429baa: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429bb0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429bb5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429bb7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429bb9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x429bbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429bbc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429bc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429bc2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429bc7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429bc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429bcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429bcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429bce: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x429bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429bd4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429bd9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429bdb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429bdd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429bdf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429be1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429be2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429be8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429bed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429bef: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429bf1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429bf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429bf6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429bfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429bfc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c01: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c03: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429c05: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429c07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429c09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c0a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429c10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c10: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c15: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c17: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429c19: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429c1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429c1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c1e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429c24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c24: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c29: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429c2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429c2f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429c31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c32: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c38: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c3d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429c41: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429c43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429c45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c46: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c4c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c51: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c53: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429c55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c56: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x429c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c5c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c61: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429c63: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x429c65: push 0x6b1700
  { uint32_t v=0x6b1700u; esp-=4; W32(esp,v); }
  // 0x429c6a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429c6c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429c6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429c6f: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x429c75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429c75: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x429c79: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x429c7d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x429c7f: mov dword ptr [0x6b16a0], edx
  W32((uint32_t)(0x6b16a0u),edx);
  // 0x429c85: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429c87: mov dword ptr [0x6b16d0], eax
  W32((uint32_t)(0x6b16d0u),eax);
  // 0x429c8c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429c91: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x429c93: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x429c98: mov dword ptr [0x6b16d4], ecx
  W32((uint32_t)(0x6b16d4u),ecx);
  // 0x429c9e: mov dword ptr [0x6b16ec], edx
  W32((uint32_t)(0x6b16ecu),edx);
  // 0x429ca4: mov dword ptr [0x6b16b0], 0x40800000
  W32((uint32_t)(0x6b16b0u),0x40800000u);
  // 0x429cae: mov dword ptr [0x6b16e0], 0x40800000
  W32((uint32_t)(0x6b16e0u),0x40800000u);
  // 0x429cb8: mov dword ptr [0x6b16e4], 0x40800000
  W32((uint32_t)(0x6b16e4u),0x40800000u);
  // 0x429cc2: mov dword ptr [0x6b16fc], 0x40800000
  W32((uint32_t)(0x6b16fcu),0x40800000u);
  // 0x429ccc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429cce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429ccf: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429cd5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429cda: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429cdc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429cde: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x429ce0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429ce1: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429ce7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429ce7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429cec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429cee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429cf0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x429cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429cf3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429cf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429cf9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429cfe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429d02: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x429d04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d05: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d0b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x429d0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d14: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d16: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x429d19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429d1a: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x429d1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d1d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429d23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d23: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x429d25: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d2a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429d2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d30: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x429d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d3b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d3f: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x429d41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d44: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429d4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d4a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d4f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d51: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429d53: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x429d55: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d58: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d5e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d65: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429d67: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x429d69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d6c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d72: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d77: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429d7b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x429d7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d80: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d86: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d8b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429d8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429d8f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x429d91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429d93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429d94: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429d9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429d9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429d9f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429da1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429da3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429da5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429da7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429da8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429dae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429db3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429db5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429db7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429db9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429dbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429dbc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429dc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429dc2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429dc7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429dc9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x429dcb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429dcd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429dcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429dd0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429dd6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429ddb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ddd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429ddf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429de1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429de3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429de4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429dea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429def: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429df1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429df3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429df5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429df7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429df8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x429dfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429dfe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429e03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e05: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429e07: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x429e09: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429e0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e0c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x429e12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429e17: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e19: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x429e1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e1f: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x429e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e25: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429e2a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e2c: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x429e2e: push 0x6b16a0
  { uint32_t v=0x6b16a0u; esp-=4; W32(esp,v); }
  // 0x429e33: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429e35: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429e37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e38: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x429e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e3e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429e43: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e45: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429e47: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x429e4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e4d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429e53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e53: jmp 0x42a691
  goto L_0042a691;
L_00429e58:;
  // 0x429e58: call 0x402b80
  esp-=4; W32(esp,0x429e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429e5d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x429e61: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x429e65: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x429e69: call 0x402b90
  esp-=4; W32(esp,0x429e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429e6e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x429e72: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429e77: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x429e7b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e7d: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x429e81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x429e82: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x429e86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e87: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x429e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x429e8f: jge 0x429ea1
  if ((!((fr>>31)&1u))) goto L_00429ea1;
  // 0x429e91: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x429e95: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429e97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429e98: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x429e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429e9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x429e9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x429e9d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x429ea0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00429ea1:;
  // 0x429ea1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429ea6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ea8: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x429eac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429eae: call dword ptr [edx + 0x80]
  { uint32_t t=R32((uint32_t)(edx+0x80u)); esp-=4; W32(esp,0x429eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429eb4: call 0x402b50
  esp-=4; W32(esp,0x429eb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x429eb9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ebb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x429ebf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429ec0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429ec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429ec3: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x429ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429ec6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x429eca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429ecf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ed1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429ed3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x429ed4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429ed5: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x429ed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429ed8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x429edc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429ede: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429edf: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x429ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429ee2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x429ee6: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x429eea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x429eec: mov dword ptr [0x6b1620], eax
  W32((uint32_t)(0x6b1620u),eax);
  // 0x429ef1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x429ef3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429ef5: mov dword ptr [0x6b1684], eax
  W32((uint32_t)(0x6b1684u),eax);
  // 0x429efa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429eff: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x429f01: mov dword ptr [0x6b1624], 0
  W32((uint32_t)(0x6b1624u),0x0u);
  // 0x429f0b: mov dword ptr [0x6b1630], 0x40800000
  W32((uint32_t)(0x6b1630u),0x40800000u);
  // 0x429f15: mov dword ptr [0x6b1640], 0
  W32((uint32_t)(0x6b1640u),0x0u);
  // 0x429f1f: mov dword ptr [0x6b1644], 0
  W32((uint32_t)(0x6b1644u),0x0u);
  // 0x429f29: mov dword ptr [0x6b1660], ecx
  W32((uint32_t)(0x6b1660u),ecx);
  // 0x429f2f: mov dword ptr [0x6b1664], edx
  W32((uint32_t)(0x6b1664u),edx);
  // 0x429f35: mov dword ptr [0x6b1670], 0x40800000
  W32((uint32_t)(0x6b1670u),0x40800000u);
  // 0x429f3f: mov dword ptr [0x6b1674], 0x40800000
  W32((uint32_t)(0x6b1674u),0x40800000u);
  // 0x429f49: mov dword ptr [0x6b1680], 0
  W32((uint32_t)(0x6b1680u),0x0u);
  // 0x429f53: mov dword ptr [0x6b1694], 0x40800000
  W32((uint32_t)(0x6b1694u),0x40800000u);
  // 0x429f5d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429f5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429f60: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429f66: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429f6b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429f6d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x429f6f: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x429f71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429f72: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429f78: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429f7d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429f7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429f81: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x429f83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429f84: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429f8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429f8a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429f8f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429f91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x429f93: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x429f95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429f96: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429f9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429f9c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fa1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429fa3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x429fa5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x429fa7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429fa8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429fae: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fb3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429fb5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429fb7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x429fb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429fba: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429fc0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fc5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429fc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429fc9: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x429fcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429fcc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429fd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429fd2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fd7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429fd9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x429fdb: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x429fdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429fde: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x429fe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429fe4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fe9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x429feb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x429fed: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x429fef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x429ff0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x429ff6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x429ff6: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x429ffa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x429fff: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a001: shl ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x42a004: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a005: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42a007: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a008: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a00eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a00e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x42a010: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a015: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a017: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a018: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a01a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a01b: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x42a021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a021: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a026: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a028: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a02a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a02c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a02e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a02f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a035: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a03a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a03c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a03e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a042: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a043: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a049u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a049: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a04e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a050: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a052: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a054: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a056: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a057: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a05du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a05d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a062: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a064: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a066: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a068: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a06a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a06b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a071: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a076: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a078: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a07a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a07c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a07e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a07f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a085: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a08a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a08c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a08e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a090: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a092: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a093: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a099: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a09e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a0a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a0a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a0a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a0a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a0a7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a0adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a0ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a0b2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a0b4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a0b6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a0b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a0ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a0bb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a0c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a0c1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a0c6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a0c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a0ca: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a0cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a0ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a0cf: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a0d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a0d5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a0da: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a0dc: call 0x402b30
  esp-=4; W32(esp,0x42a0e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a0e1: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a0e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a0e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a0ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a0eb: call dword ptr [edi + 0xf4]
  { uint32_t t=R32((uint32_t)(edi+0xf4u)); esp-=4; W32(esp,0x42a0f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a0f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a0f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a0f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a0fa: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a0fc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a0fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a0ff: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a105: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a10a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a10c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a10e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a110: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a112: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a113: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a119: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a11e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a120: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a122: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a124: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a126: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a127: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a12du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a12d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a132: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a134: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a136: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a138: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a13a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a13b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a141: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a146: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a148: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a14a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a14c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a14e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a14f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a155: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a15a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a15c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a15e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a160: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a162: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a163: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a169: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a16e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a170: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a172: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a174: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a176: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a177: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a17du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a17d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a182: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a184: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x42a186: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a188: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a18a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a18b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a191: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a196: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a198: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a19a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a19c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a19e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a19f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a1a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a1a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a1aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a1ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a1ae: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a1b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a1b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a1b3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a1b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a1b9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a1be: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a1c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a1c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a1c4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a1c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a1c7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a1cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a1cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a1d2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a1d4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a1d6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a1d8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a1da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a1db: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a1e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a1e1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a1e6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a1e8: push 0x204
  { uint32_t v=0x204u; esp-=4; W32(esp,v); }
  // 0x42a1ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a1ee: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x42a1f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a1f4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a1f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a1fb: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42a1fd: push 0x6b1620
  { uint32_t v=0x6b1620u; esp-=4; W32(esp,v); }
  // 0x42a202: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a204: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a206: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a207: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x42a20du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a20d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42a211: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a216: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a218: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a219: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x42a21d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a21e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a21f: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x42a222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a222: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x42a226: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a228: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a229: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x42a22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a22c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x42a230: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a232: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a233: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x42a236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a236: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a23b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a23d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a23f: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42a241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a242: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a248: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a24d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a24f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a251: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42a253: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a254: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a25a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a25f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a261: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a263: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42a265: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a266: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a26cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a26c: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42a270: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a275: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a277: shl edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x42a27a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a27b: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42a27d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a27e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a284: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x42a286: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a28b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a28d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42a28e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a290: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a291: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x42a297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a297: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a29c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a29e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2a0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a2a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a2a5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a2abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a2ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a2b0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a2b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a2b4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a2b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a2b9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a2bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a2bf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a2c4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a2c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a2c8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a2ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a2cd: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a2d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a2d3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a2d8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a2da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a2dc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a2de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a2e1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a2e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a2e7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a2ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a2ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a2f0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a2f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a2f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a2f5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a2fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a2fb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a300: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a302: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a304: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a306: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a308: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a309: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a30f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a314: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a316: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a318: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a31a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a31c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a31d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a323: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a328: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a32a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a32c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a32e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a330: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a331: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a337: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a33c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a33e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a340: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a342: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a344: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a345: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a34bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a34b: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a351: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x42a353: call 0x402b50
  esp-=4; W32(esp,0x42a358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a358: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a359: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a35e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a360: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a361: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x42a367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a367: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a36c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a36e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a370: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a372: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a374: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a375: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a37bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a37b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a380: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a382: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a384: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a386: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a388: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a389: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a38f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a394: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a396: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a398: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a39a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a39c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a39d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a3a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3aa: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3ac: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a3ae: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3b1: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a3b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3c0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a3c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3c5: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a3cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3d0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3d2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a3d4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a3d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a3d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3d9: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a3df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3e8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a3ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a3ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a3ed: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a3f3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a3f8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a3fa: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x42a3fc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a3fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a400: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a401: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a407: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a40c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a40e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a410: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a412: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a414: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a415: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a41bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a41b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a420: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a422: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a424: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a426: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a429: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a42fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a42f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a434: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a436: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a438: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a43a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a43c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a43d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a443: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a448: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a44a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a44c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a44e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a450: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a451: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a457: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a45c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a45e: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42a463: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a464: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42a46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a46a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42a46c: push 0x6b1620
  { uint32_t v=0x6b1620u; esp-=4; W32(esp,v); }
  // 0x42a471: jmp 0x42a67f
  goto L_0042a67f;
L_0042a476:;
  // 0x42a476: call 0x402b80
  esp-=4; W32(esp,0x42a47bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a47b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x42a47f: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x42a483: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x42a487: call 0x402b90
  esp-=4; W32(esp,0x42a48cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42a48c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x42a490: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x42a494: fld dword ptr [0x68ef3c]
  y2=((double)rt_f32(R32((uint32_t)(0x68ef3cu))));
  // 0x42a49a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x42a49e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42a4a0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x42a4a2: mov dword ptr [0x6b15c0], eax
  W32((uint32_t)(0x6b15c0u),eax);
  // 0x42a4a7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a4ac: mov dword ptr [0x6b15d0], 0x40800000
  W32((uint32_t)(0x6b15d0u),0x40800000u);
  // 0x42a4b6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x42a4ba: mov dword ptr [0x6b15d8], 0
  W32((uint32_t)(0x6b15d8u),0x0u);
  // 0x42a4c4: mov dword ptr [0x6b15f0], ecx
  W32((uint32_t)(0x6b15f0u),ecx);
  // 0x42a4ca: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x42a4d0: mov dword ptr [0x6b1604], 0x40800000
  W32((uint32_t)(0x6b1604u),0x40800000u);
  // 0x42a4da: mov dword ptr [0x6b1600], 0x40800000
  W32((uint32_t)(0x6b1600u),0x40800000u);
  // 0x42a4e4: mov dword ptr [0x6b1608], 0
  W32((uint32_t)(0x6b1608u),0x0u);
  // 0x42a4ee: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x42a4f2: mov dword ptr [0x6b161c], 0x40800000
  W32((uint32_t)(0x6b161cu),0x40800000u);
  // 0x42a4fc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x42a500: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x42a504: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x42a508: fld st(1)
  { double v=y1; y3=(v); }
  // 0x42a50a: fstp dword ptr [0x6b15c4]
  W32((uint32_t)(0x6b15c4u), rt_u32f((float)y3)); (void)0;
  // 0x42a510: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x42a512: fstp dword ptr [0x6b15dc]
  W32((uint32_t)(0x6b15dcu), rt_u32f((float)y2)); (void)0;
  // 0x42a518: fst dword ptr [0x6b15f4]
  W32((uint32_t)(0x6b15f4u), rt_u32f((float)y1));
  // 0x42a51e: fstp dword ptr [0x6b160c]
  W32((uint32_t)(0x6b160cu), rt_u32f((float)y1)); (void)0;
  // 0x42a524: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x42a526: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a528: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a529: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a52b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a52c: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x42a532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a532: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a537: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a539: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a53b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x42a53d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a53f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a540: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a546: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a54b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a54d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a54f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a551: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a553: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a554: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a55au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a55a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a55f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a561: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a563: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a565: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a567: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a568: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a56e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a573: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a575: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a577: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a579: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a57b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a57c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a582u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a582: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42a586: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42a588: je 0x42a5a3
  if ((fr==0)) goto L_0042a5a3;
  // 0x42a58a: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a590: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x42a592: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42a595: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a596: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x42a598: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42a599: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a59f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42a5a1: jmp 0x42a5a5
  goto L_0042a5a5;
L_0042a5a3:;
  // 0x42a5a3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0042a5a5:;
  // 0x42a5a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a5aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a5ac: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a5ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a5b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a5b1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a5b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a5b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a5bc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a5be: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a5c0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a5c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a5c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a5c5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a5cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a5cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a5d0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a5d2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a5d4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a5d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a5d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a5d9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a5dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a5df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a5e4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a5e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a5e8: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42a5ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a5eb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a5f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a5f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a5f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a5f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a5fa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a5fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a5fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a5ff: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a605: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a60a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a60c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a60e: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a610: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a613: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a619: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a61e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a620: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a622: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a624: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a626: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a627: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a62d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a632: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a634: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a636: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a638: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a63a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a63b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a641: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a646: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a648: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a64a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a64c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a64d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a653: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a658: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a65a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42a65c: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42a65e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a65f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a665: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a66a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a66c: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x42a671: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a672: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42a678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a678: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x42a67a: push 0x6b15c0
  { uint32_t v=0x6b15c0u; esp-=4; W32(esp,v); }
L_0042a67f:;
  // 0x42a67f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a684: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a686: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a688: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42a68a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a68b: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x42a691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0042a691:;
  // 0x42a691: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a696: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a698: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a69a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a69c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a69d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a6a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a6a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6aa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42a6ac: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42a6ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6af: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42a6b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a6b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a6be: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x42a6c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6c3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a6c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a6c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42a6d2: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42a6d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6d7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a6dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6e4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a6e6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x42a6e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6eb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42a6f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a6f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a6f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a6f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42a6fa: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x42a6fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42a6fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a6ff: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x42a705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a705: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42a70a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42a70c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42a70e: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42a713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42a714: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42a71au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42a71a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0042a71b:;
  // 0x42a71b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42a71c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42a71f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
