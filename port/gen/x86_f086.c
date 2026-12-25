#include "x86rt.h"
#include "x86_funcs.h"

void F_0050dc00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dc00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dc01: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50dc03: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50dc06: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x50dc0c: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50dc12: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50dc18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50dc1a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50dc1d: jp 0x50dc45
  if (pf) goto L_0050dc45;
  // 0x50dc1f: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x50dc26: cmp word ptr [esi + 0x88], 0
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dc2e: jne 0x50dc39
  if ((fa!=fb)) goto L_0050dc39;
  // 0x50dc30: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_0050dc39:;
  // 0x50dc39: call 0x50d8b0
  esp-=4; W32(esp,0x50dc3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dc3e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50dc43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50dc44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050dc45:;
  // 0x50dc45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50dc47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50dc48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050dc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dc50: movzx eax, word ptr [esi + 0x152]
  eax=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x50dc57: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dc5a: ja 0x50dc9c
  if ((fa>fb)) goto L_0050dc9c;
  // 0x50dc5c: movzx eax, byte ptr [eax + 0x50dcac]
  eax=(uint32_t)(R8((uint32_t)(eax+0x50dcacu)));
  // 0x50dc63: jmp dword ptr [eax*4 + 0x50dca0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50dca0u)); switch (t) { case 0x50dc6au: goto L_0050dc6a; case 0x50dc91u: goto L_0050dc91; case 0x50dc9cu: goto L_0050dc9c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0050dc6a:;
  // 0x50dc6a: call 0x496b90
  esp-=4; W32(esp,0x50dc6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50dc6f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dc72: jne 0x50dc78
  if ((fa!=fb)) goto L_0050dc78;
  // 0x50dc74: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50dc76: jmp 0x50dc7a
  goto L_0050dc7a;
L_0050dc78:;
  // 0x50dc78: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0050dc7a:;
  // 0x50dc7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dc7b: call 0x5d2550
  esp-=4; W32(esp,0x50dc80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50dc80: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50dc83: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dc86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dc87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dc88: call 0x60bf30
  esp-=4; W32(esp,0x50dc8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50dc8d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dc90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050dc91:;
  // 0x50dc91: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50dc93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dc94: call 0x5d2550
  esp-=4; W32(esp,0x50dc99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50dc99: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050dc9c:;
  // 0x50dc9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050dcc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dcc0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50dcc3: mov edx, dword ptr [ecx + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x50dcc6: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x50dccb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50dccd: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50dcd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50dcd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dcd4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50dcd6: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50dcdb: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x50dcdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50dcde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dcdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dce0: call 0x5d2310
  esp-=4; W32(esp,0x50dce5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50dce5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dce8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050dcf0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dcf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50dcf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x50dcf3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x50dcf6: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dcf9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dcfa: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x50dcfc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0050dd00:;
  // 0x50dd00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dd01: call 0x5800d0
  esp-=4; W32(esp,0x50dd06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005800d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dd06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dd09: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50dd0b: je 0x50dd5b
  if ((fr==0)) goto L_0050dd5b;
  // 0x50dd0d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50dd11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dd12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dd13: call 0x5800f0
  esp-=4; W32(esp,0x50dd18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005800f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dd18: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50dd1a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50dd1e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50dd21: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50dd24: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x50dd28: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x50dd2c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dd2f: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50dd32: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x50dd36: fld st(2)
  { double v=y1; y4=(v); }
  // 0x50dd38: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x50dd3a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50dd3c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50dd3e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x50dd40: fld st(1)
  { double v=y2; y4=(v); }
  // 0x50dd42: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x50dd44: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x50dd46: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x50dd48: fsqrt 
  y3=sqrt(y3);
  // 0x50dd4a: fstp st(2)
  y1=y3; (void)0;
  // 0x50dd4c: fstp st(0)
  y2=y2; (void)0;
  // 0x50dd4e: fcomp dword ptr [0x691f10]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50dd54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50dd56: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50dd59: jnp 0x50dd68
  if (!pf) goto L_0050dd68;
L_0050dd5b:;
  // 0x50dd5b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x50dd5c: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dd5f: jl 0x50dd00
  if (((int32_t)fa<(int32_t)fb)) goto L_0050dd00;
  // 0x50dd61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50dd63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50dd64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50dd66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50dd67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050dd68:;
  // 0x50dd68: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50dd6d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50dd6e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50dd70: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50dd71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050dd80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dd80: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x50dd87: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dd8a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dd8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50dd8e: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50dd91: ja 0x50dffd
  if ((fa>fb)) goto L_0050dffd;
  // 0x50dd97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50dd98: jmp dword ptr [eax*4 + 0x50e004]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50e004u)); switch (t) { case 0x50dd9fu: goto L_0050dd9f; case 0x50ddecu: goto L_0050ddec; case 0x50de29u: goto L_0050de29; case 0x50dea7u: goto L_0050dea7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050dd9f:;
  // 0x50dd9f: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x50dda2: mov esi, 0x149c
  esi=(uint32_t)(0x149cu);
  // 0x50dda7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50dda9: je 0x50ddd3
  if ((fa==fb)) goto L_0050ddd3;
  // 0x50ddab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50ddac: call 0x473b20
  esp-=4; W32(esp,0x50ddb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ddb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ddb2: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50ddb5: push 0x71d178
  { uint32_t v=0x71d178u; esp-=4; W32(esp,v); }
  // 0x50ddba: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50ddbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50ddbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ddbf: call 0x474260
  esp-=4; W32(esp,0x50ddc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ddc4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ddc7: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x50ddca: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
L_0050ddd3:;
  // 0x50ddd3: mov ecx, dword ptr [edi + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x74u)));
  // 0x50ddd6: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50ddd8: mov dword ptr [edi + 0x68], ecx
  W32((uint32_t)(edi+0x68u),ecx);
  // 0x50dddb: call 0x50d200
  esp-=4; W32(esp,0x50dde0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dde0: call 0x50d8b0
  esp-=4; W32(esp,0x50dde5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dde5: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050ddec:;
  // 0x50ddec: call 0x60bc10
  esp-=4; W32(esp,0x50ddf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ddf1: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50ddf7: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50ddfd: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50de00: call 0x60bc10
  esp-=4; W32(esp,0x50de05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50de05: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50de07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50de08: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x50de0e: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
  // 0x50de14: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50de17: call 0x60baa0
  esp-=4; W32(esp,0x50de1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50de1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50de1f: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50de22: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050de29:;
  // 0x50de29: push 0x44700000
  { uint32_t v=0x44700000u; esp-=4; W32(esp,v); }
  // 0x50de2e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50de30: call 0x50d630
  esp-=4; W32(esp,0x50de35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50de35: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x50de38: call 0x60d8e0
  esp-=4; W32(esp,0x50de3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50de3d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50de3f: mov edx, dword ptr [edi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x50de42: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x50de44: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50de47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50de48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50de49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50de4a: call 0x5d2260
  esp-=4; W32(esp,0x50de4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50de4f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50de52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50de54: je 0x50de5d
  if ((fr==0)) goto L_0050de5d;
  // 0x50de56: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050de5d:;
  // 0x50de5d: call 0x60d8e0
  esp-=4; W32(esp,0x50de62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50de62: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x50de65: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x50de68: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50de6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50de70: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50de73: jp 0x50dffc
  if (pf) goto L_0050dffc;
  // 0x50de79: call 0x60bc10
  esp-=4; W32(esp,0x50de7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50de7e: fcomp dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50de82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50de84: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50de87: jp 0x50de9a
  if (pf) goto L_0050de9a;
  // 0x50de89: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50de8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50de8c: call 0x5d2550
  esp-=4; W32(esp,0x50de91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50de91: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50de94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50de95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50de96: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50de99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050de9a:;
  // 0x50de9a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50de9c: call 0x50d090
  esp-=4; W32(esp,0x50dea1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dea1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50dea2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50dea3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dea6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050dea7:;
  // 0x50dea7: push 0x44700000
  { uint32_t v=0x44700000u; esp-=4; W32(esp,v); }
  // 0x50deac: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50deae: call 0x50d630
  esp-=4; W32(esp,0x50deb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50deb3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50deb6: call 0x60d8e0
  esp-=4; W32(esp,0x50debbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50debb: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x50debe: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x50dec1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50dec7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50dec9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50decc: jp 0x50def2
  if (pf) goto L_0050def2;
  // 0x50dece: call 0x60bc10
  esp-=4; W32(esp,0x50ded3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ded3: fcomp dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ded7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ded9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50dedc: jp 0x50deeb
  if (pf) goto L_0050deeb;
  // 0x50dede: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50dee0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50dee1: call 0x5d2550
  esp-=4; W32(esp,0x50dee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dee6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dee9: jmp 0x50def2
  goto L_0050def2;
L_0050deeb:;
  // 0x50deeb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50deed: call 0x50d090
  esp-=4; W32(esp,0x50def2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0050def2:;
  // 0x50def2: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x50def6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50def7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50def8: call 0x60bf30
  esp-=4; W32(esp,0x50defdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50defd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50df01: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50df07: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50df0c: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50df10: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50df14: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x50df17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50df18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50df19: call 0x60bba0
  esp-=4; W32(esp,0x50df1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50df1e: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50df22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50df23: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50df27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50df28: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x50df2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50df2d: call 0x60bee0
  esp-=4; W32(esp,0x50df32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50df32: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50df37: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x50df3c: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x50df41: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x50df45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50df46: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x50df4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50df4b: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50df4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50df50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50df51: call 0x5d3510
  esp-=4; W32(esp,0x50df56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50df56: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50df59: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50df5c: je 0x50dfb5
  if ((fa==fb)) goto L_0050dfb5;
  // 0x50df5e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50df5f: jne 0x50dffc
  if (!zf) goto L_0050dffc;
  // 0x50df65: call 0x60bc10
  esp-=4; W32(esp,0x50df6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50df6a: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50df70: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x50df74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50df75: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50df7b: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50df7e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50df82: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x50df86: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x50df8a: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x50df8e: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50df92: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x50df96: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x50df9a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50df9e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50dfa2: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x50dfa6: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50dfaa: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50dfae: call 0x60bae0
  esp-=4; W32(esp,0x50dfb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50dfb3: jmp 0x50dfed
  goto L_0050dfed;
L_0050dfb5:;
  // 0x50dfb5: call 0x60bc10
  esp-=4; W32(esp,0x50dfbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50dfba: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50dfc0: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50dfc6: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50dfc9: call 0x60bc50
  esp-=4; W32(esp,0x50dfceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dfce: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50dfd1: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x50dfd4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50dfd5: je 0x50dfdf
  if ((fr==0)) goto L_0050dfdf;
  // 0x50dfd7: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x50dfdd: jmp 0x50dfe5
  goto L_0050dfe5;
L_0050dfdf:;
  // 0x50dfdf: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
L_0050dfe5:;
  // 0x50dfe5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50dfe8: call 0x60baa0
  esp-=4; W32(esp,0x50dfedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_0050dfed:;
  // 0x50dfed: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50dff0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dff3: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_0050dffc:;
  // 0x50dffc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0050dffd:;
  // 0x50dffd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50dffe: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e001: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050e020(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50e020: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x50e027: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e02a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50e02d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50e02e: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50e031: ja 0x50e2bf
  if ((fa>fb)) goto L_0050e2bf;
  // 0x50e037: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e038: jmp dword ptr [eax*4 + 0x50e2c4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50e2c4u)); switch (t) { case 0x50e03fu: goto L_0050e03f; case 0x50e0aau: goto L_0050e0aa; case 0x50e0e7u: goto L_0050e0e7; case 0x50e169u: goto L_0050e169; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050e03f:;
  // 0x50e03f: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x50e042: mov esi, 0x14b4
  esi=(uint32_t)(0x14b4u);
  // 0x50e047: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50e049: je 0x50e073
  if ((fa==fb)) goto L_0050e073;
  // 0x50e04b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50e04c: call 0x473b20
  esp-=4; W32(esp,0x50e051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e052: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50e055: push 0x71d298
  { uint32_t v=0x71d298u; esp-=4; W32(esp,v); }
  // 0x50e05a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50e05c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50e05e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e05f: call 0x474260
  esp-=4; W32(esp,0x50e064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e064: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e067: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
  // 0x50e06a: mov word ptr [edi + 0xac], 0
  W16((uint32_t)(edi+0xacu),0x0u);
L_0050e073:;
  // 0x50e073: mov ecx, dword ptr [edi + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x74u)));
  // 0x50e076: mov dword ptr [edi + 0x68], ecx
  W32((uint32_t)(edi+0x68u),ecx);
  // 0x50e079: call 0x60bc10
  esp-=4; W32(esp,0x50e07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e07e: fcomp dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e082: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e084: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e087: jp 0x50e095
  if (pf) goto L_0050e095;
  // 0x50e089: mov dword ptr [edi + 0x8c], 0xe
  W32((uint32_t)(edi+0x8cu),0xeu);
  // 0x50e093: jmp 0x50e09c
  goto L_0050e09c;
L_0050e095:;
  // 0x50e095: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e097: call 0x50d200
  esp-=4; W32(esp,0x50e09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0050e09c:;
  // 0x50e09c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e09e: call 0x50d8b0
  esp-=4; W32(esp,0x50e0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e0a3: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050e0aa:;
  // 0x50e0aa: call 0x60bc10
  esp-=4; W32(esp,0x50e0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e0af: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50e0b5: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50e0bb: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50e0be: call 0x60bc10
  esp-=4; W32(esp,0x50e0c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e0c3: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50e0c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e0c6: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x50e0cc: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
  // 0x50e0d2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e0d5: call 0x60baa0
  esp-=4; W32(esp,0x50e0dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e0da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e0dd: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50e0e0: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050e0e7:;
  // 0x50e0e7: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x50e0ec: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e0ee: call 0x50d630
  esp-=4; W32(esp,0x50e0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e0f3: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x50e0f6: call 0x60d8e0
  esp-=4; W32(esp,0x50e0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e0fb: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x50e101: mov edx, dword ptr [edi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x50e104: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x50e106: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e109: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e10a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e10b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e10c: call 0x5d2260
  esp-=4; W32(esp,0x50e111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e111: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e114: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e116: je 0x50e11f
  if ((fr==0)) goto L_0050e11f;
  // 0x50e118: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050e11f:;
  // 0x50e11f: call 0x60d8e0
  esp-=4; W32(esp,0x50e124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e124: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x50e127: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x50e12a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e130: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e132: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e135: jp 0x50e2be
  if (pf) goto L_0050e2be;
  // 0x50e13b: call 0x60bc10
  esp-=4; W32(esp,0x50e140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e140: fcomp dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e144: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e146: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e149: jp 0x50e15c
  if (pf) goto L_0050e15c;
  // 0x50e14b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50e14d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e14e: call 0x5d2550
  esp-=4; W32(esp,0x50e153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e153: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e156: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e157: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50e158: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e15b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e15c:;
  // 0x50e15c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e15e: call 0x50d090
  esp-=4; W32(esp,0x50e163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e163: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e164: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50e165: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e168: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e169:;
  // 0x50e169: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x50e16e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e170: call 0x50d630
  esp-=4; W32(esp,0x50e175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e175: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e178: call 0x60d8e0
  esp-=4; W32(esp,0x50e17du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e17d: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x50e180: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x50e183: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e189: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e18b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e18e: jp 0x50e1b4
  if (pf) goto L_0050e1b4;
  // 0x50e190: call 0x60bc10
  esp-=4; W32(esp,0x50e195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e195: fcomp dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e199: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e19b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e19e: jp 0x50e1ad
  if (pf) goto L_0050e1ad;
  // 0x50e1a0: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50e1a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e1a3: call 0x5d2550
  esp-=4; W32(esp,0x50e1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e1a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e1ab: jmp 0x50e1b4
  goto L_0050e1b4;
L_0050e1ad:;
  // 0x50e1ad: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e1af: call 0x50d090
  esp-=4; W32(esp,0x50e1b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0050e1b4:;
  // 0x50e1b4: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x50e1b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50e1b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e1ba: call 0x60bf30
  esp-=4; W32(esp,0x50e1bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e1bf: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e1c3: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e1c9: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50e1ce: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50e1d2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50e1d6: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x50e1d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e1da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e1db: call 0x60bba0
  esp-=4; W32(esp,0x50e1e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e1e0: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50e1e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e1e5: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50e1e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e1ea: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x50e1ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e1ef: call 0x60bee0
  esp-=4; W32(esp,0x50e1f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e1f4: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50e1f9: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x50e1fe: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50e203: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x50e207: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e208: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x50e20c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e20d: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50e211: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50e212: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e213: call 0x5d3510
  esp-=4; W32(esp,0x50e218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e218: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e21b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50e21e: je 0x50e277
  if ((fa==fb)) goto L_0050e277;
  // 0x50e220: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50e221: jne 0x50e2be
  if (!zf) goto L_0050e2be;
  // 0x50e227: call 0x60bc10
  esp-=4; W32(esp,0x50e22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e22c: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50e232: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x50e236: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e237: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50e23d: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50e240: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50e244: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x50e248: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x50e24c: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x50e250: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50e254: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x50e258: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x50e25c: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50e260: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e264: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x50e268: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50e26c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e270: call 0x60bae0
  esp-=4; W32(esp,0x50e275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e275: jmp 0x50e2af
  goto L_0050e2af;
L_0050e277:;
  // 0x50e277: call 0x60bc10
  esp-=4; W32(esp,0x50e27cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e27c: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x50e282: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x50e288: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50e28b: call 0x60bc50
  esp-=4; W32(esp,0x50e290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e290: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e293: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x50e296: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e297: je 0x50e2a1
  if ((fr==0)) goto L_0050e2a1;
  // 0x50e299: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x50e29f: jmp 0x50e2a7
  goto L_0050e2a7;
L_0050e2a1:;
  // 0x50e2a1: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
L_0050e2a7:;
  // 0x50e2a7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e2aa: call 0x60baa0
  esp-=4; W32(esp,0x50e2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_0050e2af:;
  // 0x50e2af: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50e2b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e2b5: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
L_0050e2be:;
  // 0x50e2be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0050e2bf:;
  // 0x50e2bf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50e2c0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e2c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050e2e0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50e2e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50e2e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x50e2e3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x50e2e6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e2e9: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50e2f0: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50e2f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e2f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e2f5: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50e2f8: je 0x50e56a
  if ((fa==fb)) goto L_0050e56a;
  // 0x50e2fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50e2ff: je 0x50e641
  if (zf) goto L_0050e641;
  // 0x50e305: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50e306: jne 0x50e4dd
  if (!zf) goto L_0050e4dd;
  // 0x50e30c: push 0x43f00000
  { uint32_t v=0x43f00000u; esp-=4; W32(esp,v); }
  // 0x50e311: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e313: call 0x50d630
  esp-=4; W32(esp,0x50e318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e318: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e31b: call 0x60d8e0
  esp-=4; W32(esp,0x50e320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e320: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x50e323: fst dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1));
  // 0x50e326: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e32c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e32e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e331: je 0x50e4cf
  if ((fr==0)) goto L_0050e4cf;
  // 0x50e337: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x50e33a: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x50e33d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50e33f: lea eax, [edi + 0x14]
  eax=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x50e342: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x50e346: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x50e34a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x50e34d: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50e350: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e354: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x50e357: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50e35a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e35e: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x50e361: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50e364: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e368: call 0x60d8e0
  esp-=4; W32(esp,0x50e36du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e36d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50e36f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e370: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e374: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e377: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e378: call 0x60bae0
  esp-=4; W32(esp,0x50e37du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e37d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e380: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50e384: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x50e386: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e387: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e388: call 0x5d2260
  esp-=4; W32(esp,0x50e38du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e38d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e390: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e392: je 0x50e3a4
  if ((fr==0)) goto L_0050e3a4;
  // 0x50e394: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50e39b: mov word ptr [ebx + 0x154], 1
  W16((uint32_t)(ebx+0x154u),0x1u);
L_0050e3a4:;
  // 0x50e3a4: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50e3a6: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x50e3a9: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50e3ac: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2-v; }
  // 0x50e3af: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50e3b2: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y3=y3-v; }
  // 0x50e3b5: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50e3b7: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50e3b9: fld st(2)
  { double v=y2; y5=(v); }
  // 0x50e3bb: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x50e3bd: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e3bf: fld st(3)
  { double v=y1; y5=(v); }
  // 0x50e3c1: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x50e3c3: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e3c5: fsqrt 
  y4=sqrt(y4);
  // 0x50e3c7: fstp st(3)
  y1=y4; (void)0;
  // 0x50e3c9: fstp st(0)
  y3=y3; (void)0;
  // 0x50e3cb: fstp st(0)
  y2=y2; (void)0;
  // 0x50e3cd: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e3d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e3d5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e3d8: jnp 0x50e4cf
  if (!pf) goto L_0050e4cf;
  // 0x50e3de: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50e3e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e3e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e3e4: call 0x60bf30
  esp-=4; W32(esp,0x50e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e3e9: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x50e3ed: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e3f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e3f6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50e3f8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x50e3fa: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50e3fe: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x50e406: call 0x50d900
  esp-=4; W32(esp,0x50e40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e40b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e411: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e413: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e416: jp 0x50e4ec
  if (pf) goto L_0050e4ec;
  // 0x50e41c: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x50e41f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e420: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50e424: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e425: call 0x60bf30
  esp-=4; W32(esp,0x50e42au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e42a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50e42e: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e434: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50e439: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e43d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e43e: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x50e442: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e446: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e447: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50e44b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e44c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e44d: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x50e455: call 0x5d49b0
  esp-=4; W32(esp,0x50e45au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e45a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e45d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e45f: je 0x50e4cf
  if ((fr==0)) goto L_0050e4cf;
  // 0x50e461: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e465: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50e469: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e46f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e470: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50e474: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e478: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50e47a: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e47e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50e482: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50e485: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e489: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50e48d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50e490: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e494: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x50e498: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50e49b: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x50e49f: call 0x60bae0
  esp-=4; W32(esp,0x50e4a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e4a4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50e4a8: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x50e4aa: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e4ad: call 0x60baa0
  esp-=4; W32(esp,0x50e4b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e4b2: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x50e4b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e4bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50e4bd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e4c0: jne 0x50e4e3
  if ((fr!=0)) goto L_0050e4e3;
  // 0x50e4c2: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e4c8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e4ca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e4cd: jp 0x50e4e5
  if (pf) goto L_0050e4e5;
L_0050e4cf:;
  // 0x50e4cf: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
L_0050e4d6:;
  // 0x50e4d6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e4d8: call 0x50d090
  esp-=4; W32(esp,0x50e4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0050e4dd:;
  // 0x50e4dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e4de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e4df: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e4e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e4e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e4e3:;
  // 0x50e4e3: fstp st(0)
  y1=y1; (void)0;
L_0050e4e5:;
  // 0x50e4e5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e4e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e4ea: jmp 0x50e54b
  goto L_0050e54b;
L_0050e4ec:;
  // 0x50e4ec: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50e4f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e4f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e4f2: call 0x60bf30
  esp-=4; W32(esp,0x50e4f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e4f7: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50e4fb: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e501: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50e506: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x50e50b: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x50e510: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e514: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e518: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e519: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50e51d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e51e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e522: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e523: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e524: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x50e52c: call 0x5d3510
  esp-=4; W32(esp,0x50e531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e531: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e534: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e536: je 0x50e4cf
  if ((fr==0)) goto L_0050e4cf;
  // 0x50e538: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e53c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e540: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e546: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e547: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_0050e54b:;
  // 0x50e54b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e54c: call 0x60bf30
  esp-=4; W32(esp,0x50e551u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e551: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e554: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50e55b: mov word ptr [ebx + 0x154], 1
  W16((uint32_t)(ebx+0x154u),0x1u);
  // 0x50e564: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e565: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e566: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e568: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e569: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e56a:;
  // 0x50e56a: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x50e56d: mov esi, 0x149c
  esi=(uint32_t)(0x149cu);
  // 0x50e572: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50e574: je 0x50e59e
  if ((fa==fb)) goto L_0050e59e;
  // 0x50e576: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e577: call 0x473b20
  esp-=4; W32(esp,0x50e57cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e57c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50e57f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e580: push 0x71d178
  { uint32_t v=0x71d178u; esp-=4; W32(esp,v); }
  // 0x50e585: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50e587: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50e589: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e58a: call 0x474260
  esp-=4; W32(esp,0x50e58fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e58f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e592: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
  // 0x50e595: mov word ptr [ebx + 0xac], 0
  W16((uint32_t)(ebx+0xacu),0x0u);
L_0050e59e:;
  // 0x50e59e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e5a0: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50e5a7: call 0x50d200
  esp-=4; W32(esp,0x50e5acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e5ac: call 0x50d8b0
  esp-=4; W32(esp,0x50e5b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e5b1: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50e5b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e5b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e5b7: call 0x60bf30
  esp-=4; W32(esp,0x50e5bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e5bc: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x50e5c0: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e5c6: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x50e5c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e5ca: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e5ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e5cf: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50e5d3: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x50e5db: call 0x60bf30
  esp-=4; W32(esp,0x50e5e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e5e0: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x50e5e4: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e5ea: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50e5ef: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e5f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e5f4: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50e5f8: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e5fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e5fd: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e601: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e602: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e603: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x50e60b: call 0x5d49b0
  esp-=4; W32(esp,0x50e610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e610: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e613: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e615: je 0x50e4d6
  if ((fr==0)) goto L_0050e4d6;
  // 0x50e61b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e61f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e623: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e629: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e62a: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x50e62d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e62e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50e632: call 0x60bf30
  esp-=4; W32(esp,0x50e637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e637: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e63a: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050e641:;
  // 0x50e641: push 0x44700000
  { uint32_t v=0x44700000u; esp-=4; W32(esp,v); }
  // 0x50e646: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e648: call 0x50d630
  esp-=4; W32(esp,0x50e64du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e64d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e650: call 0x60d8e0
  esp-=4; W32(esp,0x50e655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e655: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x50e658: fst dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1));
  // 0x50e65b: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e661: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e663: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e666: jne 0x50e678
  if ((fr!=0)) goto L_0050e678;
  // 0x50e668: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50e66f: mov word ptr [ebx + 0x154], 2
  W16((uint32_t)(ebx+0x154u),0x2u);
L_0050e678:;
  // 0x50e678: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x50e67b: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x50e67e: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50e680: lea ecx, [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x50e683: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x50e687: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x50e68b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x50e68e: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50e691: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e695: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x50e698: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50e69b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e69f: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x50e6a2: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50e6a5: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e6a9: call 0x60d8e0
  esp-=4; W32(esp,0x50e6aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e6ae: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50e6b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e6b1: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e6b5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e6b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e6b9: call 0x60bae0
  esp-=4; W32(esp,0x50e6beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e6be: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e6c1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50e6c5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x50e6c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e6c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e6c9: call 0x5d2260
  esp-=4; W32(esp,0x50e6ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e6ce: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e6d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e6d3: je 0x50e6dc
  if ((fr==0)) goto L_0050e6dc;
  // 0x50e6d5: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
L_0050e6dc:;
  // 0x50e6dc: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50e6de: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x50e6e1: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50e6e4: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2-v; }
  // 0x50e6e7: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50e6ea: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y3=y3-v; }
  // 0x50e6ed: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50e6ef: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50e6f1: fld st(2)
  { double v=y2; y5=(v); }
  // 0x50e6f3: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x50e6f5: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e6f7: fld st(3)
  { double v=y1; y5=(v); }
  // 0x50e6f9: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x50e6fb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e6fd: fsqrt 
  y4=sqrt(y4);
  // 0x50e6ff: fstp st(3)
  y1=y4; (void)0;
  // 0x50e701: fstp st(0)
  y3=y3; (void)0;
  // 0x50e703: fstp st(0)
  y2=y2; (void)0;
  // 0x50e705: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e70b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e70d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e710: jnp 0x50e4d6
  if (!pf) goto L_0050e4d6;
  // 0x50e716: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50e71a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e71b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e71c: call 0x60bf30
  esp-=4; W32(esp,0x50e721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e721: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x50e725: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e72b: mov dword ptr [esp + 0x54], 0x3f800000
  W32((uint32_t)(esp+0x54u),0x3f800000u);
  // 0x50e733: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e736: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50e73a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50e73c: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x50e73e: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50e741: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x50e744: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50e747: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x50e74a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50e74c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50e74e: fld st(2)
  { double v=y2; y5=(v); }
  // 0x50e750: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x50e752: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e754: fld st(3)
  { double v=y1; y5=(v); }
  // 0x50e756: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x50e758: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50e75a: fsqrt 
  y4=sqrt(y4);
  // 0x50e75c: fstp st(3)
  y1=y4; (void)0;
  // 0x50e75e: fstp st(0)
  y3=y3; (void)0;
  // 0x50e760: fstp st(0)
  y2=y2; (void)0;
  // 0x50e762: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e768: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e76a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e76d: jp 0x50e84d
  if (pf) goto L_0050e84d;
  // 0x50e773: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x50e776: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e777: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50e77b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e77c: call 0x60bf30
  esp-=4; W32(esp,0x50e781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e781: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50e785: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e78b: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50e790: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e794: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e795: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x50e799: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e79d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e79e: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50e7a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e7a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e7a4: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x50e7ac: call 0x5d49b0
  esp-=4; W32(esp,0x50e7b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e7b1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e7b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e7b6: je 0x50e4d6
  if ((fr==0)) goto L_0050e4d6;
  // 0x50e7bc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e7c0: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50e7c4: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e7ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e7cb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50e7cf: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e7d3: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50e7d5: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50e7d9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50e7dd: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50e7e0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e7e4: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50e7e8: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50e7eb: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e7ef: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x50e7f3: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50e7f6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x50e7fa: call 0x60bae0
  esp-=4; W32(esp,0x50e7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e7ff: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50e803: fsubr dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=v-y1; }
  // 0x50e805: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50e808: call 0x60baa0
  esp-=4; W32(esp,0x50e80du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e80d: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x50e813: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e816: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50e818: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e81b: jne 0x50e837
  if ((fr!=0)) goto L_0050e837;
  // 0x50e81d: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e823: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e825: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e828: jp 0x50e839
  if (pf) goto L_0050e839;
  // 0x50e82a: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e82c: call 0x50d090
  esp-=4; W32(esp,0x50e831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e831: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e832: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e833: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e835: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e836: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e837:;
  // 0x50e837: fstp st(0)
  y1=y1; (void)0;
L_0050e839:;
  // 0x50e839: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e83d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e83e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e83f: call 0x60bf30
  esp-=4; W32(esp,0x50e844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e844: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e847: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e848: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e849: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e84b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e84c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e84d:;
  // 0x50e84d: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50e851: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e852: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e853: call 0x60bf30
  esp-=4; W32(esp,0x50e858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e858: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50e85c: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e862: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x50e867: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x50e86c: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x50e871: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e875: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50e879: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e87a: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50e87e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e87f: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e883: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e884: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e885: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x50e88d: call 0x5d3510
  esp-=4; W32(esp,0x50e892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e892: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e895: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e897: je 0x50e4d6
  if ((fr==0)) goto L_0050e4d6;
  // 0x50e89d: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e8a1: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e8a5: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e8ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e8ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e8ad: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50e8b1: call 0x60bf30
  esp-=4; W32(esp,0x50e8b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e8b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e8b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e8ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e8bb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e8bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e8be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050e8c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50e8c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50e8c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x50e8c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x50e8c6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e8c9: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50e8d0: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50e8d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50e8d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e8d5: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50e8d8: je 0x50e8e7
  if ((fa==fb)) goto L_0050e8e7;
  // 0x50e8da: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50e8db: je 0x50e9db
  if (zf) goto L_0050e9db;
  // 0x50e8e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50e8e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50e8e3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50e8e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50e8e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050e8e7:;
  // 0x50e8e7: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x50e8ea: mov esi, 0x14b4
  esi=(uint32_t)(0x14b4u);
  // 0x50e8ef: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50e8f1: je 0x50e91b
  if ((fa==fb)) goto L_0050e91b;
  // 0x50e8f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e8f4: call 0x473b20
  esp-=4; W32(esp,0x50e8f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e8f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e8fa: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50e8fd: push 0x71d298
  { uint32_t v=0x71d298u; esp-=4; W32(esp,v); }
  // 0x50e902: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50e904: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50e906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e907: call 0x474260
  esp-=4; W32(esp,0x50e90cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e90c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e90f: mov dword ptr [ebx + 0x58], esi
  W32((uint32_t)(ebx+0x58u),esi);
  // 0x50e912: mov word ptr [ebx + 0xac], 0
  W16((uint32_t)(ebx+0xacu),0x0u);
L_0050e91b:;
  // 0x50e91b: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50e922: call 0x60bc10
  esp-=4; W32(esp,0x50e927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e927: fcomp dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e92a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e92c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50e92f: jp 0x50e93d
  if (pf) goto L_0050e93d;
  // 0x50e931: mov dword ptr [ebx + 0x8c], 0xe
  W32((uint32_t)(ebx+0x8cu),0xeu);
  // 0x50e93b: jmp 0x50e944
  goto L_0050e944;
L_0050e93d:;
  // 0x50e93d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e93f: call 0x50d200
  esp-=4; W32(esp,0x50e944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0050e944:;
  // 0x50e944: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50e946: call 0x50d8b0
  esp-=4; W32(esp,0x50e94bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e94b: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50e94f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e950: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e951: call 0x60bf30
  esp-=4; W32(esp,0x50e956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e956: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x50e95a: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e960: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x50e963: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e964: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e969: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50e96d: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x50e975: call 0x60bf30
  esp-=4; W32(esp,0x50e97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e97a: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x50e97e: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50e984: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50e989: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50e98d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e98e: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x50e992: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50e996: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e997: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50e99b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50e99c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50e99d: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x50e9a5: call 0x5d49b0
  esp-=4; W32(esp,0x50e9aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e9aa: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e9ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50e9af: je 0x50ebcc
  if ((fr==0)) goto L_0050ebcc;
  // 0x50e9b5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50e9b9: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50e9bd: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50e9c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50e9c4: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x50e9c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50e9c8: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50e9cc: call 0x60bf30
  esp-=4; W32(esp,0x50e9d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e9d1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e9d4: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050e9db:;
  // 0x50e9db: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x50e9e0: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x50e9e2: call 0x50d630
  esp-=4; W32(esp,0x50e9e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50e9e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50e9ea: call 0x60d8e0
  esp-=4; W32(esp,0x50e9efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50e9ef: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x50e9f2: fst dword ptr [ebx + 0x48]
  W32((uint32_t)(ebx+0x48u), rt_u32f((float)y1));
  // 0x50e9f5: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50e9fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50e9fd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ea00: jne 0x50ea1a
  if ((fr!=0)) goto L_0050ea1a;
  // 0x50ea02: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50ea04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50ea05: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
  // 0x50ea0c: call 0x5d2550
  esp-=4; W32(esp,0x50ea11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ea11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ea14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ea15: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ea16: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50ea18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50ea19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ea1a:;
  // 0x50ea1a: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x50ea1d: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x50ea20: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50ea22: lea eax, [edi + 0x14]
  eax=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x50ea25: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x50ea29: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x50ea2d: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x50ea30: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50ea33: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50ea37: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x50ea3a: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50ea3d: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50ea41: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x50ea44: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50ea47: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50ea4b: call 0x60d8e0
  esp-=4; W32(esp,0x50ea50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ea50: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x50ea56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ea57: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50ea5b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ea5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ea5f: call 0x60bae0
  esp-=4; W32(esp,0x50ea64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ea64: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ea67: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50ea6b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x50ea6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ea6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ea6f: call 0x5d2260
  esp-=4; W32(esp,0x50ea74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ea74: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ea77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ea79: je 0x50ea82
  if ((fr==0)) goto L_0050ea82;
  // 0x50ea7b: mov dword ptr [ebx + 0x48], 0
  W32((uint32_t)(ebx+0x48u),0x0u);
L_0050ea82:;
  // 0x50ea82: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50ea84: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x50ea87: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50ea8a: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y2=y2-v; }
  // 0x50ea8d: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50ea90: fsub dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y3=y3-v; }
  // 0x50ea93: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50ea95: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50ea97: fld st(2)
  { double v=y2; y5=(v); }
  // 0x50ea99: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x50ea9b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50ea9d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x50ea9f: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x50eaa1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50eaa3: fsqrt 
  y4=sqrt(y4);
  // 0x50eaa5: fstp st(3)
  y1=y4; (void)0;
  // 0x50eaa7: fstp st(0)
  y3=y3; (void)0;
  // 0x50eaa9: fstp st(0)
  y2=y2; (void)0;
  // 0x50eaab: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50eab1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50eab3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50eab6: jnp 0x50ebcc
  if (!pf) goto L_0050ebcc;
  // 0x50eabc: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50eac0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50eac1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50eac2: call 0x60bf30
  esp-=4; W32(esp,0x50eac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eac7: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x50eacb: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50ead1: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x50ead9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eadc: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50eae0: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x50eae2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x50eae4: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x50eae7: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x50eaea: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x50eaed: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x50eaf0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50eaf2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50eaf4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x50eaf6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x50eaf8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50eafa: fld st(3)
  { double v=y1; y5=(v); }
  // 0x50eafc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x50eafe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x50eb00: fsqrt 
  y4=sqrt(y4);
  // 0x50eb02: fstp st(3)
  y1=y4; (void)0;
  // 0x50eb04: fstp st(0)
  y3=y3; (void)0;
  // 0x50eb06: fstp st(0)
  y2=y2; (void)0;
  // 0x50eb08: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50eb0e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50eb10: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50eb13: jp 0x50ebef
  if (pf) goto L_0050ebef;
  // 0x50eb19: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x50eb1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50eb1d: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50eb21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50eb22: call 0x60bf30
  esp-=4; W32(esp,0x50eb27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eb27: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50eb2b: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50eb31: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50eb36: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50eb3a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50eb3b: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50eb3f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50eb43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50eb44: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50eb48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50eb49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50eb4a: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x50eb52: call 0x5d49b0
  esp-=4; W32(esp,0x50eb57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eb57: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eb5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50eb5c: je 0x50ebcc
  if ((fr==0)) goto L_0050ebcc;
  // 0x50eb5e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50eb62: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50eb66: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50eb6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50eb6d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50eb71: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50eb75: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50eb77: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50eb7b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50eb7f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50eb82: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50eb86: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50eb8a: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50eb8d: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50eb91: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x50eb95: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50eb98: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50eb9c: call 0x60bae0
  esp-=4; W32(esp,0x50eba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50eba1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50eba5: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x50eba7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ebaa: call 0x60baa0
  esp-=4; W32(esp,0x50ebafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ebaf: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x50ebb5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ebb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50ebba: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ebbd: jne 0x50ebd9
  if ((fr!=0)) goto L_0050ebd9;
  // 0x50ebbf: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ebc5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ebc7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ebca: jp 0x50ebdb
  if (pf) goto L_0050ebdb;
L_0050ebcc:;
  // 0x50ebcc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x50ebce: call 0x50d090
  esp-=4; W32(esp,0x50ebd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ebd3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ebd4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ebd5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50ebd7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50ebd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ebd9:;
  // 0x50ebd9: fstp st(0)
  y1=y1; (void)0;
L_0050ebdb:;
  // 0x50ebdb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50ebdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ebe0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ebe1: call 0x60bf30
  esp-=4; W32(esp,0x50ebe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ebe6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ebe9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ebea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ebeb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50ebed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50ebee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ebef:;
  // 0x50ebef: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50ebf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ebf4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ebf5: call 0x60bf30
  esp-=4; W32(esp,0x50ebfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ebfa: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50ebfe: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x50ec04: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50ec09: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x50ec0e: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50ec13: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50ec17: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50ec1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ec1c: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x50ec20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ec21: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50ec25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ec26: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ec27: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x50ec2f: call 0x5d3510
  esp-=4; W32(esp,0x50ec34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ec34: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ec37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ec39: je 0x50ebcc
  if ((fr==0)) goto L_0050ebcc;
  // 0x50ec3b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50ec3f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50ec43: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x50ec49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ec4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ec4b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50ec4f: call 0x60bf30
  esp-=4; W32(esp,0x50ec54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ec54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ec57: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ec58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ec59: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50ec5b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50ec5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050ec60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50ec60: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ec63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ec64: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50ec66: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50ec6d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50ec70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ec71: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ec74: je 0x50ecef
  if ((fa==fb)) goto L_0050ecef;
  // 0x50ec76: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ec77: je 0x50ed3f
  if (zf) goto L_0050ed3f;
  // 0x50ec7d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ec7e: jne 0x50ed5c
  if (!zf) goto L_0050ed5c;
  // 0x50ec84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ec85: mov dword ptr [edi + 0x118], 0x44960000
  W32((uint32_t)(edi+0x118u),0x44960000u);
  // 0x50ec8f: call 0x475250
  esp-=4; W32(esp,0x50ec94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ec94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ec97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ec99: je 0x50ed5c
  if ((fr==0)) goto L_0050ed5c;
  // 0x50ec9f: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50eca2: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x50eca7: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50ecac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ecad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ecae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ecaf: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x50ecb9: call 0x5d6440
  esp-=4; W32(esp,0x50ecbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ecbe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ecc1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ecc3: je 0x50ece2
  if ((fr==0)) goto L_0050ece2;
  // 0x50ecc5: call 0x60bc10
  esp-=4; W32(esp,0x50eccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ecca: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ecce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ecd0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ecd3: jp 0x50ece2
  if (pf) goto L_0050ece2;
  // 0x50ecd5: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50ecd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ecd8: call 0x5d2550
  esp-=4; W32(esp,0x50ecddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ecdd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ece0: jmp 0x50ed5c
  goto L_0050ed5c;
L_0050ece2:;
  // 0x50ece2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50ece4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ece5: call 0x5d2550
  esp-=4; W32(esp,0x50eceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ecea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eced: jmp 0x50ed5c
  goto L_0050ed5c;
L_0050ecef:;
  // 0x50ecef: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x50ecf9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ecfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ecfd: call 0x473b20
  esp-=4; W32(esp,0x50ed02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ed02: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ed05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ed06: push 0x71d2b0
  { uint32_t v=0x71d2b0u; esp-=4; W32(esp,v); }
  // 0x50ed0b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50ed0d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50ed0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ed10: call 0x474260
  esp-=4; W32(esp,0x50ed15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ed15: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50ed1a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ed1b: mov dword ptr [esi + 0x58], 0x14b6
  W32((uint32_t)(esi+0x58u),0x14b6u);
  // 0x50ed22: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x50ed2b: call 0x4751c0
  esp-=4; W32(esp,0x50ed30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ed30: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ed33: call 0x50d8b0
  esp-=4; W32(esp,0x50ed38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ed38: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050ed3f:;
  // 0x50ed3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ed40: call 0x4751a0
  esp-=4; W32(esp,0x50ed45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ed45: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x50ed48: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ed4b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ed4e: je 0x50ed5c
  if ((fa==fb)) goto L_0050ed5c;
  // 0x50ed50: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ed53: je 0x50ed5c
  if ((fa==fb)) goto L_0050ed5c;
  // 0x50ed55: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050ed5c:;
  // 0x50ed5c: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x50ed5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ed60: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x50ed66: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ed69: call 0x60baa0
  esp-=4; W32(esp,0x50ed6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ed6e: fstp dword ptr [edi + 0x124]
  W32((uint32_t)(edi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x50ed74: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ed77: call 0x60d8e0
  esp-=4; W32(esp,0x50ed7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ed7c: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x50ed82: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50ed88: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x50ed8a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50ed8c: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x50ed8e: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x50ed90: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50ed96: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x50ed98: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50ed9a: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x50ed9d: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x50eda0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50eda3: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50eda6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50eda9: fstp st(0)
  y1=y1; (void)0;
  // 0x50edab: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50edae: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50edb1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50edb4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50edb7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50edba: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50edbd: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50edc0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50edc3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50edc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50edc7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x50edcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50edcc: call 0x60bf30
  esp-=4; W32(esp,0x50edd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50edd1: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x50edd7: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x50eddb: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x50ede0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50ede2: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50ede7: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x50edeb: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x50edef: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50edf2: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50edf5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50edf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50edf7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50edf9: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50edfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50edff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ee00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ee01: call 0x5d2310
  esp-=4; W32(esp,0x50ee06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ee06: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee09: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ee0a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ee0b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050ee10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50ee10: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ee14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50ee16: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50ee1d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50ee20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ee21: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ee24: je 0x50eeac
  if ((fa==fb)) goto L_0050eeac;
  // 0x50ee2a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ee2b: je 0x50eef0
  if (zf) goto L_0050eef0;
  // 0x50ee31: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ee32: jne 0x50eef7
  if (!zf) goto L_0050eef7;
  // 0x50ee38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ee39: call 0x475250
  esp-=4; W32(esp,0x50ee3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ee3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ee43: je 0x50eef7
  if ((fr==0)) goto L_0050eef7;
  // 0x50ee49: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50ee4c: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x50ee51: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50ee56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ee57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ee58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ee59: call 0x5d6440
  esp-=4; W32(esp,0x50ee5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ee5e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ee63: je 0x50ee82
  if ((fr==0)) goto L_0050ee82;
  // 0x50ee65: call 0x60bc10
  esp-=4; W32(esp,0x50ee6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ee6a: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ee6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ee70: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ee73: jp 0x50ee82
  if (pf) goto L_0050ee82;
  // 0x50ee75: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50ee77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ee78: call 0x5d2550
  esp-=4; W32(esp,0x50ee7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ee7d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee80: jmp 0x50eef7
  goto L_0050eef7;
L_0050ee82:;
  // 0x50ee82: call 0x60bc10
  esp-=4; W32(esp,0x50ee87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ee87: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ee8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ee8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ee90: jp 0x50ee9f
  if (pf) goto L_0050ee9f;
  // 0x50ee92: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50ee94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ee95: call 0x5d2550
  esp-=4; W32(esp,0x50ee9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ee9a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ee9d: jmp 0x50eef7
  goto L_0050eef7;
L_0050ee9f:;
  // 0x50ee9f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x50eea1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50eea2: call 0x5d2550
  esp-=4; W32(esp,0x50eea7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eea7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eeaa: jmp 0x50eef7
  goto L_0050eef7;
L_0050eeac:;
  // 0x50eeac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50eead: call 0x5d2a40
  esp-=4; W32(esp,0x50eeb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50eeb2: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50eeb5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50eeb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50eeb9: call 0x473b20
  esp-=4; W32(esp,0x50eebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eebe: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50eec1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50eec2: push 0x71d2bc
  { uint32_t v=0x71d2bcu; esp-=4; W32(esp,v); }
  // 0x50eec7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50eec9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50eecb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50eecc: call 0x474260
  esp-=4; W32(esp,0x50eed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eed1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eed4: mov dword ptr [esi + 0x58], 0x14b7
  W32((uint32_t)(esi+0x58u),0x14b7u);
  // 0x50eedb: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x50eee4: call 0x50d8b0
  esp-=4; W32(esp,0x50eee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eee9: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050eef0:;
  // 0x50eef0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050eef7:;
  // 0x50eef7: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50eefa: call 0x60d8e0
  esp-=4; W32(esp,0x50eeffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50eeff: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x50ef05: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50ef0b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x50ef0d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50ef0f: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x50ef11: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x50ef13: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50ef19: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x50ef1b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50ef1d: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x50ef20: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x50ef23: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ef26: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50ef29: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ef2c: fstp st(0)
  y1=y1; (void)0;
  // 0x50ef2e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ef31: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ef34: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ef37: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ef3a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ef3d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ef40: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ef43: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ef46: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50ef49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ef4a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50ef4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ef4f: call 0x60bf30
  esp-=4; W32(esp,0x50ef54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ef54: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x50ef5a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50ef5e: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x50ef63: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50ef65: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50ef6a: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x50ef6e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50ef72: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50ef75: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ef78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ef79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ef7a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50ef7c: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50ef81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ef82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ef83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ef84: call 0x5d2310
  esp-=4; W32(esp,0x50ef89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ef89: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ef8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ef8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ef8e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ef91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050efa0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50efa0: fld dword ptr [edi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x6cu))));
  // 0x50efa3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50efa4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50efaa: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50efac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50efae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50efb1: jp 0x50f07c
  if (pf) goto L_0050f07c;
  // 0x50efb7: mov eax, dword ptr [edi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8cu)));
  // 0x50efbd: add eax, -0xa
  { uint32_t a=eax, b=0xfffffff6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50efc0: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50efc3: ja 0x50f07c
  if ((fa>fb)) goto L_0050f07c;
  // 0x50efc9: jmp dword ptr [eax*4 + 0x50f080]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50f080u)); switch (t) { case 0x50efd0u: goto L_0050efd0; case 0x50f00bu: goto L_0050f00b; case 0x50f02bu: goto L_0050f02b; case 0x50f05eu: goto L_0050f05e; case 0x50f07cu: goto L_0050f07c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050efd0:;
  // 0x50efd0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x50efd2: call 0x50d250
  esp-=4; W32(esp,0x50efd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50efd7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50efd9: je 0x50f07c
  if ((fr==0)) goto L_0050f07c;
  // 0x50efdf: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x50efe4: cmp word ptr [edi + 0x156], bx
  { uint32_t a=R16((uint32_t)(edi+0x156u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50efeb: jne 0x50effc
  if ((fa!=fb)) goto L_0050effc;
  // 0x50efed: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x50efef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50eff0: call 0x5d2550
  esp-=4; W32(esp,0x50eff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50eff5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50eff8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50effa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50effb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050effc:;
  // 0x50effc: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x50effe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50efff: call 0x5d2550
  esp-=4; W32(esp,0x50f004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f004: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50f007: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50f009: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50f00a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050f00b:;
  // 0x50f00b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50f00e: call 0x50d320
  esp-=4; W32(esp,0x50f013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f013: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50f015: je 0x50f07c
  if ((fr==0)) goto L_0050f07c;
  // 0x50f017: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50f019: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50f01a: call 0x5d2550
  esp-=4; W32(esp,0x50f01fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f01f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x50f024: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50f027: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50f029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50f02a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050f02b:;
  // 0x50f02b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50f02e: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x50f031: push 0x44ca8000
  { uint32_t v=0x44ca8000u; esp-=4; W32(esp,v); }
  // 0x50f036: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50f03b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50f03c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50f03d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50f03e: call 0x5d6440
  esp-=4; W32(esp,0x50f043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f043: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50f046: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50f048: je 0x50f07c
  if ((fr==0)) goto L_0050f07c;
  // 0x50f04a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x50f04c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50f04d: call 0x5d2550
  esp-=4; W32(esp,0x50f052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f052: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x50f057: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50f05a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50f05c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50f05d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050f05e:;
  // 0x50f05e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50f05f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50f062: call 0x50d3e0
  esp-=4; W32(esp,0x50f067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f067: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50f069: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50f06a: je 0x50f07c
  if ((fr==0)) goto L_0050f07c;
  // 0x50f06c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x50f06e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50f06f: call 0x5d2550
  esp-=4; W32(esp,0x50f074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50f074: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x50f079: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050f07c:;
  // 0x50f07c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50f07e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50f07f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050fcf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50fcf0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fcf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fcf4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50fcf6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50fcfd: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50fd00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fd01: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fd04: ja 0x50fe07
  if ((fa>fb)) goto L_0050fe07;
  // 0x50fd0a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50fd0b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50fd0d: jmp dword ptr [eax*4 + 0x50fe74]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50fe74u)); switch (t) { case 0x50fd14u: goto L_0050fd14; case 0x50fd66u: goto L_0050fd66; case 0x50fd86u: goto L_0050fd86; case 0x50fda5u: goto L_0050fda5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050fd14:;
  // 0x50fd14: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x50fd1a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fd1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fd1e: call 0x473b20
  esp-=4; W32(esp,0x50fd23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fd23: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fd26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fd27: push 0x71d244
  { uint32_t v=0x71d244u; esp-=4; W32(esp,v); }
  // 0x50fd2c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50fd2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50fd2f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50fd30: call 0x474260
  esp-=4; W32(esp,0x50fd35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fd35: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50fd37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fd38: mov dword ptr [esi + 0x58], 0x14ad
  W32((uint32_t)(esi+0x58u),0x14adu);
  // 0x50fd3f: mov word ptr [esi + 0xac], bx
  W16((uint32_t)(esi+0xacu),(ebx&0xffffu));
  // 0x50fd46: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50fd49: call 0x5d2210
  esp-=4; W32(esp,0x50fd4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fd4e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50fd50: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fd53: cmp word ptr [esi + 0x156], 1
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50fd5b: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x50fd5e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50fd5f: mov word ptr [esi + 0x154], dx
  W16((uint32_t)(esi+0x154u),(edx&0xffffu));
L_0050fd66:;
  // 0x50fd66: call 0x60d8e0
  esp-=4; W32(esp,0x50fd6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50fd6b: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50fd6e: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50fd71: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50fd77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50fd79: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50fd7c: jne 0x50fe06
  if ((fr!=0)) goto L_0050fe06;
  // 0x50fd82: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x50fd84: jmp 0x50fdea
  goto L_0050fdea;
L_0050fd86:;
  // 0x50fd86: call 0x60d8e0
  esp-=4; W32(esp,0x50fd8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50fd8b: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50fd8e: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50fd91: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50fd95: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50fd97: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50fd9a: jne 0x50fe06
  if ((fr!=0)) goto L_0050fe06;
  // 0x50fd9c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50fda3: jmp 0x50fe06
  goto L_0050fe06;
L_0050fda5:;
  // 0x50fda5: call 0x60d8e0
  esp-=4; W32(esp,0x50fdaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50fdaa: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50fdad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50fdaf: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50fdb2: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50fdb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50fdba: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50fdbd: jne 0x50fddd
  if ((fr!=0)) goto L_0050fddd;
  // 0x50fdbf: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x50fdc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fdc2: call 0x5d2550
  esp-=4; W32(esp,0x50fdc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fdc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x50fdc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fdca: call 0x5d2530
  esp-=4; W32(esp,0x50fdcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fdcf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50fdd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fdd2: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50fdd5: call 0x5d2230
  esp-=4; W32(esp,0x50fddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fdda: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050fddd:;
  // 0x50fddd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x50fddf: call 0x50d4a0
  esp-=4; W32(esp,0x50fde4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fde4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50fde6: je 0x50fe06
  if ((fr==0)) goto L_0050fe06;
  // 0x50fde8: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_0050fdea:;
  // 0x50fdea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fdeb: call 0x5d2550
  esp-=4; W32(esp,0x50fdf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fdf0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x50fdf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fdf3: call 0x5d2530
  esp-=4; W32(esp,0x50fdf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fdf8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50fdfa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fdfb: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50fdfe: call 0x5d2230
  esp-=4; W32(esp,0x50fe03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fe03: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050fe06:;
  // 0x50fe06: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0050fe07:;
  // 0x50fe07: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fe0a: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50fe0d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50fe10: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50fe13: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50fe16: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50fe19: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50fe1c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50fe1f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50fe22: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50fe25: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50fe28: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50fe2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fe2c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50fe30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fe31: call 0x60bf30
  esp-=4; W32(esp,0x50fe36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fe36: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x50fe3c: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50fe40: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x50fe45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50fe47: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50fe4c: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x50fe50: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50fe54: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50fe57: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fe5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fe5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fe5c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50fe5e: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50fe63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fe64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fe65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fe66: call 0x5d2310
  esp-=4; W32(esp,0x50fe6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fe6b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fe6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50fe6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50fe70: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fe73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050fe90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50fe90: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fe93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fe94: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50fe96: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50fe9d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50fea0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fea1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fea4: ja 0x50ffa7
  if ((fa>fb)) goto L_0050ffa7;
  // 0x50feaa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50feab: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50fead: jmp dword ptr [eax*4 + 0x510014]
  { uint32_t t=R32((uint32_t)(eax*4u+0x510014u)); switch (t) { case 0x50feb4u: goto L_0050feb4; case 0x50ff06u: goto L_0050ff06; case 0x50ff26u: goto L_0050ff26; case 0x50ff45u: goto L_0050ff45; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050feb4:;
  // 0x50feb4: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x50feba: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50febd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50febe: call 0x473b20
  esp-=4; W32(esp,0x50fec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fec3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fec7: push 0x71d268
  { uint32_t v=0x71d268u; esp-=4; W32(esp,v); }
  // 0x50fecc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50fece: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50fecf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50fed0: call 0x474260
  esp-=4; W32(esp,0x50fed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50fed5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50fed7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50fed8: mov dword ptr [esi + 0x58], 0x14b0
  W32((uint32_t)(esi+0x58u),0x14b0u);
  // 0x50fedf: mov word ptr [esi + 0xac], bx
  W16((uint32_t)(esi+0xacu),(ebx&0xffffu));
  // 0x50fee6: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50fee9: call 0x5d2210
  esp-=4; W32(esp,0x50feeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50feee: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50fef0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50fef3: cmp word ptr [esi + 0x156], 1
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50fefb: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x50fefe: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50feff: mov word ptr [esi + 0x154], dx
  W16((uint32_t)(esi+0x154u),(edx&0xffffu));
L_0050ff06:;
  // 0x50ff06: call 0x60d8e0
  esp-=4; W32(esp,0x50ff0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ff0b: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50ff0e: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50ff11: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ff17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ff19: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ff1c: jne 0x50ffa6
  if ((fr!=0)) goto L_0050ffa6;
  // 0x50ff22: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x50ff24: jmp 0x50ff8a
  goto L_0050ff8a;
L_0050ff26:;
  // 0x50ff26: call 0x60d8e0
  esp-=4; W32(esp,0x50ff2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ff2b: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50ff2e: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50ff31: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ff35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ff37: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ff3a: jne 0x50ffa6
  if ((fr!=0)) goto L_0050ffa6;
  // 0x50ff3c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50ff43: jmp 0x50ffa6
  goto L_0050ffa6;
L_0050ff45:;
  // 0x50ff45: call 0x60d8e0
  esp-=4; W32(esp,0x50ff4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ff4a: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50ff4d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50ff4f: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50ff52: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ff58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ff5a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ff5d: jne 0x50ff7d
  if ((fr!=0)) goto L_0050ff7d;
  // 0x50ff5f: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x50ff61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ff62: call 0x5d2550
  esp-=4; W32(esp,0x50ff67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff67: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x50ff69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ff6a: call 0x5d2530
  esp-=4; W32(esp,0x50ff6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff6f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50ff71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ff72: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50ff75: call 0x5d2230
  esp-=4; W32(esp,0x50ff7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff7a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050ff7d:;
  // 0x50ff7d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x50ff7f: call 0x50d4a0
  esp-=4; W32(esp,0x50ff84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ff86: je 0x50ffa6
  if ((fr==0)) goto L_0050ffa6;
  // 0x50ff88: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_0050ff8a:;
  // 0x50ff8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ff8b: call 0x5d2550
  esp-=4; W32(esp,0x50ff90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff90: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x50ff92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ff93: call 0x5d2530
  esp-=4; W32(esp,0x50ff98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ff98: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50ff9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ff9b: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x50ff9e: call 0x5d2230
  esp-=4; W32(esp,0x50ffa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ffa3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050ffa6:;
  // 0x50ffa6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0050ffa7:;
  // 0x50ffa7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ffaa: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50ffad: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ffb0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ffb3: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ffb6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ffb9: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ffbc: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ffbf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50ffc2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50ffc5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50ffc8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50ffcb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ffcc: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50ffd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ffd1: call 0x60bf30
  esp-=4; W32(esp,0x50ffd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ffd6: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x50ffdc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50ffe0: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x50ffe5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50ffe7: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x50ffec: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x50fff0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50fff4: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50fff7: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50fffa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50fffb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50fffc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50fffe: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x510003: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510004: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510006: call 0x5d2310
  esp-=4; W32(esp,0x51000bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51000b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51000e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x51000f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510010: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510013: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00510002(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510002: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x510003: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510004: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510006: call 0x5d2310
  esp-=4; W32(esp,0x51000bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x51000b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51000e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x51000f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510010: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510013: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0051004f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x51004f: std 
  c->df=1;
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00510050(c); return;
}

void F_00510050(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510050: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510051: idiv bh
  { int32_t d=(int8_t)((ebx>>8)&0xffu); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x510051u); } int32_t n=(int16_t)(eax&0xffffu); eax=(eax&0xffffff00u)|((uint32_t)(n/d)&0xffu); eax=(eax&0xffff00ffu)|(((uint32_t)(n%d)&0xffu)<<8); }
  // 0x510053: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510056: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510058: je 0x5100af
  if ((fr==0)) goto L_005100af;
  // 0x51005a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51005b: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x510060: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x510062: call 0x50d5c0
  esp-=4; W32(esp,0x510067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510067: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x510068: jmp 0x5100af
  goto L_005100af;
L_005100af:;
  // 0x5100af: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5100b2: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5100b5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5100b8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5100bb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5100be: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5100c1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5100c4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5100c7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5100ca: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5100cd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5100d0: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5100d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5100d4: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5100d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5100d9: call 0x60bf30
  esp-=4; W32(esp,0x5100deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5100de: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x5100e4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5100e8: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x5100ed: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5100ef: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x5100f4: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x5100f8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5100fc: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5100ff: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510102: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510104: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x510106: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x51010b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51010c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51010d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51010e: call 0x5d2310
  esp-=4; W32(esp,0x510113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510113: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510116: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510117: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510118: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51011b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005100b4(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005100b4;
L_00510041:;
  // 0x510041: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x510043: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x510045: je 0x51006a
  if ((fa==fb)) goto L_0051006a;
  // 0x510047: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x510048: je 0x5100a8
  if (zf) goto L_005100a8;
  // 0x51004a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x51004b: jne 0x5100af
  if (!zf) goto L_005100af;
  // 0x51004d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51004e: call 0x475250
  esp-=4; W32(esp,0x510053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510053: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510056: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510058: je 0x5100af
  if ((fr==0)) goto L_005100af;
  // 0x51005a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51005b: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x510060: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x510062: call 0x50d5c0
  esp-=4; W32(esp,0x510067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510067: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x510068: jmp 0x5100af
  goto L_005100af;
L_0051006a:;
  // 0x51006a: mov dword ptr [ecx + 0x118], edi
  W32((uint32_t)(ecx+0x118u),edi);
  // 0x510070: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510073: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510074: call 0x473b20
  esp-=4; W32(esp,0x510079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510079: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x51007c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51007d: push 0x71d25c
  { uint32_t v=0x71d25cu; esp-=4; W32(esp,v); }
  // 0x510082: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x510084: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510085: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510086: call 0x474260
  esp-=4; W32(esp,0x51008bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51008b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51008e: mov dword ptr [esi + 0x58], 0x14af
  W32((uint32_t)(esi+0x58u),0x14afu);
  // 0x510095: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x51009c: call 0x50d8b0
  esp-=4; W32(esp,0x5100a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5100a1: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005100a8:;
  // 0x5100a8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005100af:;
  // 0x5100af: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5100b2: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  goto L_005100b5;
L_005100b4:;
  // 0x5100b4: jo 0x510041
  if (of) goto L_00510041;
  goto L_005100b6;
L_005100b5:;
  // 0x5100b5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  goto L_005100b8;
L_005100b6:;
  // 0x5100b6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5100b7: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100b9;
L_005100b8:;
  // 0x5100b8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  goto L_005100bb;
L_005100b9:;
  // 0x5100b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5100ba: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100bc;
L_005100bb:;
  // 0x5100bb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  goto L_005100be;
L_005100bc:;
  // 0x5100bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5100bd: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100bf;
L_005100be:;
  // 0x5100be: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  goto L_005100c1;
L_005100bf:;
  // 0x5100bf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5100c0: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100c2;
L_005100c1:;
  // 0x5100c1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  goto L_005100c4;
L_005100c2:;
  // 0x5100c2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5100c3: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100c5;
L_005100c4:;
  // 0x5100c4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  goto L_005100c7;
L_005100c5:;
  // 0x5100c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5100c6: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100c8;
L_005100c7:;
  // 0x5100c7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  goto L_005100ca;
L_005100c8:;
  // 0x5100c8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5100c9: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100cb;
L_005100ca:;
  // 0x5100ca: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  goto L_005100cd;
L_005100cb:;
  // 0x5100cb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5100cc: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100ce;
L_005100cd:;
  // 0x5100cd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  goto L_005100d0;
L_005100ce:;
  // 0x5100ce: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5100cf: add al, 0x83
  { uint32_t a=(eax&0xffu), b=0x83u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_005100d1;
L_005100d0:;
  // 0x5100d0: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  goto L_005100d3;
L_005100d1:;
  // 0x5100d1: sar byte ptr [eax], 0x50
  { uint32_t n=0x10u, a=R8((uint32_t)(eax)), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); } }
  goto L_005100d4;
L_005100d3:;
  // 0x5100d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_005100d4:;
  // 0x5100d4: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5100d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5100d9: call 0x60bf30
  esp-=4; W32(esp,0x5100deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5100de: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x5100e4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5100e8: push 0x50cff0
  { uint32_t v=0x50cff0u; esp-=4; W32(esp,v); }
  // 0x5100ed: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5100ef: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x5100f4: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x5100f8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5100fc: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5100ff: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510102: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510104: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x510106: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x51010b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51010c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51010d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51010e: call 0x5d2310
  esp-=4; W32(esp,0x510113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510113: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510116: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510117: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510118: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51011b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00510200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510200: and dword ptr [eax + eax], ecx
  { uint32_t r=R32((uint32_t)(eax+eax))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+eax),r); }
  // 0x510203: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510206: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510207: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510208: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51020b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00510201(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510201: or al, 0
  { uint32_t r=(eax&0xffu)|0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x510203: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510206: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510207: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510208: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51020b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00510b50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510b50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510b51: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x510b54: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x510b5a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x510b60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x510b62: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x510b65: jne 0x510ba6
  if ((fr!=0)) goto L_00510ba6;
  // 0x510b67: call 0x60d8e0
  esp-=4; W32(esp,0x510b6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x510b6c: fmul dword ptr [0x694c18]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c18u))); y1=y1*v; }
  // 0x510b72: fsubr dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=v-y1; }
  // 0x510b78: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x510b7e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x510b84: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x510b86: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x510b89: jnp 0x510ba6
  if (!pf) goto L_00510ba6;
  // 0x510b8b: cmp dword ptr [edi + 0x58], 0x14b4
  { uint32_t a=R32((uint32_t)(edi+0x58u)), b=0x14b4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510b92: jne 0x510b9d
  if ((fa!=fb)) goto L_00510b9d;
  // 0x510b94: call 0x50d770
  esp-=4; W32(esp,0x510b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510b99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x510b9b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510b9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00510b9d:;
  // 0x510b9d: call 0x50d740
  esp-=4; W32(esp,0x510ba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510ba2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x510ba4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510ba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00510ba6:;
  // 0x510ba6: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x510bb0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x510bb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510bb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00510bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510bc0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510bc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510bc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510bc5: call 0x4752b0
  esp-=4; W32(esp,0x510bcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510bca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510bcd: cmp word ptr [esi + 0xae], 0
  { uint32_t a=R16((uint32_t)(esi+0xaeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510bd5: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x510bd8: je 0x510c15
  if ((fa==fb)) goto L_00510c15;
  // 0x510bda: cmp edi, 0x13
  { uint32_t a=edi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510bdd: jl 0x510c4d
  if (((int32_t)fa<(int32_t)fb)) goto L_00510c4d;
  // 0x510bdf: cmp edi, 0x26
  { uint32_t a=edi, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510be2: jge 0x510c4d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00510c4d;
  // 0x510be4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510be7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510be9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510beb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510bf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510bf1: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x510bf6: push 0x134
  { uint32_t v=0x134u; esp-=4; W32(esp,v); }
  // 0x510bfb: call 0x46cdf0
  esp-=4; W32(esp,0x510c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510c00: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510c03: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x510c0a: mov word ptr [esi + 0xae], 0
  W16((uint32_t)(esi+0xaeu),0x0u);
  // 0x510c13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510c14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00510c15:;
  // 0x510c15: cmp edi, 0x26
  { uint32_t a=edi, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510c18: jge 0x510c25
  if (((int32_t)fa>=(int32_t)fb)) goto L_00510c25;
  // 0x510c1a: movzx edx, word ptr [esi + 0xac]
  edx=(uint32_t)(R16((uint32_t)(esi+0xacu)));
  // 0x510c21: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510c23: jge 0x510c4d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00510c4d;
L_00510c25:;
  // 0x510c25: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510c28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510c2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510c2c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510c31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510c32: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x510c37: push 0x134
  { uint32_t v=0x134u; esp-=4; W32(esp,v); }
  // 0x510c3c: call 0x46cdf0
  esp-=4; W32(esp,0x510c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510c41: mov word ptr [esi + 0xae], 1
  W16((uint32_t)(esi+0xaeu),0x1u);
  // 0x510c4a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00510c4d:;
  // 0x510c4d: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x510c54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510c55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00510c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510c60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510c63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510c64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510c65: call 0x4752b0
  esp-=4; W32(esp,0x510c6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510c6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510c6d: cmp word ptr [esi + 0xae], 0
  { uint32_t a=R16((uint32_t)(esi+0xaeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510c75: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x510c78: je 0x510cb0
  if ((fa==fb)) goto L_00510cb0;
  // 0x510c7a: cmp edi, 9
  { uint32_t a=edi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510c7d: jl 0x510ce1
  if (((int32_t)fa<(int32_t)fb)) goto L_00510ce1;
  // 0x510c7f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510c82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510c84: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510c86: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510c8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510c8c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510c91: push 0x134
  { uint32_t v=0x134u; esp-=4; W32(esp,v); }
  // 0x510c96: call 0x46cdf0
  esp-=4; W32(esp,0x510c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510c9b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510c9e: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x510ca5: mov word ptr [esi + 0xae], 0
  W16((uint32_t)(esi+0xaeu),0x0u);
  // 0x510cae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510caf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00510cb0:;
  // 0x510cb0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510cb2: jl 0x510ce1
  if ((((fr>>31)&1u))) goto L_00510ce1;
  // 0x510cb4: cmp edi, 9
  { uint32_t a=edi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510cb7: jge 0x510ce1
  if (((int32_t)fa>=(int32_t)fb)) goto L_00510ce1;
  // 0x510cb9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x510cbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510cbe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510cc0: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510cc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x510cc6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510ccb: push 0x134
  { uint32_t v=0x134u; esp-=4; W32(esp,v); }
  // 0x510cd0: call 0x46cdf0
  esp-=4; W32(esp,0x510cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510cd5: mov word ptr [esi + 0xae], 1
  W16((uint32_t)(esi+0xaeu),0x1u);
  // 0x510cde: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00510ce1:;
  // 0x510ce1: mov word ptr [esi + 0xac], di
  W16((uint32_t)(esi+0xacu),(edi&0xffffu));
  // 0x510ce8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x510ce9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00510d10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510d10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510d11: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x510d13: cmp word ptr [esi + 0xb0], 4
  { uint32_t a=R16((uint32_t)(esi+0xb0u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510d1b: je 0x510d2b
  if ((fa==fb)) goto L_00510d2b;
  // 0x510d1d: call 0x50d8b0
  esp-=4; W32(esp,0x510d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0050d8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x510d22: mov word ptr [esi + 0xb0], 3
  W16((uint32_t)(esi+0xb0u),0x3u);
L_00510d2b:;
  // 0x510d2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x510d2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00510d30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x510d30: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510d33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510d34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510d35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510d36: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x510d38: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x510d3b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510d3c: call 0x4b6810
  esp-=4; W32(esp,0x510d41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510d41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x510d43: mov ax, word ptr [ebp + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x154u)))&0xffffu);
  // 0x510d4a: lea ebx, [ebp + 0x134]
  ebx=(uint32_t)((uint32_t)(ebp+0x134u));
  // 0x510d50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510d51: call 0x46e4f0
  esp-=4; W32(esp,0x510d56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510d56: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x510d58: movzx eax, word ptr [edi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(edi+0x14eu)));
  // 0x510d5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510d62: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510d65: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x510d69: ja 0x511d17
  if ((fa>fb)) goto L_00511d17;
  // 0x510d6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510d70: jmp dword ptr [eax*4 + 0x511d30]
  { uint32_t t=R32((uint32_t)(eax*4u+0x511d30u)); switch (t) { case 0x510d77u: goto L_00510d77; case 0x5115c6u: goto L_005115c6; case 0x51160bu: goto L_0051160b; case 0x5116efu: goto L_005116ef; case 0x511794u: goto L_00511794; case 0x5117efu: goto L_005117ef; case 0x51195fu: goto L_0051195f; case 0x5119f8u: goto L_005119f8; case 0x511b4au: goto L_00511b4a; case 0x511bb3u: goto L_00511bb3; case 0x511bf0u: goto L_00511bf0; case 0x511c7fu: goto L_00511c7f; case 0x511c9cu: goto L_00511c9c; case 0x511d16u: goto L_00511d16; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00510d77:;
  // 0x510d77: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x510d7a: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510d7d: ja 0x511d16
  if ((fa>fb)) goto L_00511d16;
  // 0x510d83: jmp dword ptr [eax*4 + 0x511d74]
  { uint32_t t=R32((uint32_t)(eax*4u+0x511d74u)); switch (t) { case 0x510d8au: goto L_00510d8a; case 0x510ed2u: goto L_00510ed2; case 0x510f63u: goto L_00510f63; case 0x511139u: goto L_00511139; case 0x511219u: goto L_00511219; case 0x51134bu: goto L_0051134b; case 0x511407u: goto L_00511407; case 0x5114c5u: goto L_005114c5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00510d8a:;
  // 0x510d8a: call 0x50cf10
  esp-=4; W32(esp,0x510d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510d8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510d91: je 0x510de4
  if ((fr==0)) goto L_00510de4;
  // 0x510d93: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x510d95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510d96: call 0x5d2550
  esp-=4; W32(esp,0x510d9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510d9b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510d9d: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510da0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510da1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510da2: call 0x4f1e40
  esp-=4; W32(esp,0x510da7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510da7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510da9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510dab: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510db0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510db1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510db6: push 0x13b
  { uint32_t v=0x13bu; esp-=4; W32(esp,v); }
  // 0x510dbb: call 0x46cdf0
  esp-=4; W32(esp,0x510dc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510dc0: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x510dc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x510dc4: call 0x472fe0
  esp-=4; W32(esp,0x510dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510dc9: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x510dcc: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510dcf: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x510dd9: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x510ddf: jmp 0x511d16
  goto L_00511d16;
L_00510de4:;
  // 0x510de4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510de6: call 0x50dbc0
  esp-=4; W32(esp,0x510debu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510deb: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x510def: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510df0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510df2: call 0x50dc00
  esp-=4; W32(esp,0x510df7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510df7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510dfa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510dfc: je 0x510e26
  if ((fr==0)) goto L_00510e26;
  // 0x510dfe: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x510e00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510e01: call 0x5d2550
  esp-=4; W32(esp,0x510e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e06: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x510e08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510e09: call 0x5d2530
  esp-=4; W32(esp,0x510e0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e0e: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x510e11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510e14: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x510e1e: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x510e24: jmp 0x510e95
  goto L_00510e95;
L_00510e26:;
  // 0x510e26: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x510e28: call 0x50cdd0
  esp-=4; W32(esp,0x510e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510e2f: je 0x510e72
  if ((fr==0)) goto L_00510e72;
  // 0x510e31: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x510e33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510e34: call 0x5d2550
  esp-=4; W32(esp,0x510e39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e39: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x510e3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510e3c: call 0x5d2530
  esp-=4; W32(esp,0x510e41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e41: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x510e44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510e46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510e48: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510e4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510e4e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510e53: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x510e58: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x510e62: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x510e68: call 0x46cdf0
  esp-=4; W32(esp,0x510e6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e6d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510e70: jmp 0x510e95
  goto L_00510e95;
L_00510e72:;
  // 0x510e72: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x510e74: call 0x50dc50
  esp-=4; W32(esp,0x510e79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510e7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510e7d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510e82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510e83: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510e88: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x510e8d: call 0x46cdf0
  esp-=4; W32(esp,0x510e92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510e92: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00510e95:;
  // 0x510e95: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x510e99: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510e9d: jne 0x510eb3
  if ((fa!=fb)) goto L_00510eb3;
  // 0x510e9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510ea1: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510ea4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510ea5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510ea6: call 0x5b5820
  esp-=4; W32(esp,0x510eabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510eab: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510eae: jmp 0x511d16
  goto L_00511d16;
L_00510eb3:;
  // 0x510eb3: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510eb7: je 0x511d16
  if ((fa==fb)) goto L_00511d16;
L_00510ebd:;
  // 0x510ebd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510ebf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510ec0: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510ec3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x510ec4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510ec5: call 0x4ed1b0
  esp-=4; W32(esp,0x510ecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510eca: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510ecd: jmp 0x511d16
  goto L_00511d16;
L_00510ed2:;
  // 0x510ed2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510ed4: call 0x50dbc0
  esp-=4; W32(esp,0x510ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510ed9: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x510edd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510ede: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510ee0: call 0x50dc00
  esp-=4; W32(esp,0x510ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510ee5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510ee8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510eea: je 0x510f21
  if ((fr==0)) goto L_00510f21;
  // 0x510eec: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x510eee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510eef: call 0x5d2550
  esp-=4; W32(esp,0x510ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510ef4: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x510ef6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510ef7: call 0x5d2530
  esp-=4; W32(esp,0x510efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510efc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510efe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510eff: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510f02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510f03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510f04: call 0x4ed1b0
  esp-=4; W32(esp,0x510f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f09: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x510f0c: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x510f16: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x510f1c: jmp 0x511d13
  goto L_00511d13;
L_00510f21:;
  // 0x510f21: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x510f23: call 0x50dc50
  esp-=4; W32(esp,0x510f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f28: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x510f2c: cmp dword ptr [edi + 0x70], eax
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x510f2f: je 0x511d16
  if ((fa==fb)) goto L_00511d16;
  // 0x510f35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f37: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f39: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510f3e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510f3f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510f44: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x510f49: call 0x46cdf0
  esp-=4; W32(esp,0x510f4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f4e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510f51: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510f54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x510f55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510f56: call 0x4ed1b0
  esp-=4; W32(esp,0x510f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f5b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510f5e: jmp 0x511d16
  goto L_00511d16;
L_00510f63:;
  // 0x510f63: call 0x50cf10
  esp-=4; W32(esp,0x510f68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510f6a: je 0x510fc2
  if ((fr==0)) goto L_00510fc2;
  // 0x510f6c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x510f6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510f6f: call 0x5d2550
  esp-=4; W32(esp,0x510f74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f76: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x510f79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x510f7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x510f7b: call 0x4f1e40
  esp-=4; W32(esp,0x510f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x510f84: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x510f89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x510f8a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x510f8f: push 0x13b
  { uint32_t v=0x13bu; esp-=4; W32(esp,v); }
  // 0x510f94: call 0x46cdf0
  esp-=4; W32(esp,0x510f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510f99: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x510f9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x510f9d: call 0x472fe0
  esp-=4; W32(esp,0x510fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510fa2: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x510fa5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x510fab: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510fae: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x510fb0: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x510fb2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x510fb5: call 0x50cee0
  esp-=4; W32(esp,0x510fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510fba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510fbd: jmp 0x511d16
  goto L_00511d16;
L_00510fc2:;
  // 0x510fc2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510fc4: call 0x50dbc0
  esp-=4; W32(esp,0x510fc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510fc9: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x510fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x510fce: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x510fd0: call 0x50dc00
  esp-=4; W32(esp,0x510fd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510fd5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x510fd8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x510fda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x510fdc: je 0x511043
  if ((fr==0)) goto L_00511043;
  // 0x510fde: fld qword ptr [0x68e4f8]
  y1=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x510fe4: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x510fe6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x510fec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x510fee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x510ff1: jp 0x510fff
  if (pf) goto L_00510fff;
  // 0x510ff3: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x510ff5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x510ff6: call 0x5d2550
  esp-=4; W32(esp,0x510ffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x510ffb: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x510ffd: jmp 0x511009
  goto L_00511009;
L_00510fff:;
  // 0x510fff: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x511001: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511002: call 0x5d2550
  esp-=4; W32(esp,0x511007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511007: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_00511009:;
  // 0x511009: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51100a: call 0x5d2530
  esp-=4; W32(esp,0x51100fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51100f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511012: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511017: jne 0x51102f
  if ((fa!=fb)) goto L_0051102f;
  // 0x511019: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x51101c: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51101f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511020: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x511022: call 0x50cee0
  esp-=4; W32(esp,0x511027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511027: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51102a: jmp 0x511124
  goto L_00511124;
L_0051102f:;
  // 0x51102f: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511032: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x511038: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x51103e: jmp 0x511124
  goto L_00511124;
L_00511043:;
  // 0x511043: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x511045: call 0x50cd90
  esp-=4; W32(esp,0x51104au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51104a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51104c: je 0x511094
  if ((fr==0)) goto L_00511094;
  // 0x51104e: fld qword ptr [0x68e4f8]
  y1=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x511054: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x511056: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x51105c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x51105e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x511061: jp 0x511067
  if (pf) goto L_00511067;
  // 0x511063: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x511065: jmp 0x511069
  goto L_00511069;
L_00511067:;
  // 0x511067: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_00511069:;
  // 0x511069: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51106a: call 0x5d2550
  esp-=4; W32(esp,0x51106fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51106f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511072: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511077: jne 0x5110e5
  if ((fa!=fb)) goto L_005110e5;
  // 0x511079: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x51107b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51107c: call 0x5d2530
  esp-=4; W32(esp,0x511081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511081: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x511084: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511087: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511088: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x51108a: call 0x50cee0
  esp-=4; W32(esp,0x51108fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51108f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511092: jmp 0x511108
  goto L_00511108;
L_00511094:;
  // 0x511094: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x511096: call 0x50cdd0
  esp-=4; W32(esp,0x51109bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51109b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51109d: je 0x511101
  if ((fr==0)) goto L_00511101;
  // 0x51109f: fld qword ptr [0x68e4f8]
  y1=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x5110a5: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x5110a7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5110ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5110af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5110b2: jp 0x5110b8
  if (pf) goto L_005110b8;
  // 0x5110b4: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5110b6: jmp 0x5110ba
  goto L_005110ba;
L_005110b8:;
  // 0x5110b8: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_005110ba:;
  // 0x5110ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5110bb: call 0x5d2550
  esp-=4; W32(esp,0x5110c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5110c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5110c3: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5110c8: jne 0x5110e5
  if ((fa!=fb)) goto L_005110e5;
  // 0x5110ca: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5110cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5110cd: call 0x5d2530
  esp-=4; W32(esp,0x5110d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5110d2: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x5110d5: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5110d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5110d9: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5110db: call 0x50cee0
  esp-=4; W32(esp,0x5110e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5110e0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5110e3: jmp 0x511108
  goto L_00511108;
L_005110e5:;
  // 0x5110e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5110e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5110e8: call 0x5d2530
  esp-=4; W32(esp,0x5110edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5110ed: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5110f0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5110f3: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x5110f9: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x5110ff: jmp 0x511108
  goto L_00511108;
L_00511101:;
  // 0x511101: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x511103: call 0x50dc50
  esp-=4; W32(esp,0x511108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00511108:;
  // 0x511108: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51110a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51110c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511111: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511112: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511117: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x51111c: call 0x46cdf0
  esp-=4; W32(esp,0x511121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511121: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511124:;
  // 0x511124: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511126: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511127: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51112a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51112b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51112c: call 0x4ed1b0
  esp-=4; W32(esp,0x511131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511131: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511134: jmp 0x511d16
  goto L_00511d16;
L_00511139:;
  // 0x511139: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51113b: call 0x50dbc0
  esp-=4; W32(esp,0x511140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511140: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511143: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511144: call 0x60bae0
  esp-=4; W32(esp,0x511149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511149: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x51114c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x51114f: call 0x60baa0
  esp-=4; W32(esp,0x511154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511154: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511158: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x51115c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51115d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51115f: call 0x50dc00
  esp-=4; W32(esp,0x511164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511164: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511167: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511169: je 0x5111ae
  if ((fr==0)) goto L_005111ae;
  // 0x51116b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x51116f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x511175: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x511177: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51117a: jne 0x511180
  if ((fr!=0)) goto L_00511180;
  // 0x51117c: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x51117e: jmp 0x511182
  goto L_00511182;
L_00511180:;
  // 0x511180: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_00511182:;
  // 0x511182: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511183: call 0x5d2550
  esp-=4; W32(esp,0x511188u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511188: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51118b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x51118d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51118e: call 0x5d2530
  esp-=4; W32(esp,0x511193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511193: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511196: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511199: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x5111a3: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x5111a9: jmp 0x511124
  goto L_00511124;
L_005111ae:;
  // 0x5111ae: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5111b0: call 0x50cdd0
  esp-=4; W32(esp,0x5111b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5111b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5111b7: je 0x511101
  if ((fr==0)) goto L_00511101;
  // 0x5111bd: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5111c1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5111c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5111c9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5111cc: jne 0x5111d2
  if ((fr!=0)) goto L_005111d2;
  // 0x5111ce: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5111d0: jmp 0x5111d4
  goto L_005111d4;
L_005111d2:;
  // 0x5111d2: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_005111d4:;
  // 0x5111d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5111d5: call 0x5d2550
  esp-=4; W32(esp,0x5111dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5111da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5111dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5111df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5111e0: call 0x5d2530
  esp-=4; W32(esp,0x5111e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5111e5: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5111e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5111ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5111ec: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5111f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5111f2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5111f7: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5111fc: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511206: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x51120c: call 0x46cdf0
  esp-=4; W32(esp,0x511211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511211: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511214: jmp 0x511124
  goto L_00511124;
L_00511219:;
  // 0x511219: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51121b: call 0x50dbc0
  esp-=4; W32(esp,0x511220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511220: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511223: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511224: call 0x60bae0
  esp-=4; W32(esp,0x511229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511229: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x51122c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x51122f: call 0x60baa0
  esp-=4; W32(esp,0x511234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511234: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511238: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x51123c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51123d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51123f: call 0x50dc00
  esp-=4; W32(esp,0x511244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511244: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511247: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511249: je 0x511298
  if ((fr==0)) goto L_00511298;
  // 0x51124b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x51124f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x511255: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x511257: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x51125a: jne 0x511260
  if ((fr!=0)) goto L_00511260;
  // 0x51125c: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x51125e: jmp 0x511262
  goto L_00511262;
L_00511260:;
  // 0x511260: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_00511262:;
  // 0x511262: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511263: call 0x5d2550
  esp-=4; W32(esp,0x511268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511268: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51126b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x51126d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51126e: call 0x5d2530
  esp-=4; W32(esp,0x511273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511273: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511276: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511278: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511279: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51127a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51127b: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511285: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x51128b: call 0x4ed1b0
  esp-=4; W32(esp,0x511290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511290: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511293: jmp 0x511d16
  goto L_00511d16;
L_00511298:;
  // 0x511298: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x51129a: call 0x50cdd0
  esp-=4; W32(esp,0x51129fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51129f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5112a1: je 0x511309
  if ((fr==0)) goto L_00511309;
  // 0x5112a3: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5112a7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5112ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5112af: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5112b2: jne 0x5112b8
  if ((fr!=0)) goto L_005112b8;
  // 0x5112b4: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5112b6: jmp 0x5112ba
  goto L_005112ba;
L_005112b8:;
  // 0x5112b8: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_005112ba:;
  // 0x5112ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5112bb: call 0x5d2550
  esp-=4; W32(esp,0x5112c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5112c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5112c3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5112c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5112c6: call 0x5d2530
  esp-=4; W32(esp,0x5112cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5112cb: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5112ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5112d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5112d2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5112d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5112d8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5112dd: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5112e2: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x5112ec: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x5112f2: call 0x46cdf0
  esp-=4; W32(esp,0x5112f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5112f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5112f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5112fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5112fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5112fc: call 0x4ed1b0
  esp-=4; W32(esp,0x511301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511301: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511304: jmp 0x511d16
  goto L_00511d16;
L_00511309:;
  // 0x511309: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x51130b: call 0x50dc50
  esp-=4; W32(esp,0x511310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511310: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x511314: cmp dword ptr [edi + 0x70], ecx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00511317:;
  // 0x511317: je 0x511d16
  if (zf) goto L_00511d16;
  // 0x51131d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51131f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511321: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511326: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511327: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51132c: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x511331: call 0x46cdf0
  esp-=4; W32(esp,0x511336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511336: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511338: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511339: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51133c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51133d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51133e: call 0x4ed1b0
  esp-=4; W32(esp,0x511343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511343: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511346: jmp 0x511d16
  goto L_00511d16;
L_0051134b:;
  // 0x51134b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51134d: call 0x50dbc0
  esp-=4; W32(esp,0x511352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511352: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511356: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511357: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511359: call 0x50dc00
  esp-=4; W32(esp,0x51135eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51135e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511361: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511363: je 0x511390
  if ((fr==0)) goto L_00511390;
  // 0x511365: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x511367: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511368: call 0x5d2550
  esp-=4; W32(esp,0x51136du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51136d: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x51136f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511370: call 0x5d2530
  esp-=4; W32(esp,0x511375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511375: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511378: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51137b: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511385: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x51138b: jmp 0x510ebd
  goto L_00510ebd;
L_00511390:;
  // 0x511390: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x511392: call 0x50cdd0
  esp-=4; W32(esp,0x511397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511397: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511399: je 0x5113df
  if ((fr==0)) goto L_005113df;
  // 0x51139b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x51139d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51139e: call 0x5d2550
  esp-=4; W32(esp,0x5113a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5113a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5113a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5113a6: call 0x5d2530
  esp-=4; W32(esp,0x5113abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5113ab: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5113ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5113b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5113b2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5113b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5113b8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5113bd: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5113c2: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x5113cc: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x5113d2: call 0x46cdf0
  esp-=4; W32(esp,0x5113d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5113d7: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5113da: jmp 0x510ebd
  goto L_00510ebd;
L_005113df:;
  // 0x5113df: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5113e1: call 0x50dc50
  esp-=4; W32(esp,0x5113e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5113e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5113e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5113ea: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5113ef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5113f0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5113f5: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5113fa: call 0x46cdf0
  esp-=4; W32(esp,0x5113ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5113ff: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511402: jmp 0x510ebd
  goto L_00510ebd;
L_00511407:;
  // 0x511407: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511409: call 0x50dbc0
  esp-=4; W32(esp,0x51140eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51140e: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511412: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511413: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511415: call 0x50dc00
  esp-=4; W32(esp,0x51141au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51141a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51141d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51141f: je 0x511456
  if ((fr==0)) goto L_00511456;
  // 0x511421: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x511423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511424: call 0x5d2550
  esp-=4; W32(esp,0x511429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511429: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x51142b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51142c: call 0x5d2530
  esp-=4; W32(esp,0x511431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511431: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511434: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511436: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511437: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51143a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51143b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51143c: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511446: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x51144c: call 0x4ed1b0
  esp-=4; W32(esp,0x511451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511451: jmp 0x511d13
  goto L_00511d13;
L_00511456:;
  // 0x511456: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x511458: call 0x50cdd0
  esp-=4; W32(esp,0x51145du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51145d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x51145f: je 0x5114b2
  if ((fr==0)) goto L_005114b2;
  // 0x511461: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x511463: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511464: call 0x5d2550
  esp-=4; W32(esp,0x511469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511469: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x51146b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51146c: call 0x5d2530
  esp-=4; W32(esp,0x511471u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511471: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511474: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511476: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511478: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x51147d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51147e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511483: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x511488: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511492: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x511498: call 0x46cdf0
  esp-=4; W32(esp,0x51149du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51149d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51149f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5114a0: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5114a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5114a4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5114a5: call 0x4ed1b0
  esp-=4; W32(esp,0x5114aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114aa: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5114ad: jmp 0x511d16
  goto L_00511d16;
L_005114b2:;
  // 0x5114b2: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5114b4: call 0x50dc50
  esp-=4; W32(esp,0x5114b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114b9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5114bd: cmp dword ptr [edi + 0x70], edx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5114c0: jmp 0x511317
  goto L_00511317;
L_005114c5:;
  // 0x5114c5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5114c7: call 0x50dbc0
  esp-=4; W32(esp,0x5114ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114cc: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5114d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5114d1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5114d3: call 0x50dc00
  esp-=4; W32(esp,0x5114d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5114db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5114dd: je 0x511517
  if ((fr==0)) goto L_00511517;
  // 0x5114df: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5114e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5114e2: call 0x5d2550
  esp-=4; W32(esp,0x5114e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114e7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5114e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5114ea: call 0x5d2530
  esp-=4; W32(esp,0x5114efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5114ef: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5114f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5114f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5114f5: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5114f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5114f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5114fa: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511504: mov dword ptr [ebp + 0x124], edx
  W32((uint32_t)(ebp+0x124u),edx);
  // 0x51150a: call 0x4ed1b0
  esp-=4; W32(esp,0x51150fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51150f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511512: jmp 0x5115a9
  goto L_005115a9;
L_00511517:;
  // 0x511517: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x511519: call 0x50cdd0
  esp-=4; W32(esp,0x51151eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51151e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511520: je 0x511570
  if ((fr==0)) goto L_00511570;
  // 0x511522: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x511524: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511525: call 0x5d2550
  esp-=4; W32(esp,0x51152au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51152a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x51152c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51152d: call 0x5d2530
  esp-=4; W32(esp,0x511532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511532: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511535: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511537: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511539: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x51153e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51153f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511544: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x511549: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x511553: mov dword ptr [ebp + 0x124], ecx
  W32((uint32_t)(ebp+0x124u),ecx);
  // 0x511559: call 0x46cdf0
  esp-=4; W32(esp,0x51155eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51155e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511560: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511561: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511564: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511565: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511566: call 0x4ed1b0
  esp-=4; W32(esp,0x51156bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51156b: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51156e: jmp 0x5115a9
  goto L_005115a9;
L_00511570:;
  // 0x511570: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x511572: call 0x50dc50
  esp-=4; W32(esp,0x511577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511577: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x51157b: cmp dword ptr [edi + 0x70], eax
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51157e: je 0x5115a9
  if ((fa==fb)) goto L_005115a9;
  // 0x511580: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511582: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511584: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511589: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51158a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x51158f: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x511594: call 0x46cdf0
  esp-=4; W32(esp,0x511599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511599: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51159b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51159c: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51159f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5115a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5115a1: call 0x4ed1b0
  esp-=4; W32(esp,0x5115a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5115a6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005115a9:;
  // 0x5115a9: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x5115ad: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x5115b1: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5115b5: jbe 0x511d16
  if ((fa<=fb)) goto L_00511d16;
  // 0x5115bb: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
  // 0x5115c1: jmp 0x511d16
  goto L_00511d16;
L_005115c6:;
  // 0x5115c6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5115c8: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5115cb: je 0x5115db
  if ((fa==fb)) goto L_005115db;
  // 0x5115cd: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5115d0: je 0x5115db
  if ((fa==fb)) goto L_005115db;
  // 0x5115d2: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5115d5: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
L_005115db:;
  // 0x5115db: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5115de: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5115e2: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5115e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5115e6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5115e8: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5115eb: call 0x50dc00
  esp-=4; W32(esp,0x5115f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5115f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5115f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5115f5: je 0x511d16
  if ((fr==0)) goto L_00511d16;
L_005115fb:;
  // 0x5115fb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5115fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5115fe: call 0x5d2530
  esp-=4; W32(esp,0x511603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511603: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511606: jmp 0x511d16
  goto L_00511d16;
L_0051160b:;
  // 0x51160b: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511610: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x511616: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511618: call 0x50dbc0
  esp-=4; W32(esp,0x51161du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51161d: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511620: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511621: call 0x60bae0
  esp-=4; W32(esp,0x511626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511626: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x511629: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x51162c: call 0x60baa0
  esp-=4; W32(esp,0x511631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x511631: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511635: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x511639: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x51163a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51163c: call 0x50dc00
  esp-=4; W32(esp,0x511641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511641: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511644: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511646: je 0x5116a5
  if ((fr==0)) goto L_005116a5;
  // 0x511648: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x51164c: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x51164e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x511654: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x511656: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x511659: jp 0x511680
  if (pf) goto L_00511680;
  // 0x51165b: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x51165d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51165e: call 0x5d2550
  esp-=4; W32(esp,0x511663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511663: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x511665: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511666: call 0x5d2530
  esp-=4; W32(esp,0x51166bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51166b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51166e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511670: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511671: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511672: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511673: call 0x4ed1b0
  esp-=4; W32(esp,0x511678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511678: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51167b: jmp 0x511d16
  goto L_00511d16;
L_00511680:;
  // 0x511680: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x511682: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511683: call 0x5d2550
  esp-=4; W32(esp,0x511688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511688: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x51168a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51168b: call 0x5d2530
  esp-=4; W32(esp,0x511690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511690: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511693: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511695: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511696: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511697: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511698: call 0x4ed1b0
  esp-=4; W32(esp,0x51169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51169d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5116a0: jmp 0x511d16
  goto L_00511d16;
L_005116a5:;
  // 0x5116a5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5116a7: call 0x50cd90
  esp-=4; W32(esp,0x5116acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050cd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5116ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5116ae: je 0x5116dd
  if ((fr==0)) goto L_005116dd;
  // 0x5116b0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5116b4: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x5116b6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5116bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5116be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5116c1: jp 0x5116c7
  if (pf) goto L_005116c7;
  // 0x5116c3: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5116c5: jmp 0x5116c9
  goto L_005116c9;
L_005116c7:;
  // 0x5116c7: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_005116c9:;
  // 0x5116c9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5116ca: call 0x5d2550
  esp-=4; W32(esp,0x5116cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5116cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5116d2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5116d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5116d5: call 0x5d2530
  esp-=4; W32(esp,0x5116dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5116da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005116dd:;
  // 0x5116dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5116df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5116e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5116e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5116e2: call 0x4ed1b0
  esp-=4; W32(esp,0x5116e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5116e7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5116ea: jmp 0x511d16
  goto L_00511d16;
L_005116ef:;
  // 0x5116ef: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5116f2: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x5116f8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5116fa: call 0x50dbc0
  esp-=4; W32(esp,0x5116ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5116ff: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x511703: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x511707: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51170b: jbe 0x511713
  if ((fa<=fb)) goto L_00511713;
  // 0x51170d: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_00511713:;
  // 0x511713: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511717: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511718: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51171a: call 0x50dc00
  esp-=4; W32(esp,0x51171fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51171f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511722: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x511724: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511726: je 0x511747
  if ((fr==0)) goto L_00511747;
  // 0x511728: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x51172a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51172b: call 0x5d2530
  esp-=4; W32(esp,0x511730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511730: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511733: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511736: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x51173c: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x511742: jmp 0x511d16
  goto L_00511d16;
L_00511747:;
  // 0x511747: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51174c: jb 0x511780
  if ((fa<fb)) goto L_00511780;
  // 0x51174e: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x511750: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511751: mov word ptr [edi + 0x5c], si
  W16((uint32_t)(edi+0x5cu),(esi&0xffffu));
  // 0x511755: call 0x5d2550
  esp-=4; W32(esp,0x51175au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51175a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x51175b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51175c: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51175f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511760: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511761: call 0x4ed1b0
  esp-=4; W32(esp,0x511766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511766: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511767: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x511768: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x51176d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x51176e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511773: push 0x138
  { uint32_t v=0x138u; esp-=4; W32(esp,v); }
  // 0x511778: call 0x46cdf0
  esp-=4; W32(esp,0x51177du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51177d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511780:;
  // 0x511780: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x511783: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
  // 0x511789: mov dword ptr [ebp + 0x124], eax
  W32((uint32_t)(ebp+0x124u),eax);
  // 0x51178f: jmp 0x511d16
  goto L_00511d16;
L_00511794:;
  // 0x511794: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511799: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x51179f: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5117a2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5117a4: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5117a7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5117a9: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5117ac: call 0x50dc00
  esp-=4; W32(esp,0x5117b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5117b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5117b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5117b6: je 0x5117d1
  if ((fr==0)) goto L_005117d1;
  // 0x5117b8: cmp word ptr [edi + 0x152], 0x1a
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5117c0: jne 0x5117c6
  if ((fa!=fb)) goto L_005117c6;
  // 0x5117c2: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5117c4: jmp 0x5117c8
  goto L_005117c8;
L_005117c6:;
  // 0x5117c6: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_005117c8:;
  // 0x5117c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5117c9: call 0x5d2530
  esp-=4; W32(esp,0x5117ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5117ce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005117d1:;
  // 0x5117d1: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5117d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5117d5: call 0x472fe0
  esp-=4; W32(esp,0x5117dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5117da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5117dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5117dd: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5117e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5117e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5117e2: call 0x4ed1b0
  esp-=4; W32(esp,0x5117e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5117e7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5117ea: jmp 0x511d16
  goto L_00511d16;
L_005117ef:;
  // 0x5117ef: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5117f2: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5117f5: ja 0x511d16
  if ((fa>fb)) goto L_00511d16;
  // 0x5117fb: movzx eax, byte ptr [eax + 0x511da0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x511da0u)));
  // 0x511802: jmp dword ptr [eax*4 + 0x511d94]
  { uint32_t t=R32((uint32_t)(eax*4u+0x511d94u)); switch (t) { case 0x511809u: goto L_00511809; case 0x5118b5u: goto L_005118b5; case 0x51191bu: goto L_0051191b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00511809:;
  // 0x511809: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51180c: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511810: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511813: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511814: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511816: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511819: call 0x50dc00
  esp-=4; W32(esp,0x51181eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51181e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511821: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511823: je 0x511832
  if ((fr==0)) goto L_00511832;
  // 0x511825: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x511827: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511828: call 0x5d2530
  esp-=4; W32(esp,0x51182du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51182d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511830: jmp 0x511864
  goto L_00511864;
L_00511832:;
  // 0x511832: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511837: jne 0x51183d
  if ((fa!=fb)) goto L_0051183d;
  // 0x511839: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x51183b: jmp 0x51183f
  goto L_0051183f;
L_0051183d:;
  // 0x51183d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_0051183f:;
  // 0x51183f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511840: call 0x5d2530
  esp-=4; W32(esp,0x511845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511845: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511848: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51184a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x51184c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511851: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511852: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511857: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x51185c: call 0x46cdf0
  esp-=4; W32(esp,0x511861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511861: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511864:;
  // 0x511864: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x511866: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511867: call 0x5d2550
  esp-=4; W32(esp,0x51186cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51186c: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x51186f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511870: call 0x472fe0
  esp-=4; W32(esp,0x511875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511875: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x511879: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x51187c: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511880: jne 0x511896
  if ((fa!=fb)) goto L_00511896;
  // 0x511882: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511884: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511887: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511888: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511889: call 0x5b5820
  esp-=4; W32(esp,0x51188eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x51188e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511891: jmp 0x511d16
  goto L_00511d16;
L_00511896:;
  // 0x511896: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51189a: je 0x511d16
  if ((fa==fb)) goto L_00511d16;
  // 0x5118a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5118a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5118a3: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5118a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5118a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5118a8: call 0x4ed1b0
  esp-=4; W32(esp,0x5118adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5118ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5118b0: jmp 0x511d16
  goto L_00511d16;
L_005118b5:;
  // 0x5118b5: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x5118b8: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x5118bc: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x5118bf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5118c0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5118c2: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5118c5: call 0x50dc00
  esp-=4; W32(esp,0x5118cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5118ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5118cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5118cf: jne 0x51194b
  if ((fr!=0)) goto L_0051194b;
  // 0x5118d1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_005118d3:;
  // 0x5118d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5118d4: call 0x5d2530
  esp-=4; W32(esp,0x5118d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5118d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5118db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5118dd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5118e2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5118e3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5118e8: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5118ed: call 0x46cdf0
  esp-=4; W32(esp,0x5118f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5118f2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005118f5:;
  // 0x5118f5: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5118f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5118f8: call 0x5d2550
  esp-=4; W32(esp,0x5118fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5118fd: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x511900: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511901: call 0x472fe0
  esp-=4; W32(esp,0x511906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511906: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511908: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511909: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x51190c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x51190d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x51190e: call 0x4ed1b0
  esp-=4; W32(esp,0x511913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511913: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511916: jmp 0x511d16
  goto L_00511d16;
L_0051191b:;
  // 0x51191b: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51191e: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511921: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511924: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x511928: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x51192c: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511930: jbe 0x511938
  if ((fa<=fb)) goto L_00511938;
  // 0x511932: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_00511938:;
  // 0x511938: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x51193c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51193d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51193f: call 0x50dc00
  esp-=4; W32(esp,0x511944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511944: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511947: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511949: je 0x511958
  if ((fr==0)) goto L_00511958;
L_0051194b:;
  // 0x51194b: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x51194d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51194e: call 0x5d2530
  esp-=4; W32(esp,0x511953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511953: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511956: jmp 0x5118f5
  goto L_005118f5;
L_00511958:;
  // 0x511958: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x51195a: jmp 0x5118d3
  goto L_005118d3;
L_0051195f:;
  // 0x51195f: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511962: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x511968: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x51196b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x51196e: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511971: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x511975: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x511979: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x51197d: jbe 0x511985
  if ((fa<=fb)) goto L_00511985;
  // 0x51197f: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_00511985:;
  // 0x511985: movzx edx, word ptr [ebx + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511989: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x51198a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x51198c: call 0x50dc00
  esp-=4; W32(esp,0x511991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511991: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511994: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511996: je 0x5119a8
  if ((fr==0)) goto L_005119a8;
  // 0x511998: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x51199a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x51199b: call 0x5d2530
  esp-=4; W32(esp,0x5119a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5119a0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5119a3: jmp 0x511d16
  goto L_00511d16;
L_005119a8:;
  // 0x5119a8: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5119ad: jb 0x511d16
  if ((fa<fb)) goto L_00511d16;
  // 0x5119b3: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5119b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5119b6: mov word ptr [edi + 0x5c], 0
  W16((uint32_t)(edi+0x5cu),0x0u);
  // 0x5119bc: call 0x5d2550
  esp-=4; W32(esp,0x5119c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5119c1: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5119c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5119c5: call 0x472fe0
  esp-=4; W32(esp,0x5119cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5119ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5119cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5119cd: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5119d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_005119d1:;
  // 0x5119d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5119d2: call 0x4ed1b0
  esp-=4; W32(esp,0x5119d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5119d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5119d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5119db: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5119e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5119e1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5119e6: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x5119eb: call 0x46cdf0
  esp-=4; W32(esp,0x5119f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5119f0: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5119f3: jmp 0x511d16
  goto L_00511d16;
L_005119f8:;
  // 0x5119f8: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x5119fb: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5119fe: ja 0x511d16
  if ((fa>fb)) goto L_00511d16;
  // 0x511a04: movzx edx, byte ptr [eax + 0x511db8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x511db8u)));
  // 0x511a0b: jmp dword ptr [edx*4 + 0x511dac]
  { uint32_t t=R32((uint32_t)(edx*4u+0x511dacu)); switch (t) { case 0x511a12u: goto L_00511a12; case 0x511aa3u: goto L_00511aa3; case 0x511ad0u: goto L_00511ad0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00511a12:;
  // 0x511a12: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511a15: movzx eax, word ptr [ebx + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511a19: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511a1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511a1d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511a1f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511a22: call 0x50dc00
  esp-=4; W32(esp,0x511a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a27: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511a2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511a2c: je 0x511a3b
  if ((fr==0)) goto L_00511a3b;
  // 0x511a2e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x511a30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511a31: call 0x5d2530
  esp-=4; W32(esp,0x511a36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a36: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511a39: jmp 0x511a6d
  goto L_00511a6d;
L_00511a3b:;
  // 0x511a3b: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511a40: jne 0x511a46
  if ((fa!=fb)) goto L_00511a46;
  // 0x511a42: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x511a44: jmp 0x511a48
  goto L_00511a48;
L_00511a46:;
  // 0x511a46: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00511a48:;
  // 0x511a48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511a49: call 0x5d2530
  esp-=4; W32(esp,0x511a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a4e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511a51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511a53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511a55: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511a5a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511a5b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511a60: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x511a65: call 0x46cdf0
  esp-=4; W32(esp,0x511a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a6a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511a6d:;
  // 0x511a6d: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x511a6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511a70: call 0x5d2550
  esp-=4; W32(esp,0x511a75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a75: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x511a78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511a79: call 0x472fe0
  esp-=4; W32(esp,0x511a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a7e: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x511a82: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511a85: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511a89: jne 0x511c3b
  if ((fa!=fb)) goto L_00511c3b;
L_00511a8f:;
  // 0x511a8f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511a91: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511a94: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511a95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511a96: call 0x5b5820
  esp-=4; W32(esp,0x511a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511a9b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511a9e: jmp 0x511d16
  goto L_00511d16;
L_00511aa3:;
  // 0x511aa3: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511aa6: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511aaa: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511aad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511aae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511ab0: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511ab3: call 0x50dc00
  esp-=4; W32(esp,0x511ab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511ab8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511abb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511abd: je 0x511acc
  if ((fr==0)) goto L_00511acc;
L_00511abf:;
  // 0x511abf: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x511ac1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511ac2: call 0x5d2530
  esp-=4; W32(esp,0x511ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511ac7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511aca: jmp 0x511b24
  goto L_00511b24;
L_00511acc:;
  // 0x511acc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x511ace: jmp 0x511b02
  goto L_00511b02;
L_00511ad0:;
  // 0x511ad0: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511ad3: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511ad6: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511ad9: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x511add: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x511ae1: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511ae5: jbe 0x511aed
  if ((fa<=fb)) goto L_00511aed;
  // 0x511ae7: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_00511aed:;
  // 0x511aed: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511af1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511af2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511af4: call 0x50dc00
  esp-=4; W32(esp,0x511af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511af9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511afc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511afe: jne 0x511abf
  if ((fr!=0)) goto L_00511abf;
  // 0x511b00: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_00511b02:;
  // 0x511b02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511b03: call 0x5d2530
  esp-=4; W32(esp,0x511b08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511b0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511b0c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511b11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511b12: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511b17: push 0x13a
  { uint32_t v=0x13au; esp-=4; W32(esp,v); }
  // 0x511b1c: call 0x46cdf0
  esp-=4; W32(esp,0x511b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b21: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511b24:;
  // 0x511b24: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x511b26: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511b27: call 0x5d2550
  esp-=4; W32(esp,0x511b2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b2c: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x511b2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511b30: call 0x472fe0
  esp-=4; W32(esp,0x511b35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511b37: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511b38: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511b3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511b3c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511b3d: call 0x4ed1b0
  esp-=4; W32(esp,0x511b42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b42: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511b45: jmp 0x511d16
  goto L_00511d16;
L_00511b4a:;
  // 0x511b4a: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511b4d: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x511b53: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511b56: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511b59: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511b5c: inc word ptr [edi + 0x5c]
  { uint32_t r=(R16((uint32_t)(edi+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x5cu),r); }
  // 0x511b60: mov ax, word ptr [edi + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x5cu)))&0xffffu);
  // 0x511b64: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511b68: jbe 0x511b70
  if ((fa<=fb)) goto L_00511b70;
  // 0x511b6a: mov word ptr [edi + 0x5c], 0x1e
  W16((uint32_t)(edi+0x5cu),0x1eu);
L_00511b70:;
  // 0x511b70: movzx ecx, word ptr [ebx + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x20u)));
  // 0x511b74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511b75: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511b77: call 0x50dc00
  esp-=4; W32(esp,0x511b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511b7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511b81: jne 0x5115fb
  if ((fr!=0)) goto L_005115fb;
  // 0x511b87: cmp word ptr [edi + 0x5c], 3
  { uint32_t a=R16((uint32_t)(edi+0x5cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511b8c: jb 0x511d16
  if ((fa<fb)) goto L_00511d16;
  // 0x511b92: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x511b94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511b95: mov word ptr [edi + 0x5c], ax
  W16((uint32_t)(edi+0x5cu),(eax&0xffffu));
  // 0x511b99: call 0x5d2550
  esp-=4; W32(esp,0x511b9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511b9e: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x511ba1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511ba2: call 0x472fe0
  esp-=4; W32(esp,0x511ba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511ba7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511ba9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511baa: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511bad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511bae: jmp 0x5119d1
  goto L_005119d1;
L_00511bb3:;
  // 0x511bb3: cmp word ptr [ebx + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511bb8: jne 0x511d16
  if ((fa!=fb)) goto L_00511d16;
  // 0x511bbe: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511bc1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x511bc3: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x511bc6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x511bc8: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x511bcb: call 0x50dc00
  esp-=4; W32(esp,0x511bd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511bd0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511bd3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511bd5: je 0x5117d1
  if ((fr==0)) goto L_005117d1;
  // 0x511bdb: cmp word ptr [edi + 0x152], 0x20
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511be3: jne 0x5117c6
  if ((fa!=fb)) goto L_005117c6;
  // 0x511be9: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x511beb: jmp 0x5117c8
  goto L_005117c8;
L_00511bf0:;
  // 0x511bf0: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x511bf3: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511bf6: ja 0x511d16
  if ((fa>fb)) goto L_00511d16;
  // 0x511bfc: movzx eax, byte ptr [eax + 0x511dcc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x511dccu)));
  // 0x511c03: jmp dword ptr [eax*4 + 0x511dc4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x511dc4u)); switch (t) { case 0x511c0au: goto L_00511c0a; case 0x511c5au: goto L_00511c5a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00511c0a:;
  // 0x511c0a: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511c0d: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x511c13: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x511c15: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x511c18: jp 0x511c21
  if (pf) goto L_00511c21;
  // 0x511c1a: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_00511c21:;
  // 0x511c21: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x511c24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511c25: call 0x472fe0
  esp-=4; W32(esp,0x511c2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511c2a: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x511c2e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511c31: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511c35: je 0x511a8f
  if ((fa==fb)) goto L_00511a8f;
L_00511c3b:;
  // 0x511c3b: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511c3f: je 0x511d16
  if ((fa==fb)) goto L_00511d16;
  // 0x511c45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511c47: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511c48: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511c4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511c4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511c4d: call 0x4ed1b0
  esp-=4; W32(esp,0x511c52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511c52: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511c55: jmp 0x511d16
  goto L_00511d16;
L_00511c5a:;
  // 0x511c5a: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x511c5d: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x511c63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x511c65: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x511c68: jp 0x511c71
  if (pf) goto L_00511c71;
  // 0x511c6a: mov dword ptr [ebx + 0x4c], 0x3f800000
  W32((uint32_t)(ebx+0x4cu),0x3f800000u);
L_00511c71:;
  // 0x511c71: cmp dword ptr [edi + 0x70], ecx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511c74: je 0x511d16
  if ((fa==fb)) goto L_00511d16;
  // 0x511c7a: jmp 0x5117d1
  goto L_005117d1;
L_00511c7f:;
  // 0x511c7f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511c81: jle 0x511d16
  if (((fr==0||((fr>>31)&1u)))) goto L_00511d16;
  // 0x511c87: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511c8a: jg 0x511d16
  if (((int32_t)fa>(int32_t)fb)) goto L_00511d16;
  // 0x511c90: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x511c92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511c93: call 0x5d2550
  esp-=4; W32(esp,0x511c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511c98: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x511c9a: jmp 0x511caf
  goto L_00511caf;
L_00511c9c:;
  // 0x511c9c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x511c9e: jle 0x511d16
  if (((fr==0||((fr>>31)&1u)))) goto L_00511d16;
  // 0x511ca0: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511ca3: jg 0x511d16
  if (((int32_t)fa>(int32_t)fb)) goto L_00511d16;
  // 0x511ca5: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x511ca7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511ca8: call 0x5d2550
  esp-=4; W32(esp,0x511cadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511cad: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_00511caf:;
  // 0x511caf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x511cb0: call 0x5d2530
  esp-=4; W32(esp,0x511cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511cb5: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x511cb9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511cbc: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511cc0: jne 0x511cd3
  if ((fa!=fb)) goto L_00511cd3;
  // 0x511cc2: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511cc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511cc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x511cc8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511cc9: call 0x5b5820
  esp-=4; W32(esp,0x511cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511cce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511cd1: jmp 0x511ce9
  goto L_00511ce9;
L_00511cd3:;
  // 0x511cd3: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x511cd7: je 0x511ce9
  if ((fa==fb)) goto L_00511ce9;
  // 0x511cd9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511cdb: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x511cde: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511cdf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x511ce0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511ce1: call 0x4ed1b0
  esp-=4; W32(esp,0x511ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511ce6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511ce9:;
  // 0x511ce9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x511ceb: mov dx, word ptr [ebx + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x511cef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x511cf0: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x511cf5: call 0x4dc0d0
  esp-=4; W32(esp,0x511cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511cfa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511cfc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x511cfe: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x511d03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x511d04: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x511d09: push 0x136
  { uint32_t v=0x136u; esp-=4; W32(esp,v); }
  // 0x511d0e: call 0x46cdf0
  esp-=4; W32(esp,0x511d13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00511d13:;
  // 0x511d13: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00511d16:;
  // 0x511d16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00511d17:;
  // 0x511d17: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x511d1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x511d1c: mov dword ptr [edi + 0x70], eax
  W32((uint32_t)(edi+0x70u),eax);
  // 0x511d1f: call 0x5d21f0
  esp-=4; W32(esp,0x511d24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x511d24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511d27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x511d28: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x511d29: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x511d2a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x511d2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
