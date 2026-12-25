#include "x86rt.h"
#include "x86_funcs.h"

void F_004c7da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7da0: call 0x4c7690
  esp-=4; W32(esp,0x4c7da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c7690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c7da5: call 0x4c6e80
  esp-=4; W32(esp,0x4c7daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c7daa: call 0x4c6070
  esp-=4; W32(esp,0x4c7dafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c7daf: jmp 0x4c6e20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6e20(c); return;
}

void F_004c7dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c7dc0: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c7dc5: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7dc8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c7dca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7dcb: cmp eax, 0x2b
  { uint32_t a=eax, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7dce: ja 0x4c7dfd
  if ((fa>fb)) goto L_004c7dfd;
  // 0x4c7dd0: movzx eax, byte ptr [eax + 0x4c8164]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c8164u)));
  // 0x4c7dd7: jmp dword ptr [eax*4 + 0x4c8154]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c8154u)); switch (t) { case 0x4c7ddeu: goto L_004c7dde; case 0x4c7de5u: goto L_004c7de5; case 0x4c7dfdu: goto L_004c7dfd; case 0x4c7e02u: goto L_004c7e02; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c7dde:;
  // 0x4c7dde: mov eax, dword ptr [0x712c5ac]
  eax=(uint32_t)(R32((uint32_t)(0x712c5acu)));
  // 0x4c7de3: jmp 0x4c7df9
  goto L_004c7df9;
L_004c7de5:;
  // 0x4c7de5: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4c7dec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c7ded: je 0x4c7df4
  if (zf) goto L_004c7df4;
  // 0x4c7def: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7df2: jne 0x4c7e02
  if ((fa!=fb)) goto L_004c7e02;
L_004c7df4:;
  // 0x4c7df4: mov eax, dword ptr [0x712c5b0]
  eax=(uint32_t)(R32((uint32_t)(0x712c5b0u)));
L_004c7df9:;
  // 0x4c7df9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7dfb: je 0x4c7e02
  if ((fr==0)) goto L_004c7e02;
L_004c7dfd:;
  // 0x4c7dfd: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_004c7e02:;
  // 0x4c7e02: fld dword ptr [0x712c590]
  y1=((double)rt_f32(R32((uint32_t)(0x712c590u))));
  // 0x4c7e08: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c7e0e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c7e10: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c7e13: jp 0x4c7e1f
  if (pf) goto L_004c7e1f;
  // 0x4c7e15: mov dword ptr [0x712c5b0], 0
  W32((uint32_t)(0x712c5b0u),0x0u);
L_004c7e1f:;
  // 0x4c7e1f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7e21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c7e22: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c7e26: je 0x4c808e
  if ((fr==0)) goto L_004c808e;
  // 0x4c7e2c: call 0x472e40
  esp-=4; W32(esp,0x4c7e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c7e31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7e33: jne 0x4c800c
  if ((fr!=0)) goto L_004c800c;
  // 0x4c7e39: mov eax, dword ptr [0x712c5ac]
  eax=(uint32_t)(R32((uint32_t)(0x712c5acu)));
  // 0x4c7e3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7e40: mov edx, dword ptr [0x712c5b0]
  edx=(uint32_t)(R32((uint32_t)(0x712c5b0u)));
  // 0x4c7e46: jne 0x4c7f0f
  if ((fr!=0)) goto L_004c7f0f;
  // 0x4c7e4c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7e4e: jne 0x4c7f0f
  if ((fr!=0)) goto L_004c7f0f;
  // 0x4c7e54: cmp byte ptr [0x712c453], 1
  { uint32_t a=R8((uint32_t)(0x712c453u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c7e5b: jne 0x4c7e86
  if ((fa!=fb)) goto L_004c7e86;
  // 0x4c7e5d: mov ecx, dword ptr [0x712c324]
  ecx=(uint32_t)(R32((uint32_t)(0x712c324u)));
  // 0x4c7e63: mov edx, dword ptr [0x712c328]
  edx=(uint32_t)(R32((uint32_t)(0x712c328u)));
  // 0x4c7e69: mov eax, dword ptr [0x712c32c]
  eax=(uint32_t)(R32((uint32_t)(0x712c32cu)));
  // 0x4c7e6e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4c7e72: mov ecx, dword ptr [0x712c330]
  ecx=(uint32_t)(R32((uint32_t)(0x712c330u)));
  // 0x4c7e78: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4c7e7c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c7e80: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c7e84: jmp 0x4c7ead
  goto L_004c7ead;
L_004c7e86:;
  // 0x4c7e86: mov edx, dword ptr [0x712c34c]
  edx=(uint32_t)(R32((uint32_t)(0x712c34cu)));
  // 0x4c7e8c: mov eax, dword ptr [0x712c350]
  eax=(uint32_t)(R32((uint32_t)(0x712c350u)));
  // 0x4c7e91: mov ecx, dword ptr [0x712c354]
  ecx=(uint32_t)(R32((uint32_t)(0x712c354u)));
  // 0x4c7e97: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4c7e9b: mov edx, dword ptr [0x712c358]
  edx=(uint32_t)(R32((uint32_t)(0x712c358u)));
  // 0x4c7ea1: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c7ea5: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4c7ea9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
L_004c7ead:;
  // 0x4c7ead: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4c7eb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7eb1: call 0x60bb60
  esp-=4; W32(esp,0x4c7eb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7eb6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c7eba: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4c7ebd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7ebe: call 0x60bb70
  esp-=4; W32(esp,0x4c7ec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7ec3: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c7ec7: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c7ecb: mov dword ptr [0x712c430], 0
  W32((uint32_t)(0x712c430u),0x0u);
  // 0x4c7ed5: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4c7ed9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c7edb: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c7edf: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x4c7ee5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c7ee7: fabs 
  y1=fabs(y1);
  // 0x4c7ee9: fmul dword ptr [0x691fb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb4u))); y1=y1*v; }
  // 0x4c7eef: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7ef5: mov edx, dword ptr [0x712c42c]
  edx=(uint32_t)(R32((uint32_t)(0x712c42cu)));
  // 0x4c7efb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c7efc: call 0x60baa0
  esp-=4; W32(esp,0x4c7f01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7f01: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7f07: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7f0a: jmp 0x4c80a2
  goto L_004c80a2;
L_004c7f0f:;
  // 0x4c7f0f: mov ecx, dword ptr [0x712c5a8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x4c7f15: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7f17: je 0x4c7f39
  if ((fr==0)) goto L_004c7f39;
  // 0x4c7f19: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4c7f1c: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4c7f1e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4c7f21: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4c7f25: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4c7f28: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4c7f2b: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4c7f2f: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c7f33: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c7f37: jmp 0x4c7f7b
  goto L_004c7f7b;
L_004c7f39:;
  // 0x4c7f39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c7f3b: je 0x4c7f5d
  if ((fr==0)) goto L_004c7f5d;
  // 0x4c7f3d: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c7f40: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c7f42: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c7f45: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4c7f49: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c7f4c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c7f4f: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c7f53: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4c7f57: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4c7f5b: jmp 0x4c7f7b
  goto L_004c7f7b;
L_004c7f5d:;
  // 0x4c7f5d: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c7f60: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c7f62: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c7f65: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4c7f69: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c7f6c: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4c7f6f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c7f73: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4c7f77: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
L_004c7f7b:;
  // 0x4c7f7b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c7f7f: fsub dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1-v; }
  // 0x4c7f82: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c7f86: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c7f8a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c7f8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7f8f: fsub dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1-v; }
  // 0x4c7f92: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7f96: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c7f9a: fsub dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1-v; }
  // 0x4c7f9d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c7fa1: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c7fa5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7fa6: call 0x60baf0
  esp-=4; W32(esp,0x4c7fabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7fab: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x4c7fae: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c7fb2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c7fb5: fstp dword ptr [0x712c430]
  W32((uint32_t)(0x712c430u), rt_u32f((float)y1)); (void)0;
  // 0x4c7fbb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c7fbc: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c7fc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7fc1: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c7fc5: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c7fc9: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4c7fcd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c7fcf: fsqrt 
  y1=sqrt(y1);
  // 0x4c7fd1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c7fd4: call 0x60baf0
  esp-=4; W32(esp,0x4c7fd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7fd9: fchs 
  y1=-y1;
  // 0x4c7fdb: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7fe1: mov eax, dword ptr [0x712c42c]
  eax=(uint32_t)(R32((uint32_t)(0x712c42cu)));
  // 0x4c7fe6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c7fe7: call 0x60baa0
  esp-=4; W32(esp,0x4c7fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7fec: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c7ff2: mov ecx, dword ptr [0x712c430]
  ecx=(uint32_t)(R32((uint32_t)(0x712c430u)));
  // 0x4c7ff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c7ff9: call 0x60baa0
  esp-=4; W32(esp,0x4c7ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c7ffe: fstp dword ptr [0x712c430]
  W32((uint32_t)(0x712c430u), rt_u32f((float)y1)); (void)0;
  // 0x4c8004: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8007: jmp 0x4c80a2
  goto L_004c80a2;
L_004c800c:;
  // 0x4c800c: cmp dword ptr [0x712c18c], 0x25
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8013: je 0x4c808e
  if ((fa==fb)) goto L_004c808e;
  // 0x4c8015: mov edx, dword ptr [0x712c10c]
  edx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c801b: mov eax, dword ptr [edx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x4c801e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c801f: call 0x60bb60
  esp-=4; W32(esp,0x4c8024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8024: mov ecx, dword ptr [0x712c10c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c802a: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y1=y1*v; }
  // 0x4c802d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8030: fstp dword ptr [0x712c430]
  W32((uint32_t)(0x712c430u), rt_u32f((float)y1)); (void)0;
  // 0x4c8036: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4c8039: fabs 
  y1=fabs(y1);
  // 0x4c803b: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c8041: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c8043: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c8046: jp 0x4c806b
  if (pf) goto L_004c806b;
  // 0x4c8048: mov ecx, dword ptr [ecx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x4c804b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c804c: call 0x60bb70
  esp-=4; W32(esp,0x4c8051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8051: mov edx, dword ptr [0x712c10c]
  edx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c8057: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y1=y1*v; }
  // 0x4c805a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c805d: fmul dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); y1=y1*v; }
  // 0x4c8063: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8069: jmp 0x4c80a2
  goto L_004c80a2;
L_004c806b:;
  // 0x4c806b: mov eax, dword ptr [ecx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x4c806e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c806f: call 0x60bb70
  esp-=4; W32(esp,0x4c8074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8074: mov ecx, dword ptr [0x712c10c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c807a: fmul dword ptr [ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x34u))); y1=y1*v; }
  // 0x4c807d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8080: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x4c8086: fstp dword ptr [0x712c42c]
  W32((uint32_t)(0x712c42cu), rt_u32f((float)y1)); (void)0;
  // 0x4c808c: jmp 0x4c80a2
  goto L_004c80a2;
L_004c808e:;
  // 0x4c808e: mov dword ptr [0x712c430], 0
  W32((uint32_t)(0x712c430u),0x0u);
  // 0x4c8098: mov dword ptr [0x712c42c], 0
  W32((uint32_t)(0x712c42cu),0x0u);
L_004c80a2:;
  // 0x4c80a2: mov edx, dword ptr [0x712c42c]
  edx=(uint32_t)(R32((uint32_t)(0x712c42cu)));
  // 0x4c80a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c80a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c80aa: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4c80af: push 0x3f266666
  { uint32_t v=0x3f266666u; esp-=4; W32(esp,v); }
  // 0x4c80b4: push 0xbecccccd
  { uint32_t v=0xbecccccdu; esp-=4; W32(esp,v); }
  // 0x4c80b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c80ba: lea edi, [esi + 0x1f8]
  edi=(uint32_t)((uint32_t)(esi+0x1f8u));
  // 0x4c80c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c80c1: call 0x4c9040
  esp-=4; W32(esp,0x4c80c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c80c6: mov eax, dword ptr [0x712c430]
  eax=(uint32_t)(R32((uint32_t)(0x712c430u)));
  // 0x4c80cb: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4c80d0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4c80d5: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x4c80da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c80db: lea ebx, [esi + 0x1fc]
  ebx=(uint32_t)((uint32_t)(esi+0x1fcu));
  // 0x4c80e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c80e2: call 0x4c9040
  esp-=4; W32(esp,0x4c80e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c80e7: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4c80e9: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c80ef: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c80f2: fstp dword ptr [esi + 0x218]
  W32((uint32_t)(esi+0x218u), rt_u32f((float)y1)); (void)0;
  // 0x4c80f8: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c80fa: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c8100: fstp dword ptr [esi + 0x21c]
  W32((uint32_t)(esi+0x21cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8106: call 0x4b4600
  esp-=4; W32(esp,0x4c810bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c810b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c810d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c810e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c810f: je 0x4c8135
  if ((fr==0)) goto L_004c8135;
  // 0x4c8111: fld dword ptr [esi + 0x228]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x228u))));
  // 0x4c8117: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c811d: fstp dword ptr [esi + 0x218]
  W32((uint32_t)(esi+0x218u), rt_u32f((float)y1)); (void)0;
  // 0x4c8123: fld dword ptr [esi + 0x22c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x22cu))));
  // 0x4c8129: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c812f: fstp dword ptr [esi + 0x21c]
  W32((uint32_t)(esi+0x21cu), rt_u32f((float)y1)); (void)0;
L_004c8135:;
  // 0x4c8135: mov ecx, dword ptr [esi + 0x218]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x218u)));
  // 0x4c813b: mov edx, dword ptr [esi + 0x21c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x21cu)));
  // 0x4c8141: mov dword ptr [esi + 0x2a0], ecx
  W32((uint32_t)(esi+0x2a0u),ecx);
  // 0x4c8147: mov dword ptr [esi + 0x2a4], edx
  W32((uint32_t)(esi+0x2a4u),edx);
  // 0x4c814d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c814e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8151: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c8190(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8190: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c8197: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c819a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c819b: mov dword ptr [0x712c43c], 0
  W32((uint32_t)(0x712c43cu),0x0u);
  // 0x4c81a5: je 0x4c81b3
  if (zf) goto L_004c81b3;
  // 0x4c81a7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c81a8: je 0x4c820c
  if (zf) goto L_004c820c;
  // 0x4c81aa: sub eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c81ad: jne 0x4c8380
  if ((fa!=fb)) goto L_004c8380;
L_004c81b3:;
  // 0x4c81b3: mov eax, dword ptr [0x712c5a8]
  eax=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x4c81b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c81ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c81bb: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c81bf: mov byte ptr [0x712c450], 1
  W8((uint32_t)(0x712c450u),0x1u);
  // 0x4c81c6: mov byte ptr [0x712c451], 1
  W8((uint32_t)(0x712c451u),0x1u);
  // 0x4c81cd: je 0x4c835a
  if ((fr==0)) goto L_004c835a;
  // 0x4c81d3: cmp byte ptr [0x712c65f], 0xff
  { uint32_t a=R8((uint32_t)(0x712c65fu)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c81da: je 0x4c835a
  if ((fa==fb)) goto L_004c835a;
  // 0x4c81e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c81e1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c81e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c81e4: call 0x474920
  esp-=4; W32(esp,0x4c81e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c81e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c81eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c81ec: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4c81ee: call 0x474770
  esp-=4; W32(esp,0x4c81f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c81f3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c81f6: cmp word ptr [edi], 0xde
  { uint32_t a=R16((uint32_t)(edi)), b=0xdeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c81fb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c81fc: je 0x4c82c2
  if ((fa==fb)) goto L_004c82c2;
  // 0x4c8202: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8207: jmp 0x4c82cd
  goto L_004c82cd;
L_004c820c:;
  // 0x4c820c: mov eax, dword ptr [0x712c5a8]
  eax=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x4c8211: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c8213: je 0x4c826f
  if ((fr==0)) goto L_004c826f;
  // 0x4c8215: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c8219: fld dword ptr [eax + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x60u))));
  // 0x4c821c: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4c821e: fld dword ptr [eax + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x68u))));
  // 0x4c8221: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x4c8224: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4c8227: fsub dword ptr [0x68f03c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f03cu))); y3=y3-v; }
  // 0x4c822d: fsubr dword ptr [eax + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x64u))); y3=v-y3; }
  // 0x4c8230: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4c8234: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c8238: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c8239: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c823b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c823c: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c823e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c8240: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c8242: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c8244: fsqrt 
  y3=sqrt(y3);
  // 0x4c8246: fstp st(2)
  y1=y3; (void)0;
  // 0x4c8248: fstp st(0)
  y2=y2; (void)0;
  // 0x4c824a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c824d: call 0x60baf0
  esp-=4; W32(esp,0x4c8252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8252: fchs 
  y1=-y1;
  // 0x4c8254: fstp dword ptr [0x712c43c]
  W32((uint32_t)(0x712c43cu), rt_u32f((float)y1)); (void)0;
  // 0x4c825a: mov ecx, dword ptr [0x712c43c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c43cu)));
  // 0x4c8260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8261: call 0x60baa0
  esp-=4; W32(esp,0x4c8266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8266: fstp dword ptr [0x712c43c]
  W32((uint32_t)(0x712c43cu), rt_u32f((float)y1)); (void)0;
  // 0x4c826c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c826f:;
  // 0x4c826f: fld dword ptr [0x712c43c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c43cu))));
  // 0x4c8275: mov dl, byte ptr [0x712c450]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c450u)))&0xffu);
  // 0x4c827b: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c8281: mov byte ptr [0x712c451], dl
  W8((uint32_t)(0x712c451u),(edx&0xffu));
  // 0x4c8287: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c8289: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c828c: jne 0x4c8299
  if ((fr!=0)) goto L_004c8299;
  // 0x4c828e: mov byte ptr [0x712c450], 2
  W8((uint32_t)(0x712c450u),0x2u);
  // 0x4c8295: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8298: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c8299:;
  // 0x4c8299: fld dword ptr [0x712c43c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c43cu))));
  // 0x4c829f: fcomp dword ptr [0x691fbc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fbcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c82a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c82a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c82aa: jp 0x4c82b7
  if (pf) goto L_004c82b7;
  // 0x4c82ac: mov byte ptr [0x712c450], 0
  W8((uint32_t)(0x712c450u),0x0u);
  // 0x4c82b3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c82b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c82b7:;
  // 0x4c82b7: mov byte ptr [0x712c450], 1
  W8((uint32_t)(0x712c450u),0x1u);
  // 0x4c82be: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c82c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c82c2:;
  // 0x4c82c2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c82c4: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c82c8: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int16_t)fa>(int16_t)fb)?1u:0u))&0xffu);
  // 0x4c82cb: mov eax, ecx
  eax=(uint32_t)(ecx);
L_004c82cd:;
  // 0x4c82cd: cmp dword ptr [0x712c190], 0x2d
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c82d4: je 0x4c835a
  if ((fa==fb)) goto L_004c835a;
  // 0x4c82da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c82dc: je 0x4c835a
  if ((fr==0)) goto L_004c835a;
  // 0x4c82de: mov edx, dword ptr [0x712c5a8]
  edx=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x4c82e4: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c82e7: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c82e9: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c82ec: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4c82f0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c82f4: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c82f6: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c82f9: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4c82fc: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c8300: fsub dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y2=y2-v; }
  // 0x4c8306: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c830a: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4c830d: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c8311: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=v-y2; }
  // 0x4c8315: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4c8319: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c831d: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c8321: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8322: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x4c8325: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8326: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c8328: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c832a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c832c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c832e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c8330: fsqrt 
  y3=sqrt(y3);
  // 0x4c8332: fstp st(2)
  y1=y3; (void)0;
  // 0x4c8334: fstp st(0)
  y2=y2; (void)0;
  // 0x4c8336: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c8339: call 0x60baf0
  esp-=4; W32(esp,0x4c833eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c833e: fchs 
  y1=-y1;
  // 0x4c8340: fstp dword ptr [0x712c43c]
  W32((uint32_t)(0x712c43cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8346: mov eax, dword ptr [0x712c43c]
  eax=(uint32_t)(R32((uint32_t)(0x712c43cu)));
  // 0x4c834b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c834c: call 0x4c7040
  esp-=4; W32(esp,0x4c8351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8351: fstp dword ptr [0x712c43c]
  W32((uint32_t)(0x712c43cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8357: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c835a:;
  // 0x4c835a: mov ecx, dword ptr [0x712c43c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c43cu)));
  // 0x4c8360: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4c8365: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4c836a: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x4c836f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8370: add esi, 0x208
  { uint32_t a=esi, b=0x208u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c8376: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c8377: call 0x4c9040
  esp-=4; W32(esp,0x4c837cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c837c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c837f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004c8380:;
  // 0x4c8380: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8383: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c8390(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8390: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8391: call 0x4b4600
  esp-=4; W32(esp,0x4c8396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8396: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c8398: je 0x4c8457
  if ((fr==0)) goto L_004c8457;
  // 0x4c839e: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c83a3: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4c83a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c83a7: call 0x60bb60
  esp-=4; W32(esp,0x4c83acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c83ac: mov ecx, dword ptr [0x712c10c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c83b2: fmul dword ptr [ecx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x3cu))); y1=y1*v; }
  // 0x4c83b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c83b8: fstp dword ptr [0x712c420]
  W32((uint32_t)(0x712c420u), rt_u32f((float)y1)); (void)0;
  // 0x4c83be: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4c83c1: fabs 
  y1=fabs(y1);
  // 0x4c83c3: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c83c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c83cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c83ce: jp 0x4c83e9
  if (pf) goto L_004c83e9;
  // 0x4c83d0: mov edx, dword ptr [ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x4c83d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c83d4: call 0x60bb70
  esp-=4; W32(esp,0x4c83d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c83d9: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c83de: fmul dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1*v; }
  // 0x4c83e1: fmul dword ptr [0x691eb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eb4u))); y1=y1*v; }
  // 0x4c83e7: jmp 0x4c8401
  goto L_004c8401;
L_004c83e9:;
  // 0x4c83e9: mov ecx, dword ptr [ecx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x4c83ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c83ed: call 0x60bb70
  esp-=4; W32(esp,0x4c83f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c83f2: mov edx, dword ptr [0x712c10c]
  edx=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x4c83f8: fmul dword ptr [edx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x3cu))); y1=y1*v; }
  // 0x4c83fb: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
L_004c8401:;
  // 0x4c8401: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4c8406: fstp dword ptr [0x712c41c]
  W32((uint32_t)(0x712c41cu), rt_u32f((float)y1)); (void)0;
  // 0x4c840c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c840f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c8411: je 0x4c844d
  if ((fr==0)) goto L_004c844d;
  // 0x4c8413: call 0x60bc10
  esp-=4; W32(esp,0x4c8418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8418: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c841e: fsub dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1-v; }
  // 0x4c8424: fadd dword ptr [0x712c41c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c41cu))); y1=y1+v; }
  // 0x4c842a: fstp dword ptr [0x712c41c]
  W32((uint32_t)(0x712c41cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8430: call 0x60bc10
  esp-=4; W32(esp,0x4c8435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8435: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4c843b: fsub dword ptr [0x691fc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fc0u))); y1=y1-v; }
  // 0x4c8441: fadd dword ptr [0x712c420]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c420u))); y1=y1+v; }
  // 0x4c8447: fstp dword ptr [0x712c420]
  W32((uint32_t)(0x712c420u), rt_u32f((float)y1)); (void)0;
L_004c844d:;
  // 0x4c844d: mov dword ptr [esp], 0x40f00000
  W32((uint32_t)(esp),0x40f00000u);
  // 0x4c8455: jmp 0x4c8473
  goto L_004c8473;
L_004c8457:;
  // 0x4c8457: mov dword ptr [0x712c41c], 0
  W32((uint32_t)(0x712c41cu),0x0u);
  // 0x4c8461: mov dword ptr [0x712c420], 0
  W32((uint32_t)(0x712c420u),0x0u);
  // 0x4c846b: mov dword ptr [esp], 0x41200000
  W32((uint32_t)(esp),0x41200000u);
L_004c8473:;
  // 0x4c8473: mov eax, dword ptr [0x712c41c]
  eax=(uint32_t)(R32((uint32_t)(0x712c41cu)));
  // 0x4c8478: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c8479: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c847d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c847e: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c8482: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c8483: push 0x3f266666
  { uint32_t v=0x3f266666u; esp-=4; W32(esp,v); }
  // 0x4c8488: push 0xbf19999a
  { uint32_t v=0xbf19999au; esp-=4; W32(esp,v); }
  // 0x4c848d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c848e: lea ecx, [edi + 0x228]
  ecx=(uint32_t)((uint32_t)(edi+0x228u));
  // 0x4c8494: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8495: call 0x4c9040
  esp-=4; W32(esp,0x4c849au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c849a: mov edx, dword ptr [0x712c420]
  edx=(uint32_t)(R32((uint32_t)(0x712c420u)));
  // 0x4c84a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c84a1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4c84a6: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x4c84ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c84ac: add edi, 0x22c
  { uint32_t a=edi, b=0x22cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4c84b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c84b3: call 0x4c9040
  esp-=4; W32(esp,0x4c84b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c84b8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c84bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c84bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c84bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c84be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c84c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c84c0: fld dword ptr [0x712c328]
  y1=((double)rt_f32(R32((uint32_t)(0x712c328u))));
  // 0x4c84c6: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c84c9: fcomp dword ptr [0x691ff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c84cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c84d0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c84d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c84d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c84d7: je 0x4c84ec
  if ((fr==0)) goto L_004c84ec;
  // 0x4c84d9: fld dword ptr [0x712c350]
  y1=((double)rt_f32(R32((uint32_t)(0x712c350u))));
  // 0x4c84df: fcomp dword ptr [0x691ff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c84e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c84e7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c84ea: jne 0x4c84f6
  if ((fr!=0)) goto L_004c84f6;
L_004c84ec:;
  // 0x4c84ec: mov dword ptr [0x712c458], 1
  W32((uint32_t)(0x712c458u),0x1u);
L_004c84f6:;
  // 0x4c84f6: mov eax, dword ptr [0x712c310]
  eax=(uint32_t)(R32((uint32_t)(0x712c310u)));
  // 0x4c84fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c84fd: je 0x4c8aac
  if ((fr==0)) goto L_004c8aac;
  // 0x4c8503: mov eax, dword ptr [0x712c338]
  eax=(uint32_t)(R32((uint32_t)(0x712c338u)));
  // 0x4c8508: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c850a: je 0x4c8aac
  if ((fr==0)) goto L_004c8aac;
  // 0x4c8510: fld dword ptr [0x712c340]
  y1=((double)rt_f32(R32((uint32_t)(0x712c340u))));
  // 0x4c8516: fcomp dword ptr [0x712c318]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c318u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c851c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c851e: mov al, byte ptr [0x712c453]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c453u)))&0xffu);
  // 0x4c8523: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c8526: jne 0x4c8541
  if ((fr!=0)) goto L_004c8541;
  // 0x4c8528: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c852a: je 0x4c8533
  if ((fa==fb)) goto L_004c8533;
  // 0x4c852c: mov byte ptr [0x712c453], 1
  W8((uint32_t)(0x712c453u),0x1u);
L_004c8533:;
  // 0x4c8533: fld dword ptr [0x712c340]
  y1=((double)rt_f32(R32((uint32_t)(0x712c340u))));
  // 0x4c8539: fsub dword ptr [0x712c318]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c318u))); y1=y1-v; }
  // 0x4c853f: jmp 0x4c8558
  goto L_004c8558;
L_004c8541:;
  // 0x4c8541: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8543: je 0x4c854c
  if ((fa==fb)) goto L_004c854c;
  // 0x4c8545: mov byte ptr [0x712c453], 0xff
  W8((uint32_t)(0x712c453u),0xffu);
L_004c854c:;
  // 0x4c854c: fld dword ptr [0x712c318]
  y1=((double)rt_f32(R32((uint32_t)(0x712c318u))));
  // 0x4c8552: fsub dword ptr [0x712c340]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c340u))); y1=y1-v; }
L_004c8558:;
  // 0x4c8558: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4c855d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c8561: add eax, -0xb
  { uint32_t a=eax, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8564: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8567: ja 0x4c85b5
  if ((fa>fb)) goto L_004c85b5;
  // 0x4c8569: movzx eax, byte ptr [eax + 0x4c8ac8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c8ac8u)));
  // 0x4c8570: jmp dword ptr [eax*4 + 0x4c8ab4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c8ab4u)); switch (t) { case 0x4c8577u: goto L_004c8577; case 0x4c857eu: goto L_004c857e; case 0x4c8585u: goto L_004c8585; case 0x4c85b1u: goto L_004c85b1; case 0x4c85b5u: goto L_004c85b5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c8577:;
  // 0x4c8577: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4c857c: jmp 0x4c85ba
  goto L_004c85ba;
L_004c857e:;
  // 0x4c857e: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x4c8583: jmp 0x4c85ba
  goto L_004c85ba;
L_004c8585:;
  // 0x4c8585: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c858b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c858d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c858e: call 0x474920
  esp-=4; W32(esp,0x4c8593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8593: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4c8596: add eax, 0xfffffe02
  { uint32_t a=eax, b=0xfffffe02u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c859b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c859e: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c85a1: ja 0x4c85ba
  if ((fa>fb)) goto L_004c85ba;
  // 0x4c85a3: movzx edx, byte ptr [eax + 0x4c8af0]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4c8af0u)));
  // 0x4c85aa: jmp dword ptr [edx*4 + 0x4c8ae8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c8ae8u)); switch (t) { case 0x4c85b1u: goto L_004c85b1; case 0x4c85bau: goto L_004c85ba; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c85b1:;
  // 0x4c85b1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c85b3: jmp 0x4c85ba
  goto L_004c85ba;
L_004c85b5:;
  // 0x4c85b5: mov esi, 1
  esi=(uint32_t)(0x1u);
L_004c85ba:;
  // 0x4c85ba: mov ecx, dword ptr [0x712c334]
  ecx=(uint32_t)(R32((uint32_t)(0x712c334u)));
  // 0x4c85c0: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4c85c3: mov eax, 0x20000
  eax=(uint32_t)(0x20000u);
  // 0x4c85c8: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c85ca: je 0x4c85d7
  if ((fa==fb)) goto L_004c85d7;
  // 0x4c85cc: mov edx, dword ptr [0x712c35c]
  edx=(uint32_t)(R32((uint32_t)(0x712c35cu)));
  // 0x4c85d2: cmp dword ptr [edx + 8], eax
  { uint32_t a=R32((uint32_t)(edx+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c85d5: jne 0x4c85d9
  if ((fa!=fb)) goto L_004c85d9;
L_004c85d7:;
  // 0x4c85d7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004c85d9:;
  // 0x4c85d9: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c85dd: fcomp dword ptr [0x691ff4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c85e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c85e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c85e8: je 0x4c89e4
  if ((fr==0)) goto L_004c89e4;
  // 0x4c85ee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c85f0: je 0x4c89e4
  if ((fr==0)) goto L_004c89e4;
  // 0x4c85f6: fld dword ptr [0x691ff4]
  y1=((double)rt_f32(R32((uint32_t)(0x691ff4u))));
  // 0x4c85fc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c85fd: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4c8601: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c8602: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4c8606: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c860a: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c860e: fsubr dword ptr [0x691ff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ff0u))); y1=v-y1; }
  // 0x4c8614: fsqrt 
  y1=sqrt(y1);
  // 0x4c8616: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c861a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c861e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c861f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c8620: call 0x60baf0
  esp-=4; W32(esp,0x4c8625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c8625: fsub dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1-v; }
  // 0x4c862b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c8631: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8634: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c8636: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c8639: jp 0x4c8645
  if (pf) goto L_004c8645;
  // 0x4c863b: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4c8643: jmp 0x4c8659
  goto L_004c8659;
L_004c8645:;
  // 0x4c8645: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c8646: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c8647: call 0x60baf0
  esp-=4; W32(esp,0x4c864cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c864c: fsub dword ptr [0x68f038]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f038u))); y1=y1-v; }
  // 0x4c8652: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8655: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_004c8659:;
  // 0x4c8659: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c865e: fld dword ptr [eax + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x118u))));
  // 0x4c8664: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c8665: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c866b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c866c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c866e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c8671: jne 0x4c86d5
  if ((fr!=0)) goto L_004c86d5;
  // 0x4c8673: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4c8675: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8676: je 0x4c86ba
  if (zf) goto L_004c86ba;
  // 0x4c8678: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8679: je 0x4c8699
  if (zf) goto L_004c8699;
  // 0x4c867b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c867c: jne 0x4c86ee
  if (!zf) goto L_004c86ee;
  // 0x4c867e: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c8682: fcomp dword ptr [0x691fec]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c8688: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c868a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c868d: jne 0x4c86ee
  if ((fr!=0)) goto L_004c86ee;
  // 0x4c868f: mov dword ptr [esp + 4], 0x3ee66666
  W32((uint32_t)(esp+0x4u),0x3ee66666u);
  // 0x4c8697: jmp 0x4c86ee
  goto L_004c86ee;
L_004c8699:;
  // 0x4c8699: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c869d: fchs 
  y1=-y1;
  // 0x4c869f: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4c86a3: fcomp dword ptr [0x691fe8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fe8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c86a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c86ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c86ae: jp 0x4c86ee
  if (pf) goto L_004c86ee;
  // 0x4c86b0: mov dword ptr [esp + 4], 0xbee66666
  W32((uint32_t)(esp+0x4u),0xbee66666u);
  // 0x4c86b8: jmp 0x4c86ee
  goto L_004c86ee;
L_004c86ba:;
  // 0x4c86ba: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c86be: fcomp dword ptr [0x691fe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c86c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c86c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c86c9: jne 0x4c86ee
  if ((fr!=0)) goto L_004c86ee;
  // 0x4c86cb: mov dword ptr [esp + 4], 0x3f4c0000
  W32((uint32_t)(esp+0x4u),0x3f4c0000u);
  // 0x4c86d3: jmp 0x4c86ee
  goto L_004c86ee;
L_004c86d5:;
  // 0x4c86d5: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c86d9: fcomp dword ptr [0x691fe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c86df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c86e1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c86e4: jne 0x4c86ee
  if ((fr!=0)) goto L_004c86ee;
  // 0x4c86e6: mov dword ptr [esp + 4], 0x3f880000
  W32((uint32_t)(esp+0x4u),0x3f880000u);
L_004c86ee:;
  // 0x4c86ee: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c86ef: je 0x4c88ab
  if (zf) goto L_004c88ab;
  // 0x4c86f5: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c86f6: je 0x4c86ff
  if (zf) goto L_004c86ff;
  // 0x4c86f8: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c86f9: jne 0x4c8aac
  if (!zf) goto L_004c8aac;
L_004c86ff:;
  // 0x4c86ff: mov al, byte ptr [0x712c453]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c453u)))&0xffu);
  // 0x4c8704: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8706: mov ecx, dword ptr [0x712c108]
  ecx=(uint32_t)(R32((uint32_t)(0x712c108u)));
  // 0x4c870c: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c8710: je 0x4c8766
  if ((fa==fb)) goto L_004c8766;
  // 0x4c8712: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8714: jne 0x4c87b8
  if ((fa!=fb)) goto L_004c87b8;
  // 0x4c871a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c871e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8722: fsub dword ptr [0x712c474]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c474u))); y1=y1-v; }
  // 0x4c8728: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8729: fabs 
  y1=fabs(y1);
  // 0x4c872b: fmul dword ptr [0x691fdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fdcu))); y1=y1*v; }
  // 0x4c8731: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c8735: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c8738: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8739: push 0x712c474
  { uint32_t v=0x712c474u; esp-=4; W32(esp,v); }
  // 0x4c873e: call 0x4c91c0
  esp-=4; W32(esp,0x4c8743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8743: fld dword ptr [0x712c4c4]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4c4u))));
  // 0x4c8749: fchs 
  y1=-y1;
  // 0x4c874b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c874e: fabs 
  y1=fabs(y1);
  // 0x4c8750: fmul dword ptr [0x691fdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fdcu))); y1=y1*v; }
  // 0x4c8756: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c875a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c875d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c875f: push 0x712c4c4
  { uint32_t v=0x712c4c4u; esp-=4; W32(esp,v); }
  // 0x4c8764: jmp 0x4c87b0
  goto L_004c87b0;
L_004c8766:;
  // 0x4c8766: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c876a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c876e: fsub dword ptr [0x712c4c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c4c4u))); y1=y1-v; }
  // 0x4c8774: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8775: fabs 
  y1=fabs(y1);
  // 0x4c8777: fmul dword ptr [0x691fdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fdcu))); y1=y1*v; }
  // 0x4c877d: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c8781: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c8784: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c8785: push 0x712c4c4
  { uint32_t v=0x712c4c4u; esp-=4; W32(esp,v); }
  // 0x4c878a: call 0x4c91c0
  esp-=4; W32(esp,0x4c878fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c878f: fld dword ptr [0x712c474]
  y1=((double)rt_f32(R32((uint32_t)(0x712c474u))));
  // 0x4c8795: fchs 
  y1=-y1;
  // 0x4c8797: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c879a: fabs 
  y1=fabs(y1);
  // 0x4c879c: fmul dword ptr [0x691fdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fdcu))); y1=y1*v; }
  // 0x4c87a2: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c87a6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c87a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87ab: push 0x712c474
  { uint32_t v=0x712c474u; esp-=4; W32(esp,v); }
L_004c87b0:;
  // 0x4c87b0: call 0x4c91c0
  esp-=4; W32(esp,0x4c87b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c87b8:;
  // 0x4c87b8: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c87bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87bf: push 0x712c46c
  { uint32_t v=0x712c46cu; esp-=4; W32(esp,v); }
  // 0x4c87c4: call 0x4c91c0
  esp-=4; W32(esp,0x4c87c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87cc: push 0x712c47c
  { uint32_t v=0x712c47cu; esp-=4; W32(esp,v); }
  // 0x4c87d1: call 0x4c91c0
  esp-=4; W32(esp,0x4c87d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87d9: push 0x712c48c
  { uint32_t v=0x712c48cu; esp-=4; W32(esp,v); }
  // 0x4c87de: call 0x4c91c0
  esp-=4; W32(esp,0x4c87e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87e6: push 0x712c49c
  { uint32_t v=0x712c49cu; esp-=4; W32(esp,v); }
  // 0x4c87eb: call 0x4c91c0
  esp-=4; W32(esp,0x4c87f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c87f3: push 0x712c4ac
  { uint32_t v=0x712c4acu; esp-=4; W32(esp,v); }
  // 0x4c87f8: call 0x4c91c0
  esp-=4; W32(esp,0x4c87fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c87fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c87fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c8800: push 0x712c4bc
  { uint32_t v=0x712c4bcu; esp-=4; W32(esp,v); }
  // 0x4c8805: call 0x4c91c0
  esp-=4; W32(esp,0x4c880au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c880a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c880d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c880e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c8810: push 0x712c4cc
  { uint32_t v=0x712c4ccu; esp-=4; W32(esp,v); }
  // 0x4c8815: call 0x4c91c0
  esp-=4; W32(esp,0x4c881au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c881a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c881b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c881d: push 0x712c4dc
  { uint32_t v=0x712c4dcu; esp-=4; W32(esp,v); }
  // 0x4c8822: call 0x4c91c0
  esp-=4; W32(esp,0x4c8827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8827: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c8828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c882a: push 0x712c4ec
  { uint32_t v=0x712c4ecu; esp-=4; W32(esp,v); }
  // 0x4c882f: call 0x4c91c0
  esp-=4; W32(esp,0x4c8834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8834: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c8835: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c8837: push 0x712c4fc
  { uint32_t v=0x712c4fcu; esp-=4; W32(esp,v); }
  // 0x4c883c: call 0x4c91c0
  esp-=4; W32(esp,0x4c8841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8841: fld dword ptr [0x712c474]
  y1=((double)rt_f32(R32((uint32_t)(0x712c474u))));
  // 0x4c8847: fmul dword ptr [0x691fd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd8u))); y1=y1*v; }
  // 0x4c884d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8850: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8852: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c8853: fst dword ptr [0x712c484]
  W32((uint32_t)(0x712c484u), rt_u32f((float)y1));
  // 0x4c8859: fstp dword ptr [0x712c494]
  W32((uint32_t)(0x712c494u), rt_u32f((float)y1)); (void)0;
  // 0x4c885f: fld dword ptr [0x712c474]
  y1=((double)rt_f32(R32((uint32_t)(0x712c474u))));
  // 0x4c8865: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4c886b: fst dword ptr [0x712c4a4]
  W32((uint32_t)(0x712c4a4u), rt_u32f((float)y1));
  // 0x4c8871: fstp dword ptr [0x712c4b4]
  W32((uint32_t)(0x712c4b4u), rt_u32f((float)y1)); (void)0;
  // 0x4c8877: fld dword ptr [0x712c4c4]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4c4u))));
  // 0x4c887d: fmul dword ptr [0x691fd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd8u))); y1=y1*v; }
  // 0x4c8883: fst dword ptr [0x712c4d4]
  W32((uint32_t)(0x712c4d4u), rt_u32f((float)y1));
  // 0x4c8889: fstp dword ptr [0x712c4e4]
  W32((uint32_t)(0x712c4e4u), rt_u32f((float)y1)); (void)0;
  // 0x4c888f: fld dword ptr [0x712c4c4]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4c4u))));
  // 0x4c8895: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4c889b: fst dword ptr [0x712c4f4]
  W32((uint32_t)(0x712c4f4u), rt_u32f((float)y1));
  // 0x4c88a1: fstp dword ptr [0x712c504]
  W32((uint32_t)(0x712c504u), rt_u32f((float)y1)); (void)0;
  // 0x4c88a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c88aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c88ab:;
  // 0x4c88ab: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4c88b1: mov al, byte ptr [0x712c453]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c453u)))&0xffu);
  // 0x4c88b6: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c88b8: fmul dword ptr [0x691fd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd4u))); y1=y1*v; }
  // 0x4c88be: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c88c2: je 0x4c8918
  if ((fa==fb)) goto L_004c8918;
  // 0x4c88c4: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c88c6: jne 0x4c896a
  if ((fa!=fb)) goto L_004c896a;
  // 0x4c88cc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c88d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c88d1: fsub dword ptr [0x712c46c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c46cu))); y1=y1-v; }
  // 0x4c88d7: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c88db: fabs 
  y1=fabs(y1);
  // 0x4c88dd: fmul dword ptr [0x691fd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd0u))); y1=y1*v; }
  // 0x4c88e3: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c88e7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c88ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c88eb: push 0x712c46c
  { uint32_t v=0x712c46cu; esp-=4; W32(esp,v); }
  // 0x4c88f0: call 0x4c91c0
  esp-=4; W32(esp,0x4c88f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c88f5: fld dword ptr [0x712c4bc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4bcu))));
  // 0x4c88fb: fchs 
  y1=-y1;
  // 0x4c88fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8900: fabs 
  y1=fabs(y1);
  // 0x4c8902: fmul dword ptr [0x691fd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd0u))); y1=y1*v; }
  // 0x4c8908: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c890c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c890f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c8911: push 0x712c4bc
  { uint32_t v=0x712c4bcu; esp-=4; W32(esp,v); }
  // 0x4c8916: jmp 0x4c8962
  goto L_004c8962;
L_004c8918:;
  // 0x4c8918: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c891c: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8920: fsub dword ptr [0x712c4bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c4bcu))); y1=y1-v; }
  // 0x4c8926: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c8927: fabs 
  y1=fabs(y1);
  // 0x4c8929: fmul dword ptr [0x691fd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd0u))); y1=y1*v; }
  // 0x4c892f: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c8933: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c8936: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8937: push 0x712c4bc
  { uint32_t v=0x712c4bcu; esp-=4; W32(esp,v); }
  // 0x4c893c: call 0x4c91c0
  esp-=4; W32(esp,0x4c8941u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8941: fld dword ptr [0x712c46c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c46cu))));
  // 0x4c8947: fchs 
  y1=-y1;
  // 0x4c8949: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c894c: fabs 
  y1=fabs(y1);
  // 0x4c894e: fmul dword ptr [0x691fd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd0u))); y1=y1*v; }
  // 0x4c8954: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c8958: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c895b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c895d: push 0x712c46c
  { uint32_t v=0x712c46cu; esp-=4; W32(esp,v); }
L_004c8962:;
  // 0x4c8962: call 0x4c91c0
  esp-=4; W32(esp,0x4c8967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c8967: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c896a:;
  // 0x4c896a: fld dword ptr [0x712c46c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c46cu))));
  // 0x4c8970: fmul dword ptr [0x691fcc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fccu))); y1=y1*v; }
  // 0x4c8976: fst dword ptr [0x712c47c]
  W32((uint32_t)(0x712c47cu), rt_u32f((float)y1));
  // 0x4c897c: fstp dword ptr [0x712c48c]
  W32((uint32_t)(0x712c48cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8982: fld dword ptr [0x712c46c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c46cu))));
  // 0x4c8988: fmul dword ptr [0x691fc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fc8u))); y1=y1*v; }
  // 0x4c898e: fstp dword ptr [0x712c49c]
  W32((uint32_t)(0x712c49cu), rt_u32f((float)y1)); (void)0;
  // 0x4c8994: fld dword ptr [0x712c46c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c46cu))));
  // 0x4c899a: fmul dword ptr [0x691fc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fc4u))); y1=y1*v; }
  // 0x4c89a0: fstp dword ptr [0x712c4ac]
  W32((uint32_t)(0x712c4acu), rt_u32f((float)y1)); (void)0;
  // 0x4c89a6: fld dword ptr [0x712c4bc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4bcu))));
  // 0x4c89ac: fmul dword ptr [0x691fcc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fccu))); y1=y1*v; }
  // 0x4c89b2: fst dword ptr [0x712c4cc]
  W32((uint32_t)(0x712c4ccu), rt_u32f((float)y1));
  // 0x4c89b8: fstp dword ptr [0x712c4dc]
  W32((uint32_t)(0x712c4dcu), rt_u32f((float)y1)); (void)0;
  // 0x4c89be: fld dword ptr [0x712c4bc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4bcu))));
  // 0x4c89c4: fmul dword ptr [0x691fc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fc8u))); y1=y1*v; }
  // 0x4c89ca: fstp dword ptr [0x712c4ec]
  W32((uint32_t)(0x712c4ecu), rt_u32f((float)y1)); (void)0;
  // 0x4c89d0: fld dword ptr [0x712c4bc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c4bcu))));
  // 0x4c89d6: fmul dword ptr [0x691fc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fc4u))); y1=y1*v; }
  // 0x4c89dc: fstp dword ptr [0x712c4fc]
  W32((uint32_t)(0x712c4fcu), rt_u32f((float)y1)); (void)0;
  // 0x4c89e2: jmp 0x4c8a48
  goto L_004c8a48;
L_004c89e4:;
  // 0x4c89e4: mov dword ptr [0x712c4ac], 0
  W32((uint32_t)(0x712c4acu),0x0u);
  // 0x4c89ee: mov dword ptr [0x712c49c], 0
  W32((uint32_t)(0x712c49cu),0x0u);
  // 0x4c89f8: mov dword ptr [0x712c48c], 0
  W32((uint32_t)(0x712c48cu),0x0u);
  // 0x4c8a02: mov dword ptr [0x712c47c], 0
  W32((uint32_t)(0x712c47cu),0x0u);
  // 0x4c8a0c: mov dword ptr [0x712c46c], 0
  W32((uint32_t)(0x712c46cu),0x0u);
  // 0x4c8a16: mov dword ptr [0x712c4fc], 0
  W32((uint32_t)(0x712c4fcu),0x0u);
  // 0x4c8a20: mov dword ptr [0x712c4ec], 0
  W32((uint32_t)(0x712c4ecu),0x0u);
  // 0x4c8a2a: mov dword ptr [0x712c4dc], 0
  W32((uint32_t)(0x712c4dcu),0x0u);
  // 0x4c8a34: mov dword ptr [0x712c4cc], 0
  W32((uint32_t)(0x712c4ccu),0x0u);
  // 0x4c8a3e: mov dword ptr [0x712c4bc], 0
  W32((uint32_t)(0x712c4bcu),0x0u);
L_004c8a48:;
  // 0x4c8a48: mov dword ptr [0x712c4b4], 0
  W32((uint32_t)(0x712c4b4u),0x0u);
  // 0x4c8a52: mov dword ptr [0x712c4a4], 0
  W32((uint32_t)(0x712c4a4u),0x0u);
  // 0x4c8a5c: mov dword ptr [0x712c494], 0
  W32((uint32_t)(0x712c494u),0x0u);
  // 0x4c8a66: mov dword ptr [0x712c484], 0
  W32((uint32_t)(0x712c484u),0x0u);
  // 0x4c8a70: mov dword ptr [0x712c474], 0
  W32((uint32_t)(0x712c474u),0x0u);
  // 0x4c8a7a: mov dword ptr [0x712c504], 0
  W32((uint32_t)(0x712c504u),0x0u);
  // 0x4c8a84: mov dword ptr [0x712c4f4], 0
  W32((uint32_t)(0x712c4f4u),0x0u);
  // 0x4c8a8e: mov dword ptr [0x712c4e4], 0
  W32((uint32_t)(0x712c4e4u),0x0u);
  // 0x4c8a98: mov dword ptr [0x712c4d4], 0
  W32((uint32_t)(0x712c4d4u),0x0u);
  // 0x4c8aa2: mov dword ptr [0x712c4c4], 0
  W32((uint32_t)(0x712c4c4u),0x0u);
L_004c8aac:;
  // 0x4c8aac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8aae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c8aaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8ab2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c8b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8b10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8b14: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8b17: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c8b1a: ja 0x4c8cdc
  if ((fa>fb)) goto L_004c8cdc;
  // 0x4c8b20: movzx eax, byte ptr [eax + 0x4c8d0c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4c8d0cu)));
  // 0x4c8b27: jmp dword ptr [eax*4 + 0x4c8ce0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4c8ce0u)); switch (t) { case 0x4c8b2eu: goto L_004c8b2e; case 0x4c8b59u: goto L_004c8b59; case 0x4c8b84u: goto L_004c8b84; case 0x4c8bafu: goto L_004c8baf; case 0x4c8bdau: goto L_004c8bda; case 0x4c8c05u: goto L_004c8c05; case 0x4c8c30u: goto L_004c8c30; case 0x4c8c5bu: goto L_004c8c5b; case 0x4c8c86u: goto L_004c8c86; case 0x4c8cb1u: goto L_004c8cb1; case 0x4c8cdcu: goto L_004c8cdc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004c8b2e:;
  // 0x4c8b2e: mov edx, dword ptr [0x712c4bc]
  edx=(uint32_t)(R32((uint32_t)(0x712c4bcu)));
  // 0x4c8b34: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8b38: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8b3a: mov eax, dword ptr [0x712c4c0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4c0u)));
  // 0x4c8b3f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8b42: mov edx, dword ptr [0x712c4c4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4c4u)));
  // 0x4c8b48: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8b4b: mov eax, dword ptr [0x712c4c8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4c8u)));
  // 0x4c8b50: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8b53: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8b58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8b59:;
  // 0x4c8b59: mov edx, dword ptr [0x712c4cc]
  edx=(uint32_t)(R32((uint32_t)(0x712c4ccu)));
  // 0x4c8b5f: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8b63: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8b65: mov eax, dword ptr [0x712c4d0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4d0u)));
  // 0x4c8b6a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8b6d: mov edx, dword ptr [0x712c4d4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4d4u)));
  // 0x4c8b73: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8b76: mov eax, dword ptr [0x712c4d8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4d8u)));
  // 0x4c8b7b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8b7e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8b83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8b84:;
  // 0x4c8b84: mov edx, dword ptr [0x712c4dc]
  edx=(uint32_t)(R32((uint32_t)(0x712c4dcu)));
  // 0x4c8b8a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8b8e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8b90: mov eax, dword ptr [0x712c4e0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4e0u)));
  // 0x4c8b95: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8b98: mov edx, dword ptr [0x712c4e4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4e4u)));
  // 0x4c8b9e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8ba1: mov eax, dword ptr [0x712c4e8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4e8u)));
  // 0x4c8ba6: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8ba9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8bae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8baf:;
  // 0x4c8baf: mov edx, dword ptr [0x712c4ec]
  edx=(uint32_t)(R32((uint32_t)(0x712c4ecu)));
  // 0x4c8bb5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8bb9: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8bbb: mov eax, dword ptr [0x712c4f0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4f0u)));
  // 0x4c8bc0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8bc3: mov edx, dword ptr [0x712c4f4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4f4u)));
  // 0x4c8bc9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8bcc: mov eax, dword ptr [0x712c4f8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4f8u)));
  // 0x4c8bd1: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8bd4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8bd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8bda:;
  // 0x4c8bda: mov edx, dword ptr [0x712c4fc]
  edx=(uint32_t)(R32((uint32_t)(0x712c4fcu)));
  // 0x4c8be0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8be4: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8be6: mov eax, dword ptr [0x712c500]
  eax=(uint32_t)(R32((uint32_t)(0x712c500u)));
  // 0x4c8beb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8bee: mov edx, dword ptr [0x712c504]
  edx=(uint32_t)(R32((uint32_t)(0x712c504u)));
  // 0x4c8bf4: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8bf7: mov eax, dword ptr [0x712c508]
  eax=(uint32_t)(R32((uint32_t)(0x712c508u)));
  // 0x4c8bfc: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8bff: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8c04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8c05:;
  // 0x4c8c05: mov edx, dword ptr [0x712c46c]
  edx=(uint32_t)(R32((uint32_t)(0x712c46cu)));
  // 0x4c8c0b: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8c0f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8c11: mov eax, dword ptr [0x712c470]
  eax=(uint32_t)(R32((uint32_t)(0x712c470u)));
  // 0x4c8c16: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8c19: mov edx, dword ptr [0x712c474]
  edx=(uint32_t)(R32((uint32_t)(0x712c474u)));
  // 0x4c8c1f: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8c22: mov eax, dword ptr [0x712c478]
  eax=(uint32_t)(R32((uint32_t)(0x712c478u)));
  // 0x4c8c27: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8c2a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8c2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8c30:;
  // 0x4c8c30: mov edx, dword ptr [0x712c47c]
  edx=(uint32_t)(R32((uint32_t)(0x712c47cu)));
  // 0x4c8c36: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8c3a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8c3c: mov eax, dword ptr [0x712c480]
  eax=(uint32_t)(R32((uint32_t)(0x712c480u)));
  // 0x4c8c41: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8c44: mov edx, dword ptr [0x712c484]
  edx=(uint32_t)(R32((uint32_t)(0x712c484u)));
  // 0x4c8c4a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8c4d: mov eax, dword ptr [0x712c488]
  eax=(uint32_t)(R32((uint32_t)(0x712c488u)));
  // 0x4c8c52: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8c55: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8c5b:;
  // 0x4c8c5b: mov edx, dword ptr [0x712c48c]
  edx=(uint32_t)(R32((uint32_t)(0x712c48cu)));
  // 0x4c8c61: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8c65: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8c67: mov eax, dword ptr [0x712c490]
  eax=(uint32_t)(R32((uint32_t)(0x712c490u)));
  // 0x4c8c6c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8c6f: mov edx, dword ptr [0x712c494]
  edx=(uint32_t)(R32((uint32_t)(0x712c494u)));
  // 0x4c8c75: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8c78: mov eax, dword ptr [0x712c498]
  eax=(uint32_t)(R32((uint32_t)(0x712c498u)));
  // 0x4c8c7d: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8c80: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8c85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8c86:;
  // 0x4c8c86: mov edx, dword ptr [0x712c49c]
  edx=(uint32_t)(R32((uint32_t)(0x712c49cu)));
  // 0x4c8c8c: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8c90: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8c92: mov eax, dword ptr [0x712c4a0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4a0u)));
  // 0x4c8c97: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8c9a: mov edx, dword ptr [0x712c4a4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4a4u)));
  // 0x4c8ca0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8ca3: mov eax, dword ptr [0x712c4a8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4a8u)));
  // 0x4c8ca8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8cab: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8cb1:;
  // 0x4c8cb1: mov edx, dword ptr [0x712c4ac]
  edx=(uint32_t)(R32((uint32_t)(0x712c4acu)));
  // 0x4c8cb7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8cbb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c8cbd: mov eax, dword ptr [0x712c4b0]
  eax=(uint32_t)(R32((uint32_t)(0x712c4b0u)));
  // 0x4c8cc2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c8cc5: mov edx, dword ptr [0x712c4b4]
  edx=(uint32_t)(R32((uint32_t)(0x712c4b4u)));
  // 0x4c8ccb: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c8cce: mov eax, dword ptr [0x712c4b8]
  eax=(uint32_t)(R32((uint32_t)(0x712c4b8u)));
  // 0x4c8cd3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c8cd6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8cdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8cdc:;
  // 0x4c8cdc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8cde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8d30: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c8d36: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x4c8d39: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8d3c: mov ecx, 0x1d
  ecx=(uint32_t)(0x1du);
L_004c8d41:;
  // 0x4c8d41: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c8d42: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c8d45: jne 0x4c8d41
  if (!zf) goto L_004c8d41;
  // 0x4c8d47: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c8d4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8d4b: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8d4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c8d4f: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c8d53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c8d54: call 0x62af9c
  esp-=4; W32(esp,0x4c8d59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c8d59: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4c8d5d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c8d61: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c8d65: mov dword ptr [0x712c56c], ecx
  W32((uint32_t)(0x712c56cu),ecx);
  // 0x4c8d6b: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c8d6f: mov dword ptr [0x712c570], edx
  W32((uint32_t)(0x712c570u),edx);
  // 0x4c8d75: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c8d7b: mov dword ptr [0x712c578], ecx
  W32((uint32_t)(0x712c578u),ecx);
  // 0x4c8d81: mov dword ptr [0x712c574], eax
  W32((uint32_t)(0x712c574u),eax);
  // 0x4c8d86: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x4c8d89: mov ecx, 0x17
  ecx=(uint32_t)(0x17u);
  // 0x4c8d8e: mov edi, edi
  edi=(uint32_t)(edi);
L_004c8d90:;
  // 0x4c8d90: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c8d91: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c8d94: jne 0x4c8d90
  if (!zf) goto L_004c8d90;
  // 0x4c8d96: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c8d99: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8d9a: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8d9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c8d9e: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c8da2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c8da3: call 0x62af9c
  esp-=4; W32(esp,0x4c8da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c8da8: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4c8dac: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c8db0: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4c8db4: mov dword ptr [0x712c54c], eax
  W32((uint32_t)(0x712c54cu),eax);
  // 0x4c8db9: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c8dbd: mov dword ptr [0x712c550], ecx
  W32((uint32_t)(0x712c550u),ecx);
  // 0x4c8dc3: mov dword ptr [0x712c554], edx
  W32((uint32_t)(0x712c554u),edx);
  // 0x4c8dc9: mov dword ptr [0x712c558], eax
  W32((uint32_t)(0x712c558u),eax);
  // 0x4c8dce: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c8dd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8de0: mov ecx, dword ptr [0x712c194]
  ecx=(uint32_t)(R32((uint32_t)(0x712c194u)));
  // 0x4c8de6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4c8de9: mov eax, dword ptr [ecx + 0x692008]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x692008u)));
  // 0x4c8def: mov edx, dword ptr [ecx + 0x69200c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x69200cu)));
  // 0x4c8df5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8e00: mov ecx, dword ptr [0x712c198]
  ecx=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4c8e06: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4c8e09: mov eax, dword ptr [ecx + 0x6922e8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x6922e8u)));
  // 0x4c8e0f: mov edx, dword ptr [ecx + 0x6922ec]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x6922ecu)));
  // 0x4c8e15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8e20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8e24: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8e28: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c8e2a: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c8e2c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c8e2f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4c8e31: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c8e35: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c8e37: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4c8e3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8e70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8e74: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c8e76: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8e7a: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c8e7c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4c8e7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8e80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8e80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8e84: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8e88: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c8e8a: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x4c8e8c: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c8e8e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4c8e90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8ea0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8ea4: mov eax, dword ptr [0x712c1a0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1a0u)));
  // 0x4c8ea9: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8ead: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8eaf: mov ecx, dword ptr [0x712c1a4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1a4u)));
  // 0x4c8eb5: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c8eb7: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8eb9: je 0x4c8ec1
  if ((fr==0)) goto L_004c8ec1;
  // 0x4c8ebb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8ec0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8ec1:;
  // 0x4c8ec1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8ec3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8ed0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8ed4: mov eax, dword ptr [0x712c1a8]
  eax=(uint32_t)(R32((uint32_t)(0x712c1a8u)));
  // 0x4c8ed9: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c8edd: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8edf: mov ecx, dword ptr [0x712c1ac]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1acu)));
  // 0x4c8ee5: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c8ee7: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8ee9: je 0x4c8ef1
  if ((fr==0)) goto L_004c8ef1;
  // 0x4c8eeb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c8ef0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c8ef1:;
  // 0x4c8ef1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8ef3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8f00: mov eax, dword ptr [0x712c1c0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1c0u)));
  // 0x4c8f05: and eax, dword ptr [esp + 4]
  { uint32_t r=eax&R32((uint32_t)(esp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f09: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f0b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8f0d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8f10: mov eax, dword ptr [0x712c1c4]
  eax=(uint32_t)(R32((uint32_t)(0x712c1c4u)));
  // 0x4c8f15: and eax, dword ptr [esp + 4]
  { uint32_t r=eax&R32((uint32_t)(esp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f19: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f1b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c8f1d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8f1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8f30: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4c8f35: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8f39: mov dword ptr [0x712c198], eax
  W32((uint32_t)(0x712c198u),eax);
  // 0x4c8f3e: mov dword ptr [0x712c190], ecx
  W32((uint32_t)(0x712c190u),ecx);
  // 0x4c8f44: mov byte ptr [0x712c189], 0
  W8((uint32_t)(0x712c189u),0x0u);
  // 0x4c8f4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8f50: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c8f55: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8f59: mov dword ptr [0x712c194], eax
  W32((uint32_t)(0x712c194u),eax);
  // 0x4c8f5e: mov dword ptr [0x712c18c], ecx
  W32((uint32_t)(0x712c18cu),ecx);
  // 0x4c8f64: mov byte ptr [0x712c18a], 0
  W8((uint32_t)(0x712c18au),0x0u);
  // 0x4c8f6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8f70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8f74: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4c8f77: mov ecx, dword ptr [eax + 0x6922e0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6922e0u)));
  // 0x4c8f7d: mov edx, dword ptr [eax + 0x6922e4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x6922e4u)));
  // 0x4c8f83: mov dword ptr [0x712c1a8], ecx
  W32((uint32_t)(0x712c1a8u),ecx);
  // 0x4c8f89: mov ecx, dword ptr [eax + 0x6922e8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6922e8u)));
  // 0x4c8f8f: mov dword ptr [0x712c1ac], edx
  W32((uint32_t)(0x712c1acu),edx);
  // 0x4c8f95: mov edx, dword ptr [eax + 0x6922ec]
  edx=(uint32_t)(R32((uint32_t)(eax+0x6922ecu)));
  // 0x4c8f9b: mov eax, dword ptr [0x712c1c4]
  eax=(uint32_t)(R32((uint32_t)(0x712c1c4u)));
  // 0x4c8fa0: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8fa3: mov dword ptr [0x712c1b8], ecx
  W32((uint32_t)(0x712c1b8u),ecx);
  // 0x4c8fa9: mov dword ptr [0x712c1bc], edx
  W32((uint32_t)(0x712c1bcu),edx);
  // 0x4c8faf: mov dword ptr [0x712c1c4], eax
  W32((uint32_t)(0x712c1c4u),eax);
  // 0x4c8fb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c8fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c8fc0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c8fc4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4c8fc7: mov ecx, dword ptr [eax + 0x692000]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x692000u)));
  // 0x4c8fcd: mov edx, dword ptr [eax + 0x692004]
  edx=(uint32_t)(R32((uint32_t)(eax+0x692004u)));
  // 0x4c8fd3: mov dword ptr [0x712c1a0], ecx
  W32((uint32_t)(0x712c1a0u),ecx);
  // 0x4c8fd9: mov ecx, dword ptr [eax + 0x692008]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x692008u)));
  // 0x4c8fdf: mov dword ptr [0x712c1a4], edx
  W32((uint32_t)(0x712c1a4u),edx);
  // 0x4c8fe5: mov edx, dword ptr [eax + 0x69200c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x69200cu)));
  // 0x4c8feb: mov eax, dword ptr [0x712c1c0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1c0u)));
  // 0x4c8ff0: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c8ff3: mov dword ptr [0x712c1b0], ecx
  W32((uint32_t)(0x712c1b0u),ecx);
  // 0x4c8ff9: mov dword ptr [0x712c1b4], edx
  W32((uint32_t)(0x712c1b4u),edx);
  // 0x4c8fff: mov dword ptr [0x712c1c0], eax
  W32((uint32_t)(0x712c1c0u),eax);
  // 0x4c9004: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c9010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9010: movzx eax, byte ptr [0x712c44e]
  eax=(uint32_t)(R8((uint32_t)(0x712c44eu)));
  // 0x4c9017: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c9020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9020: mov al, byte ptr [0x712c3fa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c3fau)))&0xffu);
  // 0x4c9025: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c9030(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9030: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c9036: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c9040(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9040: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c9041: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c9045: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c9049: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c904d: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4c9051: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c9053: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9056: jne 0x4c9060
  if ((fr!=0)) goto L_004c9060;
  // 0x4c9058: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c905c: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
L_004c9060:;
  // 0x4c9060: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c9064: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c9068: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c906a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c906d: jp 0x4c9077
  if (pf) goto L_004c9077;
  // 0x4c906f: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c9073: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
L_004c9077:;
  // 0x4c9077: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c9078: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c907c: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c907e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c907f: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4c9083: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c9086: call 0x60baa0
  esp-=4; W32(esp,0x4c908bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c908b: fld dword ptr [0x712c108]
  y2=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4c9091: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9094: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4c9098: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4c909a: fmul qword ptr [0x692620]
  { double v=rt_f64(R64((uint32_t)(0x692620u))); y3=y3*v; }
  // 0x4c90a0: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4c90a2: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4c90a6: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c90ac: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c90b0: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4c90b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c90b4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c90ba: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c90bd: fstp st(0)
  y1=y1; (void)0;
  // 0x4c90bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c90c1: jne 0x4c90de
  if ((fr!=0)) goto L_004c90de;
  // 0x4c90c3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c90c6: jp 0x4c90f9
  if (pf) goto L_004c90f9;
  // 0x4c90c8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c90cc: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4c90ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c90cf: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4c90d1: call 0x60baa0
  esp-=4; W32(esp,0x4c90d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c90d6: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c90d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c90db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c90dc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c90dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c90de:;
  // 0x4c90de: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c90e1: jne 0x4c90f9
  if ((fr!=0)) goto L_004c90f9;
  // 0x4c90e3: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c90e7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4c90e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c90ea: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4c90ec: call 0x60baa0
  esp-=4; W32(esp,0x4c90f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c90f1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c90f3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c90f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c90f7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c90f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c90f9:;
  // 0x4c90f9: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c90fb: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c90ff: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c9101: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c9103: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9104: call 0x60baa0
  esp-=4; W32(esp,0x4c9109u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9109: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c910b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c910e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c910f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c9110: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c9120(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9120: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c9124: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c9125: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c9129: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c912b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c912c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c912f: call 0x60baa0
  esp-=4; W32(esp,0x4c9134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9134: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c913a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c913d: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c9141: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4c9143: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c9145: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c914b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c914e: fstp st(0)
  y1=y1; (void)0;
  // 0x4c9150: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c9152: jne 0x4c9185
  if ((fr!=0)) goto L_004c9185;
  // 0x4c9154: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9157: jp 0x4c916e
  if (pf) goto L_004c916e;
  // 0x4c9159: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c915d: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4c915f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9160: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4c9162: call 0x60baa0
  esp-=4; W32(esp,0x4c9167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9167: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c9169: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c916c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c916d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c916e:;
  // 0x4c916e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c9172: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c9174: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c9176: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c9178: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9179: call 0x60baa0
  esp-=4; W32(esp,0x4c917eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c917e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c9180: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9183: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c9184: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c9185:;
  // 0x4c9185: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9188: jne 0x4c919f
  if ((fr!=0)) goto L_004c919f;
  // 0x4c918a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c918e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4c9190: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9191: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4c9193: call 0x60baa0
  esp-=4; W32(esp,0x4c9198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9198: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c919a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c919d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c919e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c919f:;
  // 0x4c919f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c91a1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c91a5: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c91a7: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c91a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c91aa: call 0x60baa0
  esp-=4; W32(esp,0x4c91afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c91af: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c91b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c91b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c91b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c91c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c91c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c91c4: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c91c6: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c91ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c91cc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c91cf: jnp 0x4c9211
  if (!pf) goto L_004c9211;
  // 0x4c91d1: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c91d3: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c91d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c91d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c91dc: jne 0x4c91f8
  if ((fr!=0)) goto L_004c91f8;
  // 0x4c91de: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c91e0: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4c91e4: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x4c91e6: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c91ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c91ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c91ef: jp 0x4c9211
  if (pf) goto L_004c9211;
  // 0x4c91f1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c91f5: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4c91f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c91f8:;
  // 0x4c91f8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c91fc: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x4c91fe: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x4c9200: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c9204: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c9206: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9209: jne 0x4c9211
  if ((fr!=0)) goto L_004c9211;
  // 0x4c920b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c920f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_004c9211:;
  // 0x4c9211: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c9220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9220: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c9224: mov eax, dword ptr [0x712c1b0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1b0u)));
  // 0x4c9229: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c922d: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c922f: mov ecx, dword ptr [0x712c1b4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1b4u)));
  // 0x4c9235: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c9237: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9239: je 0x4c924a
  if ((fr==0)) goto L_004c924a;
  // 0x4c923b: test byte ptr [0x712c1c0], 0x18
  { uint32_t r=R8((uint32_t)(0x712c1c0u))&0x18u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9242: je 0x4c924a
  if ((fr==0)) goto L_004c924a;
  // 0x4c9244: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c9249: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c924a:;
  // 0x4c924a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c924c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c9250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9250: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c9254: mov eax, dword ptr [0x712c1b8]
  eax=(uint32_t)(R32((uint32_t)(0x712c1b8u)));
  // 0x4c9259: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c925d: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c925f: mov ecx, dword ptr [0x712c1bc]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1bcu)));
  // 0x4c9265: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c9267: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9269: je 0x4c927a
  if ((fr==0)) goto L_004c927a;
  // 0x4c926b: test byte ptr [0x712c1c4], 0x18
  { uint32_t r=R8((uint32_t)(0x712c1c4u))&0x18u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9272: je 0x4c927a
  if ((fr==0)) goto L_004c927a;
  // 0x4c9274: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c9279: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004c927a:;
  // 0x4c927a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c927c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c9280(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c9280: movzx eax, word ptr [0x712c3fa]
  eax=(uint32_t)(R16((uint32_t)(0x712c3fau)));
  // 0x4c9287: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9288: je 0x4c93e6
  if (zf) goto L_004c93e6;
  // 0x4c928e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c928f: je 0x4c933b
  if (zf) goto L_004c933b;
  // 0x4c9295: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9296: jne 0x4c94a2
  if (!zf) goto L_004c94a2;
  // 0x4c929c: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c92a2: mov eax, dword ptr [0x712c1d0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1d0u)));
  // 0x4c92a7: fsub dword ptr [0x712c1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d8u))); y1=y1-v; }
  // 0x4c92ad: mov ecx, dword ptr [0x712c1d4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1d4u)));
  // 0x4c92b3: mov edx, dword ptr [0x712c1f0]
  edx=(uint32_t)(R32((uint32_t)(0x712c1f0u)));
  // 0x4c92b9: mov dword ptr [0x712c210], eax
  W32((uint32_t)(0x712c210u),eax);
  // 0x4c92be: mov eax, dword ptr [0x712c1f4]
  eax=(uint32_t)(R32((uint32_t)(0x712c1f4u)));
  // 0x4c92c3: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c92c9: mov dword ptr [0x712c214], ecx
  W32((uint32_t)(0x712c214u),ecx);
  // 0x4c92cf: mov ecx, dword ptr [0x712c1e0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1e0u)));
  // 0x4c92d5: fstp dword ptr [0x712c218]
  W32((uint32_t)(0x712c218u), rt_u32f((float)y1)); (void)0;
  // 0x4c92db: mov dword ptr [0x712c230], edx
  W32((uint32_t)(0x712c230u),edx);
  // 0x4c92e1: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c92e7: mov edx, dword ptr [0x712c1e4]
  edx=(uint32_t)(R32((uint32_t)(0x712c1e4u)));
  // 0x4c92ed: fsub dword ptr [0x712c1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f8u))); y1=y1-v; }
  // 0x4c92f3: mov dword ptr [0x712c234], eax
  W32((uint32_t)(0x712c234u),eax);
  // 0x4c92f8: mov eax, dword ptr [0x712c200]
  eax=(uint32_t)(R32((uint32_t)(0x712c200u)));
  // 0x4c92fd: mov dword ptr [0x712c220], ecx
  W32((uint32_t)(0x712c220u),ecx);
  // 0x4c9303: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c9309: mov dword ptr [0x712c224], edx
  W32((uint32_t)(0x712c224u),edx);
  // 0x4c930f: mov dword ptr [0x712c240], eax
  W32((uint32_t)(0x712c240u),eax);
  // 0x4c9314: fstp dword ptr [0x712c238]
  W32((uint32_t)(0x712c238u), rt_u32f((float)y1)); (void)0;
  // 0x4c931a: fld dword ptr [0x712c1e8]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e8u))));
  // 0x4c9320: fchs 
  y1=-y1;
  // 0x4c9322: fstp dword ptr [0x712c228]
  W32((uint32_t)(0x712c228u), rt_u32f((float)y1)); (void)0;
  // 0x4c9328: fld dword ptr [0x712c208]
  y1=((double)rt_f32(R32((uint32_t)(0x712c208u))));
  // 0x4c932e: fchs 
  y1=-y1;
  // 0x4c9330: fstp dword ptr [0x712c248]
  W32((uint32_t)(0x712c248u), rt_u32f((float)y1)); (void)0;
  // 0x4c9336: jmp 0x4c9482
  goto L_004c9482;
L_004c933b:;
  // 0x4c933b: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c9341: mov edx, dword ptr [0x712c1d0]
  edx=(uint32_t)(R32((uint32_t)(0x712c1d0u)));
  // 0x4c9347: fsub dword ptr [0x712c1d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d4u))); y1=y1-v; }
  // 0x4c934d: mov eax, dword ptr [0x712c1d8]
  eax=(uint32_t)(R32((uint32_t)(0x712c1d8u)));
  // 0x4c9352: mov ecx, dword ptr [0x712c1f0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1f0u)));
  // 0x4c9358: mov dword ptr [0x712c210], edx
  W32((uint32_t)(0x712c210u),edx);
  // 0x4c935e: mov edx, dword ptr [0x712c1f8]
  edx=(uint32_t)(R32((uint32_t)(0x712c1f8u)));
  // 0x4c9364: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c936a: mov dword ptr [0x712c218], eax
  W32((uint32_t)(0x712c218u),eax);
  // 0x4c936f: mov eax, dword ptr [0x712c1e0]
  eax=(uint32_t)(R32((uint32_t)(0x712c1e0u)));
  // 0x4c9374: fstp dword ptr [0x712c214]
  W32((uint32_t)(0x712c214u), rt_u32f((float)y1)); (void)0;
  // 0x4c937a: mov dword ptr [0x712c230], ecx
  W32((uint32_t)(0x712c230u),ecx);
  // 0x4c9380: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c9386: mov ecx, dword ptr [0x712c1e8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1e8u)));
  // 0x4c938c: fsub dword ptr [0x712c1f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f4u))); y1=y1-v; }
  // 0x4c9392: mov dword ptr [0x712c238], edx
  W32((uint32_t)(0x712c238u),edx);
  // 0x4c9398: mov edx, dword ptr [0x712c200]
  edx=(uint32_t)(R32((uint32_t)(0x712c200u)));
  // 0x4c939e: mov dword ptr [0x712c220], eax
  W32((uint32_t)(0x712c220u),eax);
  // 0x4c93a3: mov eax, dword ptr [0x712c208]
  eax=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x4c93a8: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c93ae: mov dword ptr [0x712c228], ecx
  W32((uint32_t)(0x712c228u),ecx);
  // 0x4c93b4: mov dword ptr [0x712c240], edx
  W32((uint32_t)(0x712c240u),edx);
  // 0x4c93ba: fstp dword ptr [0x712c234]
  W32((uint32_t)(0x712c234u), rt_u32f((float)y1)); (void)0;
  // 0x4c93c0: mov dword ptr [0x712c248], eax
  W32((uint32_t)(0x712c248u),eax);
  // 0x4c93c5: fld dword ptr [0x712c1e4]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e4u))));
  // 0x4c93cb: fchs 
  y1=-y1;
  // 0x4c93cd: fstp dword ptr [0x712c224]
  W32((uint32_t)(0x712c224u), rt_u32f((float)y1)); (void)0;
  // 0x4c93d3: fld dword ptr [0x712c204]
  y1=((double)rt_f32(R32((uint32_t)(0x712c204u))));
  // 0x4c93d9: fchs 
  y1=-y1;
  // 0x4c93db: fstp dword ptr [0x712c244]
  W32((uint32_t)(0x712c244u), rt_u32f((float)y1)); (void)0;
  // 0x4c93e1: jmp 0x4c948e
  goto L_004c948e;
L_004c93e6:;
  // 0x4c93e6: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c93ec: mov edx, dword ptr [0x712c1d8]
  edx=(uint32_t)(R32((uint32_t)(0x712c1d8u)));
  // 0x4c93f2: fsub dword ptr [0x712c1d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d0u))); y1=y1-v; }
  // 0x4c93f8: mov ecx, dword ptr [0x712c1d4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1d4u)));
  // 0x4c93fe: mov eax, dword ptr [0x712c1f4]
  eax=(uint32_t)(R32((uint32_t)(0x712c1f4u)));
  // 0x4c9403: mov dword ptr [0x712c218], edx
  W32((uint32_t)(0x712c218u),edx);
  // 0x4c9409: mov edx, dword ptr [0x712c1e4]
  edx=(uint32_t)(R32((uint32_t)(0x712c1e4u)));
  // 0x4c940f: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c9415: mov dword ptr [0x712c214], ecx
  W32((uint32_t)(0x712c214u),ecx);
  // 0x4c941b: mov ecx, dword ptr [0x712c1f8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1f8u)));
  // 0x4c9421: fstp dword ptr [0x712c210]
  W32((uint32_t)(0x712c210u), rt_u32f((float)y1)); (void)0;
  // 0x4c9427: mov dword ptr [0x712c234], eax
  W32((uint32_t)(0x712c234u),eax);
  // 0x4c942c: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4c9432: mov eax, dword ptr [0x712c1e8]
  eax=(uint32_t)(R32((uint32_t)(0x712c1e8u)));
  // 0x4c9437: fsub dword ptr [0x712c1f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f0u))); y1=y1-v; }
  // 0x4c943d: mov dword ptr [0x712c224], edx
  W32((uint32_t)(0x712c224u),edx);
  // 0x4c9443: mov edx, dword ptr [0x712c208]
  edx=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x4c9449: mov dword ptr [0x712c238], ecx
  W32((uint32_t)(0x712c238u),ecx);
  // 0x4c944f: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4c9455: mov dword ptr [0x712c228], eax
  W32((uint32_t)(0x712c228u),eax);
  // 0x4c945a: mov dword ptr [0x712c248], edx
  W32((uint32_t)(0x712c248u),edx);
  // 0x4c9460: fstp dword ptr [0x712c230]
  W32((uint32_t)(0x712c230u), rt_u32f((float)y1)); (void)0;
  // 0x4c9466: fld dword ptr [0x712c1e0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e0u))));
  // 0x4c946c: fchs 
  y1=-y1;
  // 0x4c946e: fstp dword ptr [0x712c220]
  W32((uint32_t)(0x712c220u), rt_u32f((float)y1)); (void)0;
  // 0x4c9474: fld dword ptr [0x712c200]
  y1=((double)rt_f32(R32((uint32_t)(0x712c200u))));
  // 0x4c947a: fchs 
  y1=-y1;
  // 0x4c947c: fstp dword ptr [0x712c240]
  W32((uint32_t)(0x712c240u), rt_u32f((float)y1)); (void)0;
L_004c9482:;
  // 0x4c9482: mov ecx, dword ptr [0x712c204]
  ecx=(uint32_t)(R32((uint32_t)(0x712c204u)));
  // 0x4c9488: mov dword ptr [0x712c244], ecx
  W32((uint32_t)(0x712c244u),ecx);
L_004c948e:;
  // 0x4c948e: mov dword ptr [0x712c21c], 0x3f800000
  W32((uint32_t)(0x712c21cu),0x3f800000u);
  // 0x4c9498: mov dword ptr [0x712c23c], 0x3f800000
  W32((uint32_t)(0x712c23cu),0x3f800000u);
L_004c94a2:;
  // 0x4c94a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c95c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c95c0: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c95c5: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c95c8: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c95cb: je 0x4c96cf
  if ((fa==fb)) goto L_004c96cf;
  // 0x4c95d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c95d2: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c95d6: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4c95d9: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4c95dc: fsub dword ptr [0x692684]
  { double v=(double)rt_f32(R32((uint32_t)(0x692684u))); y1=y1-v; }
  // 0x4c95e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c95e4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c95e5: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c95e9: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x4c95ed: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c95f1: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c95f5: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4c95f8: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x4c95fe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c9601: call 0x60bb60
  esp-=4; W32(esp,0x4c9606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9606: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x4c960c: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4c9610: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c9614: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4c9617: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x4c961d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c9620: call 0x60bb70
  esp-=4; W32(esp,0x4c9625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9625: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x4c962b: push 0x132
  { uint32_t v=0x132u; esp-=4; W32(esp,v); }
  // 0x4c9630: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c9634: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9635: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c9639: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c963d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c963e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c963f: push 0x712c298
  { uint32_t v=0x712c298u; esp-=4; W32(esp,v); }
  // 0x4c9644: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c9648: call 0x4b1a10
  esp-=4; W32(esp,0x4c964du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c964d: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4c9650: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x4c9656: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9659: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c965c: call 0x60bb60
  esp-=4; W32(esp,0x4c9661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9661: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x4c9667: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4c966b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c966f: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4c9672: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x4c9678: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c967b: call 0x60bb70
  esp-=4; W32(esp,0x4c9680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9680: fmul dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1*v; }
  // 0x4c9686: push 0x132
  { uint32_t v=0x132u; esp-=4; W32(esp,v); }
  // 0x4c968b: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c968f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c9690: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c9694: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c9698: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c9699: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c969a: push 0x712c2c0
  { uint32_t v=0x712c2c0u; esp-=4; W32(esp,v); }
  // 0x4c969f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c96a3: call 0x4b1a10
  esp-=4; W32(esp,0x4c96a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c96a8: mov ecx, dword ptr [0x712c298]
  ecx=(uint32_t)(R32((uint32_t)(0x712c298u)));
  // 0x4c96ae: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c96b1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c96b6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c96b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c96b9: jne 0x4c96ca
  if ((fa!=fb)) goto L_004c96ca;
  // 0x4c96bb: cmp dword ptr [0x712c2c0], eax
  { uint32_t a=R32((uint32_t)(0x712c2c0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c96c1: mov byte ptr [0x712c660], 0xff
  W8((uint32_t)(0x712c660u),0xffu);
  // 0x4c96c8: jne 0x4c96cf
  if ((fa!=fb)) goto L_004c96cf;
L_004c96ca:;
  // 0x4c96ca: mov byte ptr [0x712c660], al
  W8((uint32_t)(0x712c660u),(eax&0xffu));
L_004c96cf:;
  // 0x4c96cf: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c96d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c96e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c96e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c97f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c97f0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c97f4: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c97f7: fmul dword ptr [0x6915f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f0u))); y1=y1*v; }
  // 0x4c97fd: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4c9801: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4c9804: call 0x6634a0
  esp-=4; W32(esp,0x4c9809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c9809: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4c980d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9810: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x4c9816: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c9818: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c981b: jne 0x4c9823
  if ((fr!=0)) goto L_004c9823;
  // 0x4c981d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_004c9823:;
  // 0x4c9823: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4c9829: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c98d0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c98d0: sub esp, 0x184
  { uint32_t a=esp, b=0x184u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c98d6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c98d7: movzx ebp, byte ptr [0x712c656]
  ebp=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c98de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c98df: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4c98e1: mov dword ptr [esp + 0x1c], 0x3eb33333
  W32((uint32_t)(esp+0x1cu),0x3eb33333u);
  // 0x4c98e9: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4c98f1: mov dword ptr [esp + 0x24], 0x3eb33333
  W32((uint32_t)(esp+0x24u),0x3eb33333u);
  // 0x4c98f9: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4c9901: mov dword ptr [esp + 0x2c], 0x3eb33333
  W32((uint32_t)(esp+0x2cu),0x3eb33333u);
  // 0x4c9909: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4c9911: mov dword ptr [esp + 0x34], 0x3ee66666
  W32((uint32_t)(esp+0x34u),0x3ee66666u);
  // 0x4c9919: mov dword ptr [esp + 0x38], 0x3e6b851f
  W32((uint32_t)(esp+0x38u),0x3e6b851fu);
  // 0x4c9921: mov dword ptr [esp + 0x3c], 0x3ecccccd
  W32((uint32_t)(esp+0x3cu),0x3ecccccdu);
  // 0x4c9929: mov dword ptr [esp + 0x40], 0x3e19999a
  W32((uint32_t)(esp+0x40u),0x3e19999au);
  // 0x4c9931: mov dword ptr [esp + 0x44], 0x3ecccccd
  W32((uint32_t)(esp+0x44u),0x3ecccccdu);
  // 0x4c9939: mov dword ptr [esp + 0x48], 0x3e19999a
  W32((uint32_t)(esp+0x48u),0x3e19999au);
  // 0x4c9941: mov dword ptr [esp + 0x4c], 0x3eb33333
  W32((uint32_t)(esp+0x4cu),0x3eb33333u);
  // 0x4c9949: mov dword ptr [esp + 0x50], 0x3da3d70a
  W32((uint32_t)(esp+0x50u),0x3da3d70au);
  // 0x4c9951: mov dword ptr [esp + 0x54], 0x3eb33333
  W32((uint32_t)(esp+0x54u),0x3eb33333u);
  // 0x4c9959: mov dword ptr [esp + 0x58], 0x3da3d70a
  W32((uint32_t)(esp+0x58u),0x3da3d70au);
  // 0x4c9961: mov dword ptr [esp + 0x5c], 0x3eb33333
  W32((uint32_t)(esp+0x5cu),0x3eb33333u);
  // 0x4c9969: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x4c9971: mov dword ptr [esp + 0x64], 0x3eb33333
  W32((uint32_t)(esp+0x64u),0x3eb33333u);
  // 0x4c9979: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4c9981: mov dword ptr [esp + 0x6c], 0x3eb33333
  W32((uint32_t)(esp+0x6cu),0x3eb33333u);
  // 0x4c9989: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x4c9991: mov dword ptr [esp + 0x74], 0x3eb33333
  W32((uint32_t)(esp+0x74u),0x3eb33333u);
  // 0x4c9999: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x4c99a1: mov dword ptr [esp + 0x7c], 0x3eb33333
  W32((uint32_t)(esp+0x7cu),0x3eb33333u);
  // 0x4c99a9: mov dword ptr [esp + 0x80], 0
  W32((uint32_t)(esp+0x80u),0x0u);
  // 0x4c99b4: mov dword ptr [esp + 0x84], 0x3eb33333
  W32((uint32_t)(esp+0x84u),0x3eb33333u);
  // 0x4c99bf: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x4c99ca: mov dword ptr [esp + 0x8c], 0x3eb33333
  W32((uint32_t)(esp+0x8cu),0x3eb33333u);
  // 0x4c99d5: mov dword ptr [esp + 0x90], 0x3dcccccd
  W32((uint32_t)(esp+0x90u),0x3dcccccdu);
  // 0x4c99e0: mov dword ptr [esp + 0x94], 0x3eb33333
  W32((uint32_t)(esp+0x94u),0x3eb33333u);
  // 0x4c99eb: mov dword ptr [esp + 0x98], 0x3e19999a
  W32((uint32_t)(esp+0x98u),0x3e19999au);
  // 0x4c99f6: mov dword ptr [esp + 0x9c], 0x3eb33333
  W32((uint32_t)(esp+0x9cu),0x3eb33333u);
  // 0x4c9a01: mov dword ptr [esp + 0xa0], 0
  W32((uint32_t)(esp+0xa0u),0x0u);
  // 0x4c9a0c: mov dword ptr [esp + 0xa4], 0x3eb33333
  W32((uint32_t)(esp+0xa4u),0x3eb33333u);
  // 0x4c9a17: mov dword ptr [esp + 0xa8], 0x3e4ccccd
  W32((uint32_t)(esp+0xa8u),0x3e4ccccdu);
  // 0x4c9a22: mov dword ptr [esp + 0xac], 0x3eb33333
  W32((uint32_t)(esp+0xacu),0x3eb33333u);
  // 0x4c9a2d: mov dword ptr [esp + 0xb0], 0
  W32((uint32_t)(esp+0xb0u),0x0u);
  // 0x4c9a38: mov dword ptr [esp + 0xb4], 0x3eb33333
  W32((uint32_t)(esp+0xb4u),0x3eb33333u);
  // 0x4c9a43: mov dword ptr [esp + 0xb8], 0
  W32((uint32_t)(esp+0xb8u),0x0u);
  // 0x4c9a4e: mov dword ptr [esp + 0xbc], 0x3eb33333
  W32((uint32_t)(esp+0xbcu),0x3eb33333u);
  // 0x4c9a59: mov dword ptr [esp + 0xc0], 0
  W32((uint32_t)(esp+0xc0u),0x0u);
  // 0x4c9a64: mov dword ptr [esp + 0xc4], 0x3eb33333
  W32((uint32_t)(esp+0xc4u),0x3eb33333u);
  // 0x4c9a6f: mov dword ptr [esp + 0xc8], 0
  W32((uint32_t)(esp+0xc8u),0x0u);
  // 0x4c9a7a: mov dword ptr [esp + 0xcc], 0x3eb33333
  W32((uint32_t)(esp+0xccu),0x3eb33333u);
  // 0x4c9a85: mov dword ptr [esp + 0xd0], 0
  W32((uint32_t)(esp+0xd0u),0x0u);
  // 0x4c9a90: mov dword ptr [esp + 0xd4], 0x3eb33333
  W32((uint32_t)(esp+0xd4u),0x3eb33333u);
  // 0x4c9a9b: mov dword ptr [esp + 0xd8], 0
  W32((uint32_t)(esp+0xd8u),0x0u);
  // 0x4c9aa6: mov dword ptr [esp + 0xdc], 0x3eb33333
  W32((uint32_t)(esp+0xdcu),0x3eb33333u);
  // 0x4c9ab1: mov dword ptr [esp + 0xe0], 0
  W32((uint32_t)(esp+0xe0u),0x0u);
  // 0x4c9abc: mov dword ptr [esp + 0xe4], 0x3eb33333
  W32((uint32_t)(esp+0xe4u),0x3eb33333u);
  // 0x4c9ac7: mov dword ptr [esp + 0xe8], 0
  W32((uint32_t)(esp+0xe8u),0x0u);
  // 0x4c9ad2: mov dword ptr [esp + 0xec], 0x3eb33333
  W32((uint32_t)(esp+0xecu),0x3eb33333u);
  // 0x4c9add: mov dword ptr [esp + 0xf0], 0
  W32((uint32_t)(esp+0xf0u),0x0u);
  // 0x4c9ae8: mov dword ptr [esp + 0xf4], 0x3eb33333
  W32((uint32_t)(esp+0xf4u),0x3eb33333u);
  // 0x4c9af3: mov dword ptr [esp + 0xf8], 0
  W32((uint32_t)(esp+0xf8u),0x0u);
  // 0x4c9afe: mov dword ptr [esp + 0xfc], 0x3eb33333
  W32((uint32_t)(esp+0xfcu),0x3eb33333u);
  // 0x4c9b09: mov dword ptr [esp + 0x100], 0
  W32((uint32_t)(esp+0x100u),0x0u);
  // 0x4c9b14: mov dword ptr [esp + 0x104], 0x3eb33333
  W32((uint32_t)(esp+0x104u),0x3eb33333u);
  // 0x4c9b1f: mov dword ptr [esp + 0x108], 0
  W32((uint32_t)(esp+0x108u),0x0u);
  // 0x4c9b2a: mov dword ptr [esp + 0x10c], 0x3eb33333
  W32((uint32_t)(esp+0x10cu),0x3eb33333u);
  // 0x4c9b35: mov dword ptr [esp + 0x110], 0
  W32((uint32_t)(esp+0x110u),0x0u);
  // 0x4c9b40: mov dword ptr [esp + 0x114], 0x3f000000
  W32((uint32_t)(esp+0x114u),0x3f000000u);
  // 0x4c9b4b: mov dword ptr [esp + 0x118], 0x3e6b851f
  W32((uint32_t)(esp+0x118u),0x3e6b851fu);
  // 0x4c9b56: mov dword ptr [esp + 0x11c], 0x3eb33333
  W32((uint32_t)(esp+0x11cu),0x3eb33333u);
  // 0x4c9b61: mov dword ptr [esp + 0x120], 0x3da3d70a
  W32((uint32_t)(esp+0x120u),0x3da3d70au);
  // 0x4c9b6c: mov dword ptr [esp + 0x124], 0x3eb33333
  W32((uint32_t)(esp+0x124u),0x3eb33333u);
  // 0x4c9b77: mov dword ptr [esp + 0x128], 0x3da3d70a
  W32((uint32_t)(esp+0x128u),0x3da3d70au);
  // 0x4c9b82: mov dword ptr [esp + 0x12c], 0x3eb33333
  W32((uint32_t)(esp+0x12cu),0x3eb33333u);
  // 0x4c9b8d: mov dword ptr [esp + 0x130], 0x3da3d70a
  W32((uint32_t)(esp+0x130u),0x3da3d70au);
  // 0x4c9b98: mov dword ptr [esp + 0x134], 0x3eb33333
  W32((uint32_t)(esp+0x134u),0x3eb33333u);
  // 0x4c9ba3: mov dword ptr [esp + 0x138], 0x3da3d70a
  W32((uint32_t)(esp+0x138u),0x3da3d70au);
  // 0x4c9bae: mov dword ptr [esp + 0x13c], 0x3eb33333
  W32((uint32_t)(esp+0x13cu),0x3eb33333u);
  // 0x4c9bb9: mov dword ptr [esp + 0x140], 0x3da3d70a
  W32((uint32_t)(esp+0x140u),0x3da3d70au);
  // 0x4c9bc4: mov dword ptr [esp + 0x144], 0x3eb33333
  W32((uint32_t)(esp+0x144u),0x3eb33333u);
  // 0x4c9bcf: mov dword ptr [esp + 0x148], 0x3da3d70a
  W32((uint32_t)(esp+0x148u),0x3da3d70au);
  // 0x4c9bda: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c9bdc: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9be1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c9be2: call 0x474770
  esp-=4; W32(esp,0x4c9be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c9be7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c9be9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9bec: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c9bf0: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x4c9bf5: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4c9bf8: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x4c9bfb: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x4c9bfe: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x4c9c01: mov dword ptr [ebx + 0x28], ecx
  W32((uint32_t)(ebx+0x28u),ecx);
  // 0x4c9c04: mov dword ptr [esi + 0x28], ecx
  W32((uint32_t)(esi+0x28u),ecx);
  // 0x4c9c07: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9c0d: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c9c0f: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x4c9c12: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9c18: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4c9c1b: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4c9c21: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c9c24: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9c29: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c9c2c: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x4c9c2f: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9c34: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c9c37: mov edx, dword ptr [esp + 0x190]
  edx=(uint32_t)(R32((uint32_t)(esp+0x190u)));
  // 0x4c9c3e: fsub dword ptr [0x69268c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69268cu))); y1=y1-v; }
  // 0x4c9c44: mov dword ptr [esi + 0x2c], 0x432f0000
  W32((uint32_t)(esi+0x2cu),0x432f0000u);
  // 0x4c9c4b: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4c9c4e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4c9c50: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x4c9c52: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x4c9c57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9c58: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9c5b: ja 0x4c9e2d
  if ((fa>fb)) goto L_004c9e2d;
  // 0x4c9c61: movzx eax, byte ptr [eax + 0x4ca080]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4ca080u)));
  // 0x4c9c68: jmp dword ptr [eax*4 + 0x4ca054]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ca054u)); switch (t) { case 0x4c9c6fu: goto L_004c9c6f; case 0x4c9c96u: goto L_004c9c96; case 0x4c9d15u: goto L_004c9d15; case 0x4c9d2du: goto L_004c9d2d; case 0x4c9d9fu: goto L_004c9d9f; case 0x4c9e2du: goto L_004c9e2d; case 0x4c9e64u: goto L_004c9e64; case 0x4c9e6cu: goto L_004c9e6c; case 0x4c9e74u: goto L_004c9e74; case 0x4c9e7du: goto L_004c9e7d; case 0x4c9e97u: goto L_004c9e97; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c9c6f:;
  // 0x4c9c6f: movzx eax, word ptr [0x712c412]
  eax=(uint32_t)(R16((uint32_t)(0x712c412u)));
  // 0x4c9c76: add eax, 0xfffffdf2
  { uint32_t a=eax, b=0xfffffdf2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9c7b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9c7e: ja 0x4c9e2d
  if ((fa>fb)) goto L_004c9e2d;
  // 0x4c9c84: jmp dword ptr [eax*4 + 0x4ca0ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ca0acu)); switch (t) { case 0x4c9c8bu: goto L_004c9c8b; case 0x4c9cb9u: goto L_004c9cb9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c9c8b:;
  // 0x4c9c8b: mov dword ptr [edi], 0x42dc0000
  W32((uint32_t)(edi),0x42dc0000u);
  // 0x4c9c91: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9c96:;
  // 0x4c9c96: movzx eax, word ptr [0x712c412]
  eax=(uint32_t)(R16((uint32_t)(0x712c412u)));
  // 0x4c9c9d: add eax, 0xfffffe0c
  { uint32_t a=eax, b=0xfffffe0cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9ca2: cmp eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9ca5: ja 0x4c9e2d
  if ((fa>fb)) goto L_004c9e2d;
  // 0x4c9cab: movzx ecx, byte ptr [eax + 0x4ca0e4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4ca0e4u)));
  // 0x4c9cb2: jmp dword ptr [ecx*4 + 0x4ca0bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4ca0bcu)); switch (t) { case 0x4c9c8bu: goto L_004c9c8b; case 0x4c9cb9u: goto L_004c9cb9; case 0x4c9cc4u: goto L_004c9cc4; case 0x4c9ccfu: goto L_004c9ccf; case 0x4c9cdau: goto L_004c9cda; case 0x4c9ce5u: goto L_004c9ce5; case 0x4c9cf7u: goto L_004c9cf7; case 0x4c9d09u: goto L_004c9d09; case 0x4c9e2du: goto L_004c9e2d; case 0x4c9e5cu: goto L_004c9e5c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c9cb9:;
  // 0x4c9cb9: mov dword ptr [edi], 0xc2dc0000
  W32((uint32_t)(edi),0xc2dc0000u);
  // 0x4c9cbf: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9cc4:;
  // 0x4c9cc4: mov dword ptr [edi], 0xc2c80000
  W32((uint32_t)(edi),0xc2c80000u);
  // 0x4c9cca: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9ccf:;
  // 0x4c9ccf: mov dword ptr [edx], 0xc2c80000
  W32((uint32_t)(edx),0xc2c80000u);
  // 0x4c9cd5: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9cda:;
  // 0x4c9cda: mov dword ptr [edx], 0x42c80000
  W32((uint32_t)(edx),0x42c80000u);
  // 0x4c9ce0: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9ce5:;
  // 0x4c9ce5: mov dword ptr [esi + 0x2c], 0x43480000
  W32((uint32_t)(esi+0x2cu),0x43480000u);
  // 0x4c9cec: mov dword ptr [edi], 0xc33e0000
  W32((uint32_t)(edi),0xc33e0000u);
  // 0x4c9cf2: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9cf7:;
  // 0x4c9cf7: mov dword ptr [esi + 0x2c], 0x43480000
  W32((uint32_t)(esi+0x2cu),0x43480000u);
  // 0x4c9cfe: mov dword ptr [edi], 0x433e0000
  W32((uint32_t)(edi),0x433e0000u);
  // 0x4c9d04: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9d09:;
  // 0x4c9d09: mov dword ptr [esi + 0x2c], 0x43480000
  W32((uint32_t)(esi+0x2cu),0x43480000u);
  // 0x4c9d10: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9d15:;
  // 0x4c9d15: cmp byte ptr [0x712c44f], 2
  { uint32_t a=R8((uint32_t)(0x712c44fu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9d1c: jne 0x4c9e2d
  if ((fa!=fb)) goto L_004c9e2d;
  // 0x4c9d22: mov dword ptr [edi], 0xc2960000
  W32((uint32_t)(edi),0xc2960000u);
  // 0x4c9d28: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9d2d:;
  // 0x4c9d2d: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4c9d30: fld dword ptr [esp + ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp+0x1cu))));
  // 0x4c9d34: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4c9d3a: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4c9d3d: fld dword ptr [esp + ebp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp+0x20u))));
  // 0x4c9d41: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4c9d47: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c9d49: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4c9d50: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c9d51: je 0x4c9d61
  if (zf) goto L_004c9d61;
  // 0x4c9d53: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9d56: je 0x4c9d80
  if ((fa==fb)) goto L_004c9d80;
  // 0x4c9d58: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9d5b: jne 0x4c9e2d
  if ((fa!=fb)) goto L_004c9e2d;
L_004c9d61:;
  // 0x4c9d61: cmp byte ptr [0x712c65f], 1
  { uint32_t a=R8((uint32_t)(0x712c65fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9d68: jne 0x4c9e2d
  if ((fa!=fb)) goto L_004c9e2d;
  // 0x4c9d6e: mov dword ptr [edi], 0x42b40000
  W32((uint32_t)(edi),0x42b40000u);
  // 0x4c9d74: mov dword ptr [esi + 0x2c], 0x43520000
  W32((uint32_t)(esi+0x2cu),0x43520000u);
  // 0x4c9d7b: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9d80:;
  // 0x4c9d80: mov al, byte ptr [0x712c66b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66bu)))&0xffu);
  // 0x4c9d85: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9d87: je 0x4c9e2d
  if ((fr==0)) goto L_004c9e2d;
  // 0x4c9d8d: mov dword ptr [edi], 0x42960000
  W32((uint32_t)(edi),0x42960000u);
  // 0x4c9d93: mov dword ptr [esi + 0x2c], 0x43610000
  W32((uint32_t)(esi+0x2cu),0x43610000u);
  // 0x4c9d9a: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9d9f:;
  // 0x4c9d9f: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4c9da2: fld dword ptr [esp + ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp+0x24u))));
  // 0x4c9da6: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4c9dac: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4c9daf: fld dword ptr [esp + ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp+0x28u))));
  // 0x4c9db3: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4c9db9: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c9dbb: movzx eax, word ptr [0x712c646]
  eax=(uint32_t)(R16((uint32_t)(0x712c646u)));
  // 0x4c9dc2: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9dc5: cmp eax, 0x42
  { uint32_t a=eax, b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9dc8: ja 0x4c9e2d
  if ((fa>fb)) goto L_004c9e2d;
  // 0x4c9dca: movzx eax, byte ptr [eax + 0x4ca120]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4ca120u)));
  // 0x4c9dd1: jmp dword ptr [eax*4 + 0x4ca100]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ca100u)); switch (t) { case 0x4c9dd8u: goto L_004c9dd8; case 0x4c9de3u: goto L_004c9de3; case 0x4c9debu: goto L_004c9deb; case 0x4c9df3u: goto L_004c9df3; case 0x4c9e02u: goto L_004c9e02; case 0x4c9e2du: goto L_004c9e2d; case 0x4c9e4du: goto L_004c9e4d; case 0x4c9e5cu: goto L_004c9e5c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c9dd8:;
  // 0x4c9dd8: mov dword ptr [esi + 0x2c], 0x432f0000
  W32((uint32_t)(esi+0x2cu),0x432f0000u);
  // 0x4c9ddf: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x4c9de1: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9de3:;
  // 0x4c9de3: mov dword ptr [edi], 0x42b40000
  W32((uint32_t)(edi),0x42b40000u);
  // 0x4c9de9: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9deb:;
  // 0x4c9deb: mov dword ptr [edi], 0x43020000
  W32((uint32_t)(edi),0x43020000u);
  // 0x4c9df1: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9df3:;
  // 0x4c9df3: mov dword ptr [esi + 0x2c], 0x43610000
  W32((uint32_t)(esi+0x2cu),0x43610000u);
  // 0x4c9dfa: mov dword ptr [edi], 0x43160000
  W32((uint32_t)(edi),0x43160000u);
  // 0x4c9e00: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e02:;
  // 0x4c9e02: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4c9e04: call 0x4c8f10
  esp-=4; W32(esp,0x4c9e09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c9e09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9e0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c9e0e: jne 0x4c9e26
  if ((fr!=0)) goto L_004c9e26;
  // 0x4c9e10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c9e14: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9e18: jle 0x4c9e45
  if (((int16_t)fa<=(int16_t)fb)) goto L_004c9e45;
  // 0x4c9e1a: cmp ax, 0xe
  { uint32_t a=(eax&0xffffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9e1e: jge 0x4c9e45
  if (((int16_t)fa>=(int16_t)fb)) goto L_004c9e45;
  // 0x4c9e20: mov dword ptr [edi], 0xc2c80000
  W32((uint32_t)(edi),0xc2c80000u);
L_004c9e26:;
  // 0x4c9e26: mov edx, dword ptr [esp + 0x190]
  edx=(uint32_t)(R32((uint32_t)(esp+0x190u)));
L_004c9e2d:;
  // 0x4c9e2d: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4c9e32: add eax, -0x10
  { uint32_t a=eax, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c9e35: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x4c9e3a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9e3c: ja 0x4c9eb6
  if ((fa>fb)) goto L_004c9eb6;
  // 0x4c9e3e: jmp dword ptr [eax*4 + 0x4ca164]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ca164u)); switch (t) { case 0x4c9ea8u: goto L_004c9ea8; case 0x4c9eb0u: goto L_004c9eb0; case 0x4c9eb6u: goto L_004c9eb6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c9e45:;
  // 0x4c9e45: mov dword ptr [edi], 0x42fa0000
  W32((uint32_t)(edi),0x42fa0000u);
  // 0x4c9e4b: jmp 0x4c9e26
  goto L_004c9e26;
L_004c9e4d:;
  // 0x4c9e4d: mov dword ptr [esi + 0x2c], 0x437a0000
  W32((uint32_t)(esi+0x2cu),0x437a0000u);
L_004c9e54:;
  // 0x4c9e54: mov dword ptr [edi], 0x42960000
  W32((uint32_t)(edi),0x42960000u);
  // 0x4c9e5a: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e5c:;
  // 0x4c9e5c: mov dword ptr [edi], 0x42c80000
  W32((uint32_t)(edi),0x42c80000u);
  // 0x4c9e62: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e64:;
  // 0x4c9e64: mov dword ptr [edx], 0x42480000
  W32((uint32_t)(edx),0x42480000u);
  // 0x4c9e6a: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e6c:;
  // 0x4c9e6c: mov dword ptr [edx], 0xc2480000
  W32((uint32_t)(edx),0xc2480000u);
  // 0x4c9e72: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e74:;
  // 0x4c9e74: mov dword ptr [esi + 0x2c], 0x42c80000
  W32((uint32_t)(esi+0x2cu),0x42c80000u);
  // 0x4c9e7b: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e7d:;
  // 0x4c9e7d: movzx eax, word ptr [0x712c412]
  eax=(uint32_t)(R16((uint32_t)(0x712c412u)));
  // 0x4c9e84: cmp eax, 0x213
  { uint32_t a=eax, b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9e89: jl 0x4c9e2d
  if (((int32_t)fa<(int32_t)fb)) goto L_004c9e2d;
  // 0x4c9e8b: cmp eax, 0x219
  { uint32_t a=eax, b=0x219u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9e90: jg 0x4c9e2d
  if (((int32_t)fa>(int32_t)fb)) goto L_004c9e2d;
  // 0x4c9e92: mov dword ptr [esi + 0x2c], ecx
  W32((uint32_t)(esi+0x2cu),ecx);
  // 0x4c9e95: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9e97:;
  // 0x4c9e97: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x4c9e9c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9e9e: jne 0x4c9e54
  if ((fr!=0)) goto L_004c9e54;
  // 0x4c9ea0: mov dword ptr [edi], 0xc2960000
  W32((uint32_t)(edi),0xc2960000u);
  // 0x4c9ea6: jmp 0x4c9e2d
  goto L_004c9e2d;
L_004c9ea8:;
  // 0x4c9ea8: mov dword ptr [edx], 0x42480000
  W32((uint32_t)(edx),0x42480000u);
  // 0x4c9eae: jmp 0x4c9eb6
  goto L_004c9eb6;
L_004c9eb0:;
  // 0x4c9eb0: mov dword ptr [edx], 0xc2480000
  W32((uint32_t)(edx),0xc2480000u);
L_004c9eb6:;
  // 0x4c9eb6: cmp byte ptr [0x712c188], 2
  { uint32_t a=R8((uint32_t)(0x712c188u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c9ebd: jne 0x4c9ec6
  if ((fa!=fb)) goto L_004c9ec6;
  // 0x4c9ebf: mov dword ptr [esi + 0x2c], 0x432f0000
  W32((uint32_t)(esi+0x2cu),0x432f0000u);
L_004c9ec6:;
  // 0x4c9ec6: lea ecx, [esp + 0x14c]
  ecx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x4c9ecd: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4c9ecf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c9ed0: call 0x4c7630
  esp-=4; W32(esp,0x4c9ed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c9ed5: mov eax, dword ptr [esp + 0x188]
  eax=(uint32_t)(R32((uint32_t)(esp+0x188u)));
  // 0x4c9edc: mov edx, dword ptr [esp + 0x184]
  edx=(uint32_t)(R32((uint32_t)(esp+0x184u)));
  // 0x4c9ee3: mov ecx, dword ptr [esp + 0x18c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18cu)));
  // 0x4c9eea: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4c9eee: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4c9ef2: mov edx, dword ptr [esp + 0x190]
  edx=(uint32_t)(R32((uint32_t)(esp+0x190u)));
  // 0x4c9ef9: lea eax, [esp + 0x154]
  eax=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x4c9f00: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c9f02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c9f03: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4c9f07: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4c9f0b: call 0x4c7630
  esp-=4; W32(esp,0x4c9f10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c9f10: fld dword ptr [esp + 0x18c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18cu))));
  // 0x4c9f17: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9f1d: mov al, byte ptr [ecx + 0x1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1a4u)))&0xffu);
  // 0x4c9f23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c9f26: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9f28: je 0x4c9f5a
  if ((fr==0)) goto L_004c9f5a;
  // 0x4c9f2a: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x4c9f30: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c9f34: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4c9f3a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4c9f3c: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c9f3f: fld dword ptr [esp + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x184u))));
  // 0x4c9f46: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x4c9f4c: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c9f50: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4c9f56: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4c9f58: jmp 0x4c9f78
  goto L_004c9f78;
L_004c9f5a:;
  // 0x4c9f5a: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4c9f5e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c9f64: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c9f67: fld dword ptr [esp + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x184u))));
  // 0x4c9f6e: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c9f72: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004c9f78:;
  // 0x4c9f78: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c9f7b: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4c9f81: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c9f85: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c9f88: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4c9f8e: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x4c9f91: fstp dword ptr [ebx + 0x24]
  W32((uint32_t)(ebx+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4c9f94: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c9f98: fsub dword ptr [esp + 0x17c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x17cu))); y1=y1-v; }
  // 0x4c9f9f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4c9fa1: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c9fa5: fsub dword ptr [esp + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x184u))); y3=y3-v; }
  // 0x4c9fac: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3));
  // 0x4c9fb0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4c9fb2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4c9fb4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4c9fb6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4c9fb8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4c9fba: fsqrt 
  y4=sqrt(y4);
  // 0x4c9fbc: fstp st(2)
  y2=y4; (void)0;
  // 0x4c9fbe: fstp st(0)
  y3=y3; (void)0;
  // 0x4c9fc0: fld dword ptr [0x68a8f0]
  y3=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x4c9fc6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c9fc8: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y3=y3+v; }
  // 0x4c9fce: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4c9fd4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c9fd6: fstp st(0)
  y2=y2; (void)0;
  // 0x4c9fd8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c9fdb: jne 0x4c9fe7
  if ((fr!=0)) goto L_004c9fe7;
  // 0x4c9fdd: fstp st(0)
  y1=y1; (void)0;
  // 0x4c9fdf: fld dword ptr [0x690270]
  y1=((double)rt_f32(R32((uint32_t)(0x690270u))));
  // 0x4c9fe5: jmp 0x4ca007
  goto L_004ca007;
L_004c9fe7:;
  // 0x4c9fe7: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c9feb: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c9fed: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c9fef: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c9ff1: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c9ff3: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c9ff5: fsqrt 
  y3=sqrt(y3);
  // 0x4c9ff7: fstp st(2)
  y1=y3; (void)0;
  // 0x4c9ff9: fstp st(0)
  y2=y2; (void)0;
  // 0x4c9ffb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4ca001: fadd dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1+v; }
L_004ca007:;
  // 0x4ca007: fstp dword ptr [ebx + 0x2c]
  W32((uint32_t)(ebx+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca00a: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4ca00f: cmp eax, 0x1a
  { uint32_t a=eax, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca012: jl 0x4ca02e
  if (((int32_t)fa<(int32_t)fb)) goto L_004ca02e;
  // 0x4ca014: cmp eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca017: jg 0x4ca02e
  if (((int32_t)fa>(int32_t)fb)) goto L_004ca02e;
  // 0x4ca019: mov dword ptr [0x712c3bc], edi
  W32((uint32_t)(0x712c3bcu),edi);
  // 0x4ca01f: mov dword ptr [0x712c38c], edi
  W32((uint32_t)(0x712c38cu),edi);
  // 0x4ca025: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ca026: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ca027: add esp, 0x184
  { uint32_t a=esp, b=0x184u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca02d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ca02e:;
  // 0x4ca02e: mov eax, dword ptr [0x712c5ac]
  eax=(uint32_t)(R32((uint32_t)(0x712c5acu)));
  // 0x4ca033: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca035: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4ca03a: jne 0x4ca041
  if ((fr!=0)) goto L_004ca041;
  // 0x4ca03c: mov eax, 2
  eax=(uint32_t)(0x2u);
L_004ca041:;
  // 0x4ca041: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ca042: mov dword ptr [0x712c3bc], eax
  W32((uint32_t)(0x712c3bcu),eax);
  // 0x4ca047: mov dword ptr [0x712c38c], eax
  W32((uint32_t)(0x712c38cu),eax);
  // 0x4ca04c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ca04d: add esp, 0x184
  { uint32_t a=esp, b=0x184u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca053: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ca180(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ca180: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca181: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4ca184: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ca186: mov dword ptr [0x712c398], edx
  W32((uint32_t)(0x712c398u),edx);
  // 0x4ca18c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ca18f: mov dword ptr [0x712c39c], edx
  W32((uint32_t)(0x712c39cu),edx);
  // 0x4ca195: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ca198: mov dword ptr [0x712c3a0], ecx
  W32((uint32_t)(0x712c3a0u),ecx);
  // 0x4ca19e: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4ca1a1: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ca1a3: mov dword ptr [0x712c3a8], ecx
  W32((uint32_t)(0x712c3a8u),ecx);
  // 0x4ca1a9: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ca1ac: mov dword ptr [0x712c3ac], ecx
  W32((uint32_t)(0x712c3acu),ecx);
  // 0x4ca1b2: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ca1b5: mov dword ptr [0x712c3b0], edx
  W32((uint32_t)(0x712c3b0u),edx);
  // 0x4ca1bb: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4ca1be: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ca1c0: mov dword ptr [0x712c3c8], edx
  W32((uint32_t)(0x712c3c8u),edx);
  // 0x4ca1c6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ca1c9: mov dword ptr [0x712c3cc], edx
  W32((uint32_t)(0x712c3ccu),edx);
  // 0x4ca1cf: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ca1d2: mov dword ptr [0x712c3d0], ecx
  W32((uint32_t)(0x712c3d0u),ecx);
  // 0x4ca1d8: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ca1db: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ca1dd: mov dword ptr [0x712c3d8], ecx
  W32((uint32_t)(0x712c3d8u),ecx);
  // 0x4ca1e3: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ca1e6: mov dword ptr [0x712c3dc], ecx
  W32((uint32_t)(0x712c3dcu),ecx);
  // 0x4ca1ec: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ca1ef: mov dword ptr [0x712c3e0], edx
  W32((uint32_t)(0x712c3e0u),edx);
  // 0x4ca1f5: mov eax, dword ptr [eax + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x4ca1f8: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4ca1fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca1fe: push 0x712c3b4
  { uint32_t v=0x712c3b4u; esp-=4; W32(esp,v); }
  // 0x4ca203: call 0x4c91c0
  esp-=4; W32(esp,0x4ca208u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca208: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ca20c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ca20e: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4ca213: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca214: push 0x712c3e8
  { uint32_t v=0x712c3e8u; esp-=4; W32(esp,v); }
  // 0x4ca219: call 0x4c91c0
  esp-=4; W32(esp,0x4ca21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca21e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ca222: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ca224: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4ca229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca22a: push 0x712c3ec
  { uint32_t v=0x712c3ecu; esp-=4; W32(esp,v); }
  // 0x4ca22f: call 0x4c91c0
  esp-=4; W32(esp,0x4ca234u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca234: mov edx, dword ptr [esi + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4ca237: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x4ca23c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca23d: push 0x712c3e4
  { uint32_t v=0x712c3e4u; esp-=4; W32(esp,v); }
  // 0x4ca242: call 0x4c91c0
  esp-=4; W32(esp,0x4ca247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca247: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4ca24c: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4ca24f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca250: call 0x60bb60
  esp-=4; W32(esp,0x4ca255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca255: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4ca259: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4ca25f: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4ca262: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca263: call 0x60bb70
  esp-=4; W32(esp,0x4ca268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca268: fld dword ptr [0x712c3e8]
  y2=((double)rt_f32(R32((uint32_t)(0x712c3e8u))));
  // 0x4ca26e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4ca270: fld dword ptr [0x712c3ec]
  y3=((double)rt_f32(R32((uint32_t)(0x712c3ecu))));
  // 0x4ca276: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3*v; }
  // 0x4ca27a: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ca27c: fadd dword ptr [0x712c398]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c398u))); y2=y2+v; }
  // 0x4ca282: fstp dword ptr [0x712c398]
  W32((uint32_t)(0x712c398u), rt_u32f((float)y2)); (void)0;
  // 0x4ca288: fld dword ptr [0x712c3ec]
  y2=((double)rt_f32(R32((uint32_t)(0x712c3ecu))));
  // 0x4ca28e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4ca290: fld dword ptr [0x712c3e8]
  y3=((double)rt_f32(R32((uint32_t)(0x712c3e8u))));
  // 0x4ca296: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3*v; }
  // 0x4ca29a: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4ca29c: fadd dword ptr [0x712c3a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3a0u))); y2=y2+v; }
  // 0x4ca2a2: fstp dword ptr [0x712c3a0]
  W32((uint32_t)(0x712c3a0u), rt_u32f((float)y2)); (void)0;
  // 0x4ca2a8: fstp st(0)
  y1=y1; (void)0;
  // 0x4ca2aa: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca2ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ca2b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ca2b0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca2b3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ca2b5: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ca2b7: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ca2bb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ca2be: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ca2c2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ca2c6: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ca2c9: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4ca2cf: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ca2d2: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4ca2d6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ca2d8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca2dc: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4ca2e0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ca2e3: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x4ca2e7: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ca2ea: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ca2ed: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4ca2f1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ca2f5: fadd dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1+v; }
  // 0x4ca2fb: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x4ca300: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ca304: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca305: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ca309: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ca30d: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ca311: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca312: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ca314: push 0x712c360
  { uint32_t v=0x712c360u; esp-=4; W32(esp,v); }
  // 0x4ca319: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4ca31d: call 0x4b1a10
  esp-=4; W32(esp,0x4ca322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca322: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca325: push 0x712c374
  { uint32_t v=0x712c374u; esp-=4; W32(esp,v); }
  // 0x4ca32a: push 0x712c374
  { uint32_t v=0x712c374u; esp-=4; W32(esp,v); }
  // 0x4ca32f: call 0x62a5f0
  esp-=4; W32(esp,0x4ca334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca334: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca337: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ca340(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ca340: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca343: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca344: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca345: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ca349: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4ca34b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca34c: call 0x4c7630
  esp-=4; W32(esp,0x4ca351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca351: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4ca355: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4ca359: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4ca35b: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ca35f: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4ca363: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4ca367: fstp dword ptr [0x712c50c]
  W32((uint32_t)(0x712c50cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca36d: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ca371: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4ca375: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x4ca37a: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4ca37d: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4ca381: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ca385: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ca389: fstp dword ptr [0x712c510]
  W32((uint32_t)(0x712c510u), rt_u32f((float)y1)); (void)0;
  // 0x4ca38f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca390: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x4ca394: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4ca398: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4ca39b: mov dword ptr [0x712c518], ecx
  W32((uint32_t)(0x712c518u),ecx);
  // 0x4ca3a1: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ca3a5: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4ca3a9: fstp dword ptr [0x712c514]
  W32((uint32_t)(0x712c514u), rt_u32f((float)y1)); (void)0;
  // 0x4ca3af: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4ca3b3: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4ca3b7: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ca3bb: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4ca3c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca3c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ca3c4: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4ca3c8: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4ca3cc: push 0x712c310
  { uint32_t v=0x712c310u; esp-=4; W32(esp,v); }
  // 0x4ca3d1: fld dword ptr [esp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x4ca3d5: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x4ca3d9: fadd dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1+v; }
  // 0x4ca3df: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x4ca3e3: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4ca3e7: call 0x4b1a10
  esp-=4; W32(esp,0x4ca3ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca3ec: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca3ef: push 0x712c324
  { uint32_t v=0x712c324u; esp-=4; W32(esp,v); }
  // 0x4ca3f4: push 0x712c324
  { uint32_t v=0x712c324u; esp-=4; W32(esp,v); }
  // 0x4ca3f9: call 0x62a5f0
  esp-=4; W32(esp,0x4ca3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca3fe: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ca402: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x4ca404: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca405: call 0x4c7630
  esp-=4; W32(esp,0x4ca40au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca40a: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4ca40e: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4ca410: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4ca414: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ca418: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4ca41c: fstp dword ptr [0x712c51c]
  W32((uint32_t)(0x712c51cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca422: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ca426: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4ca42a: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4ca42e: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4ca431: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4ca435: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4ca439: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x4ca43d: fstp dword ptr [0x712c520]
  W32((uint32_t)(0x712c520u), rt_u32f((float)y1)); (void)0;
  // 0x4ca443: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4ca447: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4ca44b: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x4ca44f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4ca452: mov dword ptr [0x712c528], edx
  W32((uint32_t)(0x712c528u),edx);
  // 0x4ca458: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4ca45c: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4ca460: fstp dword ptr [0x712c524]
  W32((uint32_t)(0x712c524u), rt_u32f((float)y1)); (void)0;
  // 0x4ca466: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4ca46a: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4ca46e: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4ca474: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4ca478: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4ca47c: fadd dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1+v; }
  // 0x4ca482: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca486: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x4ca48b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ca48f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca490: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ca494: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca495: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ca497: push 0x712c338
  { uint32_t v=0x712c338u; esp-=4; W32(esp,v); }
  // 0x4ca49c: call 0x4b1a10
  esp-=4; W32(esp,0x4ca4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca4a1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca4a4: push 0x712c34c
  { uint32_t v=0x712c34cu; esp-=4; W32(esp,v); }
  // 0x4ca4a9: push 0x712c34c
  { uint32_t v=0x712c34cu; esp-=4; W32(esp,v); }
  // 0x4ca4ae: call 0x62a5f0
  esp-=4; W32(esp,0x4ca4b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca4b3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4ca4b5: call 0x4ca2b0
  esp-=4; W32(esp,0x4ca4bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ca2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca4ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ca4bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ca4bc: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca4bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ca4c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ca4c0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca4c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ca4c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ca4c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca4c6: mov esi, dword ptr [esp + 0x80]
  esi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4ca4cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca4ce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ca4d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca4d1: call 0x474920
  esp-=4; W32(esp,0x4ca4d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca4d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ca4d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca4d9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4ca4db: call 0x474970
  esp-=4; W32(esp,0x4ca4e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca4e0: mov ecx, dword ptr [0x712c530]
  ecx=(uint32_t)(R32((uint32_t)(0x712c530u)));
  // 0x4ca4e6: mov edx, dword ptr [0x712c534]
  edx=(uint32_t)(R32((uint32_t)(0x712c534u)));
  // 0x4ca4ec: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4ca4ee: mov eax, dword ptr [0x712c52c]
  eax=(uint32_t)(R32((uint32_t)(0x712c52cu)));
  // 0x4ca4f3: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4ca4f7: mov eax, dword ptr [0x712c538]
  eax=(uint32_t)(R32((uint32_t)(0x712c538u)));
  // 0x4ca4fc: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4ca500: mov eax, dword ptr [0x712c544]
  eax=(uint32_t)(R32((uint32_t)(0x712c544u)));
  // 0x4ca505: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x4ca509: mov ecx, dword ptr [0x712c53c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c53cu)));
  // 0x4ca50f: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4ca513: mov eax, dword ptr [0x712c198]
  eax=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4ca518: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4ca51c: mov edx, dword ptr [0x712c540]
  edx=(uint32_t)(R32((uint32_t)(0x712c540u)));
  // 0x4ca522: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4ca526: mov ecx, dword ptr [0x712c548]
  ecx=(uint32_t)(R32((uint32_t)(0x712c548u)));
  // 0x4ca52c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca52f: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca532: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4ca536: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4ca53a: jl 0x4ca541
  if (((int32_t)fa<(int32_t)fb)) goto L_004ca541;
  // 0x4ca53c: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca53f: jle 0x4ca545
  if (((int32_t)fa<=(int32_t)fb)) goto L_004ca545;
L_004ca541:;
  // 0x4ca541: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca543: jne 0x4ca54c
  if ((fr!=0)) goto L_004ca54c;
L_004ca545:;
  // 0x4ca545: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4ca54a: jmp 0x4ca54e
  goto L_004ca54e;
L_004ca54c:;
  // 0x4ca54c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004ca54e:;
  // 0x4ca54e: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4ca552: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4ca554: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca555: call 0x4c7660
  esp-=4; W32(esp,0x4ca55au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca55a: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4ca55e: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x4ca562: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4ca569: mov dword ptr [0x712c530], ecx
  W32((uint32_t)(0x712c530u),ecx);
  // 0x4ca56f: mov dword ptr [0x712c52c], eax
  W32((uint32_t)(0x712c52cu),eax);
  // 0x4ca574: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4ca57b: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4ca57f: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x4ca581: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca582: mov dword ptr [0x712c534], edx
  W32((uint32_t)(0x712c534u),edx);
  // 0x4ca588: mov dword ptr [0x712c538], eax
  W32((uint32_t)(0x712c538u),eax);
  // 0x4ca58d: call 0x4c7660
  esp-=4; W32(esp,0x4ca592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca592: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4ca599: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4ca5a0: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4ca5a7: mov dword ptr [0x712c53c], edx
  W32((uint32_t)(0x712c53cu),edx);
  // 0x4ca5ad: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4ca5b4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ca5b6: mov dword ptr [0x712c540], eax
  W32((uint32_t)(0x712c540u),eax);
  // 0x4ca5bb: mov dword ptr [0x712c544], ecx
  W32((uint32_t)(0x712c544u),ecx);
  // 0x4ca5c1: mov dword ptr [0x712c548], edx
  W32((uint32_t)(0x712c548u),edx);
  // 0x4ca5c7: call 0x4c8f10
  esp-=4; W32(esp,0x4ca5ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca5cc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca5cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca5d1: je 0x4ca5d7
  if ((fr==0)) goto L_004ca5d7;
  // 0x4ca5d3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca5d5: jne 0x4ca5de
  if ((fr!=0)) goto L_004ca5de;
L_004ca5d7:;
  // 0x4ca5d7: mov bl, byte ptr [ebx + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xbu)))&0xffu);
  // 0x4ca5da: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca5dc: jne 0x4ca5fe
  if ((fr!=0)) goto L_004ca5fe;
L_004ca5de:;
  // 0x4ca5de: mov al, byte ptr [ebp + 0xb]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
  // 0x4ca5e1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca5e3: je 0x4ca7f0
  if ((fr==0)) goto L_004ca7f0;
  // 0x4ca5e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ca5eb: call 0x4c8f10
  esp-=4; W32(esp,0x4ca5f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca5f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca5f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca5f5: jne 0x4ca7f0
  if ((fr!=0)) goto L_004ca7f0;
  // 0x4ca5fb: mov bl, byte ptr [ebp + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
L_004ca5fe:;
  // 0x4ca5fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ca600: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x4ca602: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4ca60a: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4ca612: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4ca61a: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ca61d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ca61e: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca621: ja 0x4ca680
  if ((fa>fb)) goto L_004ca680;
  // 0x4ca623: jmp dword ptr [eax*4 + 0x4ca7f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ca7f8u)); switch (t) { case 0x4ca62au: goto L_004ca62a; case 0x4ca648u: goto L_004ca648; case 0x4ca666u: goto L_004ca666; case 0x4ca672u: goto L_004ca672; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004ca62a:;
  // 0x4ca62a: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4ca62e: fsub dword ptr [0x712c53c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c53cu))); y1=y1-v; }
  // 0x4ca634: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4ca638: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4ca63c: fsub dword ptr [0x712c544]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c544u))); y1=y1-v; }
  // 0x4ca642: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca646: jmp 0x4ca680
  goto L_004ca680;
L_004ca648:;
  // 0x4ca648: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4ca64c: fsub dword ptr [0x712c52c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c52cu))); y1=y1-v; }
  // 0x4ca652: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4ca656: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4ca65a: fsub dword ptr [0x712c534]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c534u))); y1=y1-v; }
  // 0x4ca660: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca664: jmp 0x4ca680
  goto L_004ca680;
L_004ca666:;
  // 0x4ca666: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4ca66a: fsub dword ptr [0x712c540]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c540u))); y1=y1-v; }
  // 0x4ca670: jmp 0x4ca67c
  goto L_004ca67c;
L_004ca672:;
  // 0x4ca672: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4ca676: fsub dword ptr [0x712c530]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c530u))); y1=y1-v; }
L_004ca67c:;
  // 0x4ca67c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_004ca680:;
  // 0x4ca680: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4ca683: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca684: call 0x60bb60
  esp-=4; W32(esp,0x4ca689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca689: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4ca68d: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4ca690: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca691: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4ca695: call 0x60bb70
  esp-=4; W32(esp,0x4ca69au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca69a: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4ca69e: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4ca6a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca6a2: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x4ca6a6: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ca6a8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4ca6aa: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4ca6ae: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4ca6b1: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ca6b4: call 0x60bb70
  esp-=4; W32(esp,0x4ca6b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca6b9: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4ca6bd: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4ca6c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca6c1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca6c5: call 0x60bb60
  esp-=4; W32(esp,0x4ca6cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca6ca: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4ca6ce: and ebx, 0xf0
  { uint32_t r=ebx&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ca6d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca6d7: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca6da: fsubr dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=v-y1; }
  // 0x4ca6de: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ca6e1: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ca6e4: je 0x4ca763
  if ((fa==fb)) goto L_004ca763;
  // 0x4ca6e6: cmp ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca6e9: jne 0x4ca7e2
  if ((fa!=fb)) goto L_004ca7e2;
  // 0x4ca6ef: fld dword ptr [0x712c50c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c50cu))));
  // 0x4ca6f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca6f6: fchs 
  y1=-y1;
  // 0x4ca6f8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca6fc: fld dword ptr [0x712c514]
  y1=((double)rt_f32(R32((uint32_t)(0x712c514u))));
  // 0x4ca702: fchs 
  y1=-y1;
  // 0x4ca704: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4ca708: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4ca70b: fsub dword ptr [esi + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xe4u))); y1=y1-v; }
  // 0x4ca711: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ca714: call 0x4c97f0
  esp-=4; W32(esp,0x4ca719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c97f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca719: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca71d: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ca721: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca722: call 0x60bb60
  esp-=4; W32(esp,0x4ca727u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca727: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4ca72b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca72c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4ca730: call 0x60bb70
  esp-=4; W32(esp,0x4ca735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca735: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4ca739: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca73a: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4ca73e: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4ca742: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ca744: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4ca746: call 0x60bb70
  esp-=4; W32(esp,0x4ca74bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca74b: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4ca74f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca750: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4ca754: call 0x60bb60
  esp-=4; W32(esp,0x4ca759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca759: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4ca75d: fsubr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v-y1; }
  // 0x4ca761: jmp 0x4ca7d5
  goto L_004ca7d5;
L_004ca763:;
  // 0x4ca763: fld dword ptr [0x712c51c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c51cu))));
  // 0x4ca769: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca76a: fchs 
  y1=-y1;
  // 0x4ca76c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ca770: fld dword ptr [0x712c524]
  y1=((double)rt_f32(R32((uint32_t)(0x712c524u))));
  // 0x4ca776: fchs 
  y1=-y1;
  // 0x4ca778: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4ca77c: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4ca77f: fsub dword ptr [esi + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xe4u))); y1=y1-v; }
  // 0x4ca785: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ca788: call 0x4c97f0
  esp-=4; W32(esp,0x4ca78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c97f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca78d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4ca791: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ca795: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca796: call 0x60bb60
  esp-=4; W32(esp,0x4ca79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca79b: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4ca79f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca7a0: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4ca7a4: call 0x60bb70
  esp-=4; W32(esp,0x4ca7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca7a9: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4ca7ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca7ae: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4ca7b2: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4ca7b6: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ca7b8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4ca7ba: call 0x60bb70
  esp-=4; W32(esp,0x4ca7bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca7bf: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4ca7c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca7c4: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4ca7c8: call 0x60bb60
  esp-=4; W32(esp,0x4ca7cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ca7cd: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4ca7d1: fsubr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v-y1; }
L_004ca7d5:;
  // 0x4ca7d5: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x4ca7d9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca7dc: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ca7df: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_004ca7e2:;
  // 0x4ca7e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca7e3: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4ca7e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca7e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca7e8: call 0x4750f0
  esp-=4; W32(esp,0x4ca7edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004750f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca7ed: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ca7f0:;
  // 0x4ca7f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ca7f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ca7f2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ca7f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ca7f4: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca7f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ca820(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ca820: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca823: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca824: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4ca828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ca82a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca82b: call 0x473a10
  esp-=4; W32(esp,0x4ca830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca830: mov eax, dword ptr [0x712c368]
  eax=(uint32_t)(R32((uint32_t)(0x712c368u)));
  // 0x4ca835: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
  // 0x4ca83b: fld dword ptr [esi + 0x110]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x110u))));
  // 0x4ca841: mov edx, dword ptr [0x712c374]
  edx=(uint32_t)(R32((uint32_t)(0x712c374u)));
  // 0x4ca847: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca84a: lea ecx, [esi + 0x100]
  ecx=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x4ca850: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ca852: mov eax, dword ptr [0x712c378]
  eax=(uint32_t)(R32((uint32_t)(0x712c378u)));
  // 0x4ca857: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4ca85a: mov edx, dword ptr [0x712c37c]
  edx=(uint32_t)(R32((uint32_t)(0x712c37cu)));
  // 0x4ca860: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ca863: mov eax, dword ptr [0x712c380]
  eax=(uint32_t)(R32((uint32_t)(0x712c380u)));
  // 0x4ca868: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ca86b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ca86e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca870: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4ca873: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca876: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca879: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4ca87d: jp 0x4ca896
  if (pf) goto L_004ca896;
  // 0x4ca87f: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x4ca885: mov dword ptr [esi + 0x120], 0
  W32((uint32_t)(esi+0x120u),0x0u);
  // 0x4ca88f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4ca891: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ca892: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca895: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ca896:;
  // 0x4ca896: mov al, byte ptr [0x712c653]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c653u)))&0xffu);
  // 0x4ca89b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca89d: jbe 0x4ca8af
  if ((fr==0)) goto L_004ca8af;
  // 0x4ca89f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ca8a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca8a2: call 0x473a10
  esp-=4; W32(esp,0x4ca8a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca8a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca8aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ca8ab: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca8ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ca8af:;
  // 0x4ca8af: fld dword ptr [esi + 0x104]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x104u))));
  // 0x4ca8b5: fcomp dword ptr [0x692694]
  { double v=(double)rt_f32(R32((uint32_t)(0x692694u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca8bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca8bd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca8c0: jp 0x4caaf5
  if (pf) goto L_004caaf5;
  // 0x4ca8c6: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4ca8ca: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4ca8d0: fcomp dword ptr [esi + 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca8d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca8d8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca8db: jp 0x4caaf5
  if (pf) goto L_004caaf5;
  // 0x4ca8e1: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4ca8e5: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4ca8eb: fcomp dword ptr [esi + 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca8f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca8f3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca8f6: jp 0x4ca924
  if (pf) goto L_004ca924;
  // 0x4ca8f8: call 0x4db270
  esp-=4; W32(esp,0x4ca8fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca8fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca8ff: je 0x4cab2f
  if ((fr==0)) goto L_004cab2f;
  // 0x4ca905: call 0x60cd20
  esp-=4; W32(esp,0x4ca90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca90a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca90c: je 0x4cab2f
  if ((fr==0)) goto L_004cab2f;
  // 0x4ca912: call 0x4961b0
  esp-=4; W32(esp,0x4ca917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca917: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca919: jne 0x4ca965
  if ((fr!=0)) goto L_004ca965;
  // 0x4ca91b: mov byte ptr [0x712c653], 3
  W8((uint32_t)(0x712c653u),0x3u);
  // 0x4ca922: jmp 0x4ca965
  goto L_004ca965;
L_004ca924:;
  // 0x4ca924: mov ecx, dword ptr [0x712c384]
  ecx=(uint32_t)(R32((uint32_t)(0x712c384u)));
  // 0x4ca92a: cmp dword ptr [ecx + 8], 0x20000
  { uint32_t a=R32((uint32_t)(ecx+0x8u)), b=0x20000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ca931: je 0x4cab2f
  if ((fa==fb)) goto L_004cab2f;
  // 0x4ca937: call 0x4961b0
  esp-=4; W32(esp,0x4ca93cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca93c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca93e: jne 0x4ca965
  if ((fr!=0)) goto L_004ca965;
  // 0x4ca940: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4ca944: fadd dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1+v; }
  // 0x4ca94a: fcomp dword ptr [esi + 0x110]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca950: mov byte ptr [0x712c653], 2
  W8((uint32_t)(0x712c653u),0x2u);
  // 0x4ca957: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca959: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca95c: jnp 0x4ca965
  if (!pf) goto L_004ca965;
  // 0x4ca95e: mov byte ptr [0x712c653], 1
  W8((uint32_t)(0x712c653u),0x1u);
L_004ca965:;
  // 0x4ca965: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4ca967: fcomp dword ptr [0x712c5d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca96d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca96f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca972: jp 0x4ca9d2
  if (pf) goto L_004ca9d2;
  // 0x4ca974: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4ca977: fcomp dword ptr [0x712c5e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ca97d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ca97f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ca982: jp 0x4ca9d2
  if (pf) goto L_004ca9d2;
  // 0x4ca984: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca985: lea edi, [esi + 0xd0]
  edi=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x4ca98b: jmp 0x4ca990
  goto L_004ca990;
L_004ca990:;
  // 0x4ca990: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4ca992: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ca996: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4ca998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca999: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ca99d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca99e: fsubr dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=v-y1; }
  // 0x4ca9a0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ca9a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca9a5: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4ca9a7: push 0x712c5c8
  { uint32_t v=0x712c5c8u; esp-=4; W32(esp,v); }
  // 0x4ca9ac: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4ca9af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca9b0: fsub dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=y1-v; }
  // 0x4ca9b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ca9b7: fsubr dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=v-y1; }
  // 0x4ca9bd: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x4ca9c3: call 0x4b18f0
  esp-=4; W32(esp,0x4ca9c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ca9c8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ca9cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ca9cd: je 0x4ca990
  if ((fr==0)) goto L_004ca990;
  // 0x4ca9cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ca9d0: jmp 0x4caa21
  goto L_004caa21;
L_004ca9d2:;
  // 0x4ca9d2: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4ca9d4: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4ca9d8: fsub dword ptr [0x712c5d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5d8u))); y1=y1-v; }
  // 0x4ca9de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ca9df: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ca9e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ca9e4: fsubr dword ptr [0x712c5d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5d8u))); y1=v-y1; }
  // 0x4ca9ea: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ca9ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ca9ef: fstp dword ptr [0x712c5d8]
  W32((uint32_t)(0x712c5d8u), rt_u32f((float)y1)); (void)0;
  // 0x4ca9f5: push 0x712c5c8
  { uint32_t v=0x712c5c8u; esp-=4; W32(esp,v); }
  // 0x4ca9fa: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4ca9fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ca9fe: fsub dword ptr [0x712c5e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5e0u))); y1=y1-v; }
  // 0x4caa04: push 0x712c5d8
  { uint32_t v=0x712c5d8u; esp-=4; W32(esp,v); }
  // 0x4caa09: fsubr dword ptr [0x712c5e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c5e0u))); y1=v-y1; }
  // 0x4caa0f: fstp dword ptr [0x712c5e0]
  W32((uint32_t)(0x712c5e0u), rt_u32f((float)y1)); (void)0;
  // 0x4caa15: call 0x4b18f0
  esp-=4; W32(esp,0x4caa1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caa1a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caa1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4caa1f: je 0x4ca9d2
  if ((fr==0)) goto L_004ca9d2;
L_004caa21:;
  // 0x4caa21: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4caa25: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caa28: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4caa2c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4caa30: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4caa34: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4caa38: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4caa3b: call 0x60baf0
  esp-=4; W32(esp,0x4caa40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4caa40: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4caa44: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caa47: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2-v; }
  // 0x4caa49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4caa4a: fld dword ptr [0x712c5d0]
  y3=((double)rt_f32(R32((uint32_t)(0x712c5d0u))));
  // 0x4caa50: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4caa53: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4caa55: fld dword ptr [0x712c5c8]
  y3=((double)rt_f32(R32((uint32_t)(0x712c5c8u))));
  // 0x4caa5b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3-v; }
  // 0x4caa5d: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4caa61: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4-v; }
  // 0x4caa64: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x4caa66: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x4caa68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4caa6a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4caa6d: jnp 0x4caa77
  if (!pf) goto L_004caa77;
  // 0x4caa6f: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x4caa75: jmp 0x4caa7d
  goto L_004caa7d;
L_004caa77:;
  // 0x4caa77: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
L_004caa7d:;
  // 0x4caa7d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4caa80: call 0x4c97f0
  esp-=4; W32(esp,0x4caa85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c97f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4caa85: fstp dword ptr [0x712c5e8]
  W32((uint32_t)(0x712c5e8u), rt_u32f((float)y1)); (void)0;
  // 0x4caa8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caa8e: fld dword ptr [0x712c5e8]
  y1=((double)rt_f32(R32((uint32_t)(0x712c5e8u))));
  // 0x4caa94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4caa95: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x4caa98: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4caa9b: call 0x4c97f0
  esp-=4; W32(esp,0x4caaa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c97f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4caaa0: fabs 
  y1=fabs(y1);
  // 0x4caaa2: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4caaa8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caaab: mov byte ptr [0x712c655], 0
  W8((uint32_t)(0x712c655u),0x0u);
  // 0x4caab2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4caab4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4caab7: jnp 0x4caac0
  if (!pf) goto L_004caac0;
  // 0x4caab9: mov byte ptr [0x712c655], 1
  W8((uint32_t)(0x712c655u),0x1u);
L_004caac0:;
  // 0x4caac0: call 0x4961b0
  esp-=4; W32(esp,0x4caac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caac5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4caac8: jne 0x4cab2f
  if ((fa!=fb)) goto L_004cab2f;
  // 0x4caaca: fld dword ptr [0x712c5c8]
  y1=((double)rt_f32(R32((uint32_t)(0x712c5c8u))));
  // 0x4caad0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4caad2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4caad4: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4caad6: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4caad8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4caada: fld dword ptr [0x712c5d0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c5d0u))));
  // 0x4caae0: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4caae3: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4caae5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4caae8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4caaeb: call 0x4ca2b0
  esp-=4; W32(esp,0x4caaf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ca2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caaf0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4caaf1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caaf4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004caaf5:;
  // 0x4caaf5: fld dword ptr [esi + 0x110]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x110u))));
  // 0x4caafb: mov edx, dword ptr [esi + 0x110]
  edx=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x4cab01: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4cab03: mov dword ptr [esi + 0x120], 0
  W32((uint32_t)(esi+0x120u),0x0u);
  // 0x4cab0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cab0e: fabs 
  y1=fabs(y1);
  // 0x4cab10: fmul dword ptr [0x692690]
  { double v=(double)rt_f32(R32((uint32_t)(0x692690u))); y1=y1*v; }
  // 0x4cab16: fmul dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1*v; }
  // 0x4cab1c: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
  // 0x4cab22: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4cab25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cab26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cab27: call 0x4c91c0
  esp-=4; W32(esp,0x4cab2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cab2c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cab2f:;
  // 0x4cab2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cab30: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cab33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cab40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cab40: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cab43: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4cab48: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cab4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cab4c: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4cab50: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4cab58: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4cab60: je 0x4cabf2
  if ((fa==fb)) goto L_004cabf2;
  // 0x4cab66: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cab69: jne 0x4cab88
  if ((fa!=fb)) goto L_004cab88;
  // 0x4cab6b: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x4cab72: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cab75: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cab78: ja 0x4cab88
  if ((fa>fb)) goto L_004cab88;
  // 0x4cab7a: movzx eax, byte ptr [eax + 0x4cac68]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4cac68u)));
  // 0x4cab81: jmp dword ptr [eax*4 + 0x4cac60]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4cac60u)); switch (t) { case 0x4cab88u: goto L_004cab88; case 0x4cabf2u: goto L_004cabf2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004cab88:;
  // 0x4cab88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cab89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cab8a: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cab8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cab8f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4cab93: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cab97: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4cab9b: call 0x4c98d0
  esp-=4; W32(esp,0x4caba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c98d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caba0: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4caba4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4caba5: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4caba9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cabaa: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4cabae: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4cabb2: call 0x4ca180
  esp-=4; W32(esp,0x4cabb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ca180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cabb7: mov al, byte ptr [0x712c453]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c453u)))&0xffu);
  // 0x4cabbc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cabbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cabc0: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cabc2: mov eax, dword ptr [0x712c338]
  eax=(uint32_t)(R32((uint32_t)(0x712c338u)));
  // 0x4cabc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cabc8: je 0x4cabcf
  if ((fa==fb)) goto L_004cabcf;
  // 0x4cabca: mov eax, dword ptr [0x712c310]
  eax=(uint32_t)(R32((uint32_t)(0x712c310u)));
L_004cabcf:;
  // 0x4cabcf: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cabd2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cabd4: jne 0x4cabdd
  if ((fa!=fb)) goto L_004cabdd;
  // 0x4cabd6: push 0x4c96e0
  { uint32_t v=0x4c96e0u; esp-=4; W32(esp,v); }
  // 0x4cabdb: jmp 0x4cabdf
  goto L_004cabdf;
L_004cabdd:;
  // 0x4cabdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004cabdf:;
  // 0x4cabdf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cabe0: push 0x712c3b8
  { uint32_t v=0x712c3b8u; esp-=4; W32(esp,v); }
  // 0x4cabe5: push 0x712c388
  { uint32_t v=0x712c388u; esp-=4; W32(esp,v); }
  // 0x4cabea: call 0x4b33b0
  esp-=4; W32(esp,0x4cabefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cabef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cabf2:;
  // 0x4cabf2: cmp byte ptr [0x712c653], 2
  { uint32_t a=R8((uint32_t)(0x712c653u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cabf9: jae 0x4cac32
  if ((fa>=fb)) goto L_004cac32;
  // 0x4cabfb: mov ecx, dword ptr [0x712c364]
  ecx=(uint32_t)(R32((uint32_t)(0x712c364u)));
  // 0x4cac01: mov edx, dword ptr [0x712c368]
  edx=(uint32_t)(R32((uint32_t)(0x712c368u)));
  // 0x4cac07: mov eax, dword ptr [0x712c36c]
  eax=(uint32_t)(R32((uint32_t)(0x712c36cu)));
  // 0x4cac0c: mov dword ptr [0x712c5d8], ecx
  W32((uint32_t)(0x712c5d8u),ecx);
  // 0x4cac12: mov ecx, dword ptr [0x712c370]
  ecx=(uint32_t)(R32((uint32_t)(0x712c370u)));
  // 0x4cac18: mov dword ptr [0x712c5dc], edx
  W32((uint32_t)(0x712c5dcu),edx);
  // 0x4cac1e: mov dword ptr [0x712c5e0], eax
  W32((uint32_t)(0x712c5e0u),eax);
  // 0x4cac23: mov dword ptr [0x712c5e4], ecx
  W32((uint32_t)(0x712c5e4u),ecx);
  // 0x4cac29: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cac2c: mov dword ptr [0x712c5dc], edx
  W32((uint32_t)(0x712c5dcu),edx);
L_004cac32:;
  // 0x4cac32: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4cac34: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cac36: lea eax, [edi + 0x60]
  eax=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4cac39: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cac3b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cac3e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4cac41: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cac44: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cac47: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4cac4a: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4cac4d: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4cac50: fsub dword ptr [0x6915f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f4u))); y1=y1-v; }
  // 0x4cac56: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4cac59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cac5a: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cac5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
