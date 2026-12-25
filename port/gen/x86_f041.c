#include "x86rt.h"
#include "x86_funcs.h"

void F_0047b160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b160: push 0x15bf0
  { uint32_t v=0x15bf0u; esp-=4; W32(esp,v); }
  // 0x47b165: push 0x712e3c0
  { uint32_t v=0x712e3c0u; esp-=4; W32(esp,v); }
  // 0x47b16a: call 0x60bb20
  esp-=4; W32(esp,0x47b16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47b16f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b172: mov dword ptr [0x6b832c], 0x7143fc0
  W32((uint32_t)(0x6b832cu),0x7143fc0u);
  // 0x47b17c: mov dword ptr [0x7143f8c], 0x80808080
  W32((uint32_t)(0x7143f8cu),0x80808080u);
  // 0x47b186: call 0x4cc330
  esp-=4; W32(esp,0x47b18bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47b18b: call 0x479d80
  esp-=4; W32(esp,0x47b190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00479d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47b190: jmp 0x479dd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00479dd0(c); return;
}

void F_0047b1a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b1a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b1a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b1a6: je 0x47b1c0
  if ((fr==0)) goto L_0047b1c0;
  // 0x47b1a8: call 0x60c5b0
  esp-=4; W32(esp,0x47b1adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47b1ad: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b1af: je 0x47b1ba
  if ((fa==fb)) goto L_0047b1ba;
  // 0x47b1b1: call 0x60c5b0
  esp-=4; W32(esp,0x47b1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47b1b6: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b1b8: jne 0x47b1c0
  if ((fa!=fb)) goto L_0047b1c0;
L_0047b1ba:;
  // 0x47b1ba: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47b1bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047b1c0:;
  // 0x47b1c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b1c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047b480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b480: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47b484: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x47b486: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x47b488: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47b48c: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x47b48f: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47b492: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47b496: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x47b499: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47b49c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47b4a0: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x47b4a3: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47b4a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047b550(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b550: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b553: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b554: call 0x466fd0
  esp-=4; W32(esp,0x47b559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b559: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47b55b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b55d: je 0x47b592
  if ((fr==0)) goto L_0047b592;
  // 0x47b55f: call 0x466fc0
  esp-=4; W32(esp,0x47b564u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47b564: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47b56a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47b56c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47b56f: jp 0x47b578
  if (pf) goto L_0047b578;
  // 0x47b571: call 0x467be0
  esp-=4; W32(esp,0x47b576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47b576: fstp st(0)
  y1=y1; (void)0;
L_0047b578:;
  // 0x47b578: lea eax, [esi - 5]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffbu));
  // 0x47b57b: cmp eax, 0x2f
  { uint32_t a=eax, b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b57e: ja 0x47b66e
  if ((fa>fb)) goto L_0047b66e;
  // 0x47b584: movzx eax, byte ptr [eax + 0x47b680]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47b680u)));
  // 0x47b58b: jmp dword ptr [eax*4 + 0x47b678]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47b678u)); switch (t) { case 0x47b64fu: goto L_0047b64f; case 0x47b66eu: goto L_0047b66e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047b592:;
  // 0x47b592: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47b596: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47b597: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x47b59b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47b59c: call 0x4cc570
  esp-=4; W32(esp,0x47b5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b5a1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x47b5a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b5a8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b5a9: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5ac: ja 0x47b66e
  if ((fa>fb)) goto L_0047b66e;
  // 0x47b5b2: movzx eax, byte ptr [eax + 0x47b6d8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47b6d8u)));
  // 0x47b5b9: jmp dword ptr [eax*4 + 0x47b6b0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47b6b0u)); switch (t) { case 0x47b5c0u: goto L_0047b5c0; case 0x47b5d4u: goto L_0047b5d4; case 0x47b5e9u: goto L_0047b5e9; case 0x47b5f0u: goto L_0047b5f0; case 0x47b5f7u: goto L_0047b5f7; case 0x47b613u: goto L_0047b613; case 0x47b62bu: goto L_0047b62b; case 0x47b648u: goto L_0047b648; case 0x47b659u: goto L_0047b659; case 0x47b66eu: goto L_0047b66e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047b5c0:;
  // 0x47b5c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b5c4: cmp eax, 0x2e
  { uint32_t a=eax, b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5c7: je 0x47b64f
  if ((fa==fb)) goto L_0047b64f;
  // 0x47b5cd: cmp eax, 0xe1
  { uint32_t a=eax, b=0xe1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5d2: jmp 0x47b64d
  goto L_0047b64d;
L_0047b5d4:;
  // 0x47b5d4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b5d8: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5db: je 0x47b64f
  if ((fa==fb)) goto L_0047b64f;
  // 0x47b5dd: cmp eax, 0x2e
  { uint32_t a=eax, b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5e0: je 0x47b64f
  if ((fa==fb)) goto L_0047b64f;
  // 0x47b5e2: cmp eax, 0xef
  { uint32_t a=eax, b=0xefu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5e7: jmp 0x47b64d
  goto L_0047b64d;
L_0047b5e9:;
  // 0x47b5e9: cmp dword ptr [esp + 4], 0x1d
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5ee: jmp 0x47b64d
  goto L_0047b64d;
L_0047b5f0:;
  // 0x47b5f0: cmp dword ptr [esp + 4], 0x1f
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b5f5: jmp 0x47b64d
  goto L_0047b64d;
L_0047b5f7:;
  // 0x47b5f7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b5fb: add eax, -0x34
  { uint32_t a=eax, b=0xffffffccu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47b5fe: cmp eax, 0x9f
  { uint32_t a=eax, b=0x9fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b603: ja 0x47b66e
  if ((fa>fb)) goto L_0047b66e;
  // 0x47b605: movzx ecx, byte ptr [eax + 0x47b6f4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47b6f4u)));
  // 0x47b60c: jmp dword ptr [ecx*4 + 0x47b6ec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47b6ecu)); switch (t) { case 0x47b64fu: goto L_0047b64f; case 0x47b66eu: goto L_0047b66e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047b613:;
  // 0x47b613: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b617: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b61a: je 0x47b621
  if ((fa==fb)) goto L_0047b621;
  // 0x47b61c: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b61f: jne 0x47b66e
  if ((fa!=fb)) goto L_0047b66e;
L_0047b621:;
  // 0x47b621: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47b626: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47b627: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b62a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047b62b:;
  // 0x47b62b: cmp dword ptr [esp + 4], 0xf3
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xf3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b633: jne 0x47b66e
  if ((fa!=fb)) goto L_0047b66e;
  // 0x47b635: mov eax, dword ptr [0x715d0c0]
  eax=(uint32_t)(R32((uint32_t)(0x715d0c0u)));
  // 0x47b63a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b63c: jns 0x47b66e
  if ((!((fr>>31)&1u))) goto L_0047b66e;
L_0047b63e:;
  // 0x47b63e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47b643: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47b644: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b647: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047b648:;
  // 0x47b648: cmp dword ptr [esp + 4], 0x11
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0047b64d:;
  // 0x47b64d: jne 0x47b66e
  if (!zf) goto L_0047b66e;
L_0047b64f:;
  // 0x47b64f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47b654: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47b655: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b658: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047b659:;
  // 0x47b659: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b65d: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b660: je 0x47b63e
  if ((fa==fb)) goto L_0047b63e;
  // 0x47b662: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b665: je 0x47b63e
  if ((fa==fb)) goto L_0047b63e;
  // 0x47b667: cmp eax, 0xf2
  { uint32_t a=eax, b=0xf2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b66c: je 0x47b63e
  if ((fa==fb)) goto L_0047b63e;
L_0047b66e:;
  // 0x47b66e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b670: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47b671: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b674: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047b7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b7c0: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x47b7c5: mov ax, cx
  eax=(eax&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x47b7c8: sar ax, 8
  { uint32_t n=0x8u, a=(eax&0xffffu), r; { r=(uint32_t)((int32_t)(int16_t)a>>n)&0xffffu; cf=(uint32_t)((int32_t)(int16_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x47b7cc: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b7d0: je 0x47b7f6
  if ((fa==fb)) goto L_0047b7f6;
  // 0x47b7d2: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b7d6: jne 0x47b7f6
  if ((fa!=fb)) goto L_0047b7f6;
  // 0x47b7d8: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x47b7db: add eax, 0xfffffe00
  { uint32_t a=eax, b=0xfffffe00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47b7e0: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b7e3: ja 0x47b7f3
  if ((fa>fb)) goto L_0047b7f3;
  // 0x47b7e5: movzx eax, byte ptr [eax + 0x47b804]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47b804u)));
  // 0x47b7ec: jmp dword ptr [eax*4 + 0x47b7fc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47b7fcu)); switch (t) { case 0x47b7f3u: goto L_0047b7f3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0047b7f3:;
  // 0x47b7f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b7f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047b7f6:;
  // 0x47b7f6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47b7fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047b820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b820: mov edx, dword ptr [0x6b838c]
  edx=(uint32_t)(R32((uint32_t)(0x6b838cu)));
  // 0x47b826: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47b82a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47b82c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x47b82e: mov edx, dword ptr [0x6b8390]
  edx=(uint32_t)(R32((uint32_t)(0x6b8390u)));
  // 0x47b834: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x47b837: mov edx, dword ptr [0x6b8394]
  edx=(uint32_t)(R32((uint32_t)(0x6b8394u)));
  // 0x47b83d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x47b840: mov edx, dword ptr [0x6b8398]
  edx=(uint32_t)(R32((uint32_t)(0x6b8398u)));
  // 0x47b846: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x47b849: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47b84d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47b84e: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b851: ja 0x47b88c
  if ((fa>fb)) goto L_0047b88c;
  // 0x47b853: movzx ecx, byte ptr [ecx + 0x47b8a4]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x47b8a4u)));
  // 0x47b85a: jmp dword ptr [ecx*4 + 0x47b890]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47b890u)); switch (t) { case 0x47b861u: goto L_0047b861; case 0x47b869u: goto L_0047b869; case 0x47b875u: goto L_0047b875; case 0x47b881u: goto L_0047b881; case 0x47b88cu: goto L_0047b88c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0047b861:;
  // 0x47b861: mov dword ptr [eax + 8], 0x41c00000
  W32((uint32_t)(eax+0x8u),0x41c00000u);
  // 0x47b868: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047b869:;
  // 0x47b869: mov ecx, 0x40a00000
  ecx=(uint32_t)(0x40a00000u);
  // 0x47b86e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x47b871: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47b874: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047b875:;
  // 0x47b875: mov ecx, 0x41c00000
  ecx=(uint32_t)(0x41c00000u);
  // 0x47b87a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x47b87d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47b880: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047b881:;
  // 0x47b881: mov ecx, 0x42100000
  ecx=(uint32_t)(0x42100000u);
  // 0x47b886: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x47b889: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_0047b88c:;
  // 0x47b88c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047b8f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b8f0: mov eax, dword ptr [0x6b83ac]
  eax=(uint32_t)(R32((uint32_t)(0x6b83acu)));
  // 0x47b8f5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b8f8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b8fb: jne 0x47b960
  if ((fa!=fb)) goto L_0047b960;
  // 0x47b8fd: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x47b901: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47b902: call 0x471800
  esp-=4; W32(esp,0x47b907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b907: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47b909: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47b90b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b90e: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x47b912: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b913: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b914: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47b916: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x47b919: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x47b91d: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47b920: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x47b923: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x47b92a: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x47b92e: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47b931: call 0x62a5f0
  esp-=4; W32(esp,0x47b936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b936: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b93a: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x47b93c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47b93e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b942: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x47b945: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47b948: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b94c: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x47b94f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47b952: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b956: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x47b959: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47b95c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b95f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047b960:;
  // 0x47b960: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b963: jne 0x47b9bf
  if ((fa!=fb)) goto L_0047b9bf;
  // 0x47b965: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x47b969: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47b96a: call 0x471800
  esp-=4; W32(esp,0x47b96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b96f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47b971: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47b973: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b976: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x47b97a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b97b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b97c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47b97e: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x47b981: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x47b985: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47b988: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x47b98b: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x47b98f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47b992: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x47b995: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x47b999: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47b99c: call 0x62a5f0
  esp-=4; W32(esp,0x47b9a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b9a1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b9a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b9a7: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x47b9a9: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x47b9ac: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x47b9af: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47b9b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47b9b5: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x47b9b8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47b9bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b9be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047b9bf:;
  // 0x47b9bf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b9c1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x47b9c3: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x47b9c6: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x47b9c9: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x47b9cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b9cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047b9d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47b9d0: lea eax, [esp - 0x50]
  eax=(uint32_t)((uint32_t)(esp+0xffffffb0u));
  // 0x47b9d4: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b9d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47b9d8: call 0x471800
  esp-=4; W32(esp,0x47b9ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b9dd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47b9df: mov cx, word ptr [edi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47b9e3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47b9e5: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47b9e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47b9eb: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x47b9ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47b9f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47b9f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47b9f2: call 0x46a050
  esp-=4; W32(esp,0x47b9f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b9f7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47b9fb: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x47b9ff: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ba02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47ba03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47ba04: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47ba06: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x47ba0d: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x47ba11: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x47ba18: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x47ba1c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47ba1f: call 0x62a5f0
  esp-=4; W32(esp,0x47ba24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ba24: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47ba28: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x47ba2a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47ba2c: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47ba30: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x47ba33: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ba36: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47ba3a: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x47ba3d: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47ba40: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47ba44: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x47ba47: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47ba4a: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ba4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047ba50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47ba50: lea eax, [esp - 0x50]
  eax=(uint32_t)((uint32_t)(esp+0xffffffb0u));
  // 0x47ba54: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ba57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ba58: call 0x471800
  esp-=4; W32(esp,0x47ba5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ba5d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47ba5f: mov cx, word ptr [edi + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47ba63: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47ba65: mov dx, word ptr [edi + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ba69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47ba6b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x47ba6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ba70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47ba71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ba72: call 0x46a050
  esp-=4; W32(esp,0x47ba77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ba77: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47ba7b: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x47ba7f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ba82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47ba83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47ba84: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47ba86: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x47ba8d: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x47ba91: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x47ba95: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ba98: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x47ba9c: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x47baa0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47baa3: call 0x62a5f0
  esp-=4; W32(esp,0x47baa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47baa8: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47baac: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x47baae: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47bab0: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47bab4: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x47bab7: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47baba: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47babe: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x47bac1: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47bac4: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47bac8: fmul dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1*v; }
  // 0x47bacb: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47bace: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bad1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bb00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bb00: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47bb04: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47bb08: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47bb0a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47bb0d: jne 0x47bb24
  if ((fr!=0)) goto L_0047bb24;
  // 0x47bb0f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47bb13: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47bb17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47bb19: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47bb1c: jp 0x47bb24
  if (pf) goto L_0047bb24;
  // 0x47bb1e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47bb23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bb24:;
  // 0x47bb24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bb26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bb30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bb30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bb31: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x47bb34: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x47bb38: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x47bb3c: fcomp dword ptr [0x712e3b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712e3b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47bb42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47bb44: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47bb47: jp 0x47bb68
  if (pf) goto L_0047bb68;
  // 0x47bb49: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x47bb4c: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x47bb50: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x47bb54: fcomp dword ptr [0x712e3b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712e3b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47bb5a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47bb5c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47bb5f: jne 0x47bb68
  if ((fr!=0)) goto L_0047bb68;
  // 0x47bb61: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47bb66: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x47bb67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bb68:;
  // 0x47bb68: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bb6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x47bb6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bb70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bb70: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bb73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47bb74: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47bb78: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47bb7a: call 0x60b330
  esp-=4; W32(esp,0x47bb7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bb7f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x47bb83: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x47bb87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bb8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bb8c: jne 0x47bc36
  if ((fr!=0)) goto L_0047bc36;
  // 0x47bb92: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bb94: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x47bb9b: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bb9f: je 0x47bc2b
  if ((fa==fb)) goto L_0047bc2b;
  // 0x47bba5: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bbaa: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbae: je 0x47bc2b
  if ((fa==fb)) goto L_0047bc2b;
  // 0x47bbb0: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47bbb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47bbb5: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47bbb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bbba: call 0x4cc540
  esp-=4; W32(esp,0x47bbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bbbf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47bbc3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bbc6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbc9: jne 0x47bbd5
  if ((fa!=fb)) goto L_0047bbd5;
  // 0x47bbcb: cmp dword ptr [esp + 8], 0xee
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbd3: je 0x47bbe8
  if ((fa==fb)) goto L_0047bbe8;
L_0047bbd5:;
  // 0x47bbd5: cmp word ptr [esi + 0x80], 0x200
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbde: je 0x47bbe8
  if ((fa==fb)) goto L_0047bbe8;
  // 0x47bbe0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47bbe4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bbe6: je 0x47bc36
  if ((fr==0)) goto L_0047bc36;
L_0047bbe8:;
  // 0x47bbe8: mov word ptr [ebp], 4
  W16((uint32_t)(ebp),0x4u);
  // 0x47bbee: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x47bbf0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47bbf2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47bbf4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x47bbf7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47bbfa: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47bbfd: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47bc00: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x47bc03: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47bc06: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47bc09: fsub dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1-v; }
  // 0x47bc0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc10: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47bc13: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x47bc19: mov dword ptr [edi + 4], 0x3f800000
  W32((uint32_t)(edi+0x4u),0x3f800000u);
  // 0x47bc20: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x47bc27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bc2b:;
  // 0x47bc2b: mov word ptr [ebp], 2
  W16((uint32_t)(ebp),0x2u);
  // 0x47bc31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bc36:;
  // 0x47bc36: mov word ptr [ebp], 3
  W16((uint32_t)(ebp),0x3u);
  // 0x47bc3c: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x47bc43: mov dword ptr [edi + 4], 0x3f800000
  W32((uint32_t)(edi+0x4u),0x3f800000u);
  // 0x47bc4a: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x47bc50: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x47bc52: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47bc54: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47bc56: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x47bc59: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47bc5c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47bc5f: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47bc62: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x47bc65: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47bc68: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47bc6b: fsub dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); y1=y1-v; }
  // 0x47bc71: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc72: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47bc75: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bb8d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bb8d: test dword ptr [eax + eax - 0x3fcd0000], esp
  { uint32_t r=R32((uint32_t)(eax+eax+0xc0330000u))&esp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bb94: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x47bb9b: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bb9f: je 0x47bc2b
  if ((fa==fb)) goto L_0047bc2b;
  // 0x47bba5: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bbaa: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbae: je 0x47bc2b
  if ((fa==fb)) goto L_0047bc2b;
  // 0x47bbb0: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47bbb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47bbb5: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47bbb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bbba: call 0x4cc540
  esp-=4; W32(esp,0x47bbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bbbf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47bbc3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bbc6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbc9: jne 0x47bbd5
  if ((fa!=fb)) goto L_0047bbd5;
  // 0x47bbcb: cmp dword ptr [esp + 8], 0xee
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbd3: je 0x47bbe8
  if ((fa==fb)) goto L_0047bbe8;
L_0047bbd5:;
  // 0x47bbd5: cmp word ptr [esi + 0x80], 0x200
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bbde: je 0x47bbe8
  if ((fa==fb)) goto L_0047bbe8;
  // 0x47bbe0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47bbe4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bbe6: je 0x47bc36
  if ((fr==0)) goto L_0047bc36;
L_0047bbe8:;
  // 0x47bbe8: mov word ptr [ebp], 4
  W16((uint32_t)(ebp),0x4u);
  // 0x47bbee: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x47bbf0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47bbf2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47bbf4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x47bbf7: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47bbfa: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47bbfd: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47bc00: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x47bc03: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47bc06: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47bc09: fsub dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1-v; }
  // 0x47bc0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc10: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47bc13: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x47bc19: mov dword ptr [edi + 4], 0x3f800000
  W32((uint32_t)(edi+0x4u),0x3f800000u);
  // 0x47bc20: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x47bc27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bc2b:;
  // 0x47bc2b: mov word ptr [ebp], 2
  W16((uint32_t)(ebp),0x2u);
  // 0x47bc31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bc36:;
  // 0x47bc36: mov word ptr [ebp], 3
  W16((uint32_t)(ebp),0x3u);
  // 0x47bc3c: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x47bc43: mov dword ptr [edi + 4], 0x3f800000
  W32((uint32_t)(edi+0x4u),0x3f800000u);
  // 0x47bc4a: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x47bc50: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x47bc52: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47bc54: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47bc56: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x47bc59: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47bc5c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47bc5f: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47bc62: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x47bc65: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47bc68: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47bc6b: fsub dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); y1=y1-v; }
  // 0x47bc71: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc72: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47bc75: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bc2f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bc2f: add al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47bc31: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47bc32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047bc80(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bc80: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bc83: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bc8c: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x47bc94: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x47bc9c: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x47bca4: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x47bcac: jne 0x47bd29
  if ((fa!=fb)) goto L_0047bd29;
  // 0x47bcae: cmp word ptr [eax + 0x82], 0
  { uint32_t a=R16((uint32_t)(eax+0x82u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bcb6: jne 0x47bd29
  if ((fa!=fb)) goto L_0047bd29;
  // 0x47bcb8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47bcba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bcbc: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x47bcc0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bcc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47bcc6: call 0x46a050
  esp-=4; W32(esp,0x47bccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bccb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bcce: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x47bcd2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bcd3: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47bcd7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47bcd8: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47bcdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47bcdd: call 0x62ade0
  esp-=4; W32(esp,0x47bce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bce2: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x47bce6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bce7: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47bceb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47bcec: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x47bcf4: call 0x62a5f0
  esp-=4; W32(esp,0x47bcf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bcf9: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x47bcfd: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x47bd01: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x47bd05: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y2=y2*v; }
  // 0x47bd09: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x47bd0d: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x47bd0f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x47bd11: fld dword ptr [esp + 0x44]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x47bd15: fadd dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y3=y3+v; }
  // 0x47bd19: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x47bd1c: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x47bd20: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x47bd22: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x47bd25: fstp st(0)
  y2=y2; (void)0;
  // 0x47bd27: fstp st(0)
  y1=y1; (void)0;
L_0047bd29:;
  // 0x47bd29: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bd2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bd30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bd30: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd32: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd37: call 0x488370
  esp-=4; W32(esp,0x47bd3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd3c: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47bd3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd40: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd45: call 0x4883e0
  esp-=4; W32(esp,0x47bd4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd4a: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47bd4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd4e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd53: call 0x4883e0
  esp-=4; W32(esp,0x47bd58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd58: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47bd5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd5c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd61: call 0x4883e0
  esp-=4; W32(esp,0x47bd66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd66: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bd69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047bd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bd70: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd72: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd77: call 0x488370
  esp-=4; W32(esp,0x47bd7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd7c: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47bd7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd80: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd85: call 0x4883e0
  esp-=4; W32(esp,0x47bd8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd8a: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47bd8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd8e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bd93: call 0x4883e0
  esp-=4; W32(esp,0x47bd98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bd98: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47bd9a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bd9c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bda1: call 0x4883e0
  esp-=4; W32(esp,0x47bda6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bda6: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bda9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047bdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bdb0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bdb2: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bdb7: call 0x488370
  esp-=4; W32(esp,0x47bdbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bdbc: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47bdbe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bdc0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bdc5: call 0x4883e0
  esp-=4; W32(esp,0x47bdcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bdca: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47bdcc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bdce: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bdd3: call 0x4883e0
  esp-=4; W32(esp,0x47bdd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bdd8: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47bdda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47bddc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bde1: call 0x4883e0
  esp-=4; W32(esp,0x47bde6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47bde6: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bde9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047bdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bdf0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bdf3: je 0x47bdfd
  if ((fa==fb)) goto L_0047bdfd;
  // 0x47bdf5: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bdf8: je 0x47bdfd
  if ((fa==fb)) goto L_0047bdfd;
  // 0x47bdfa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bdfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047bdfd:;
  // 0x47bdfd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47be02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047be10(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47be10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47be11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x47be13: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x47be16: cmp word ptr [eax + 4], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47be1c: jne 0x47beb6
  if ((fa!=fb)) goto L_0047beb6;
  // 0x47be22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47be24: fld dword ptr [eax + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x47be27: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x47be29: fld dword ptr [eax + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x3cu))));
  // 0x47be2c: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x47be2f: fld dword ptr [eax + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x40u))));
  // 0x47be32: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x47be35: fld st(2)
  { double v=y1; y4=(v); }
  // 0x47be37: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x47be39: fld st(0)
  { double v=y3; y4=(v); }
  // 0x47be3b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x47be3d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x47be3f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x47be41: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x47be43: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x47be45: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x47be47: fsqrt 
  y3=sqrt(y3);
  // 0x47be49: fstp st(2)
  y1=y3; (void)0;
  // 0x47be4b: fstp st(0)
  y2=y2; (void)0;
  // 0x47be4d: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x47be50: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x47be53: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2-v; }
  // 0x47be59: fld dword ptr [ebp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x47be5c: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3-v; }
  // 0x47be5f: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x47be61: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x47be63: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x47be69: fcom dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); rt_fcom(c, y1, v);  }
  // 0x47be6c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47be6e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47be71: jp 0x47be78
  if (pf) goto L_0047be78;
  // 0x47be73: fstp st(0)
  y1=y1; (void)0;
  // 0x47be75: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
L_0047be78:;
  // 0x47be78: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x47be7e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47be80: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47be83: jne 0x47be8f
  if ((fr!=0)) goto L_0047be8f;
  // 0x47be85: fstp st(0)
  y1=y1; (void)0;
  // 0x47be87: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47be8d: jmp 0x47bea4
  goto L_0047bea4;
L_0047be8f:;
  // 0x47be8f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x47be95: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47be97: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47be9a: jp 0x47bea4
  if (pf) goto L_0047bea4;
  // 0x47be9c: fstp st(0)
  y1=y1; (void)0;
  // 0x47be9e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0047bea4:;
  // 0x47bea4: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x47bea7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x47bea9: call 0x662c40
  esp-=4; W32(esp,0x47beaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47beae: fstp st(0)
  y1=y1; (void)0;
  // 0x47beb0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47beb3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_0047beb6:;
  // 0x47beb6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47beb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47beb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bea0(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bea0: push 0xdb0068a8
  { uint32_t v=0xdb0068a8u; esp-=4; W32(esp,v); }
  // 0x47bea5: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x47bea6: or al, 0xd8
  { uint32_t r=(eax&0xffu)|0xd8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47bea8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x47bea9: call 0x662c40
  esp-=4; W32(esp,0x47beaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x47beae: fstp st(0)
  x1=x1; (void)0;
  // 0x47beb0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47beb3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x47beb6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47beb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47beb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_0047bec0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bec0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bec3: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47bec5: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x47bec9: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x47becb: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x47bed3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x47bed7: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x47beda: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x47bedd: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47bee1: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x47bee4: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x47bee8: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x47beeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47beec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47beed: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x47bef1: call 0x62a5f0
  esp-=4; W32(esp,0x47bef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bef6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x47befa: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x47befe: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47bf02: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x47bf06: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x47bf0a: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x47bf0e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x47bf12: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x47bf16: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x47bf1a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x47bf1e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x47bf20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x47bf22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x47bf24: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x47bf27: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47bf2a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x47bf2e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x47bf31: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47bf34: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x47bf38: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x47bf3b: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47bf3e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bf41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047bf50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47bf50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47bf54: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bf57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bf58: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bf5b: ja 0x47bfea
  if ((fa>fb)) goto L_0047bfea;
  // 0x47bf61: movzx eax, byte ptr [eax + 0x47c004]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47c004u)));
  // 0x47bf68: jmp dword ptr [eax*4 + 0x47bff0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47bff0u)); switch (t) { case 0x47bf6fu: goto L_0047bf6f; case 0x47bfacu: goto L_0047bfac; case 0x47bfbcu: goto L_0047bfbc; case 0x47bfe1u: goto L_0047bfe1; case 0x47bfeau: goto L_0047bfea; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047bf6f:;
  // 0x47bf6f: cmp dword ptr [esp + 0x18], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bf74: jne 0x47bfea
  if ((fa!=fb)) goto L_0047bfea;
  // 0x47bf76: call 0x466fd0
  esp-=4; W32(esp,0x47bf7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bf7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bf7d: jne 0x47bfea
  if ((fr!=0)) goto L_0047bfea;
  // 0x47bf7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47bf80: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47bf84: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47bf89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47bf8a: call 0x473600
  esp-=4; W32(esp,0x47bf8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bf8f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47bf93: fcomp dword ptr [0x69065c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69065cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47bf99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bf9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47bf9e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47bfa1: jp 0x47bfea
  if (pf) goto L_0047bfea;
  // 0x47bfa3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47bfa8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bfab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bfac:;
  // 0x47bfac: cmp dword ptr [esp + 0x18], 0x1f
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bfb1: jne 0x47bfea
  if ((fa!=fb)) goto L_0047bfea;
  // 0x47bfb3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47bfb8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bfbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bfbc:;
  // 0x47bfbc: call 0x457980
  esp-=4; W32(esp,0x47bfc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47bfc1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47bfc3: jne 0x47bfea
  if ((fr!=0)) goto L_0047bfea;
  // 0x47bfc5: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x47bfc9: add eax, -0x1f
  { uint32_t a=eax, b=0xffffffe1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47bfcc: cmp eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47bfd1: ja 0x47bfea
  if ((fa>fb)) goto L_0047bfea;
  // 0x47bfd3: movzx edx, byte ptr [eax + 0x47c01c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x47c01cu)));
  // 0x47bfda: jmp dword ptr [edx*4 + 0x47c014]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47c014u)); switch (t) { case 0x47bfe1u: goto L_0047bfe1; case 0x47bfeau: goto L_0047bfea; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047bfe1:;
  // 0x47bfe1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47bfe6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bfe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047bfea:;
  // 0x47bfea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47bfec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47bfef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047c0f5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c0f5: add dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x47c0f7: add dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x47c0f9: add dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x47c0fb: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x47c0fd: nop 
  // 0x47c0fe: nop 
  // 0x47c0ff: nop 
  // 0x47c100: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c103: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x47c107: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c108: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47c10c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c10d: call 0x4cc540
  esp-=4; W32(esp,0x47c112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c112: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47c116: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47c11a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c11b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c11c: call 0x47bf50
  esp-=4; W32(esp,0x47c121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c121: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047c0f8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c0f8: add dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x47c0fa: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x47c0fc: add byte ptr [eax - 0x137c6f70], dl
  { uint32_t a=R8((uint32_t)(eax+0xec839090u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0xec839090u),r); }
  // 0x47c102: or byte ptr [ebp + 0x50002444], cl
  { uint32_t r=R8((uint32_t)(ebp+0x50002444u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x50002444u),r); }
  // 0x47c108: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x47c10c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c10d: call 0x4cc540
  esp-=4; W32(esp,0x47c112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c112: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47c116: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47c11a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c11b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c11c: call 0x47bf50
  esp-=4; W32(esp,0x47c121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c121: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047c130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c130: mov byte ptr [0x712e051], 1
  W8((uint32_t)(0x712e051u),0x1u);
  // 0x47c137: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047c140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c140: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c143: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47c144: call 0x466fd0
  esp-=4; W32(esp,0x47c149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c149: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47c14b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x47c14f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c150: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x47c154: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c155: call 0x4cc540
  esp-=4; W32(esp,0x47c15au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47c15a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c15d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c15f: je 0x47c175
  if ((fr==0)) goto L_0047c175;
  // 0x47c161: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c164: je 0x47c16b
  if ((fa==fb)) goto L_0047c16b;
  // 0x47c166: cmp esi, 0xb
  { uint32_t a=esi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0047c169:;
  // 0x47c169: jne 0x47c1a3
  if (!zf) goto L_0047c1a3;
L_0047c16b:;
  // 0x47c16b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47c170: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47c171: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c174: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047c175:;
  // 0x47c175: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47c179: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c17a: je 0x47c199
  if (zf) goto L_0047c199;
  // 0x47c17c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c17d: je 0x47c18b
  if (zf) goto L_0047c18b;
  // 0x47c17f: sub eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47c182: jne 0x47c1a3
  if ((fa!=fb)) goto L_0047c1a3;
  // 0x47c184: cmp dword ptr [esp + 4], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c189: jmp 0x47c169
  goto L_0047c169;
L_0047c18b:;
  // 0x47c18b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47c18f: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c192: je 0x47c16b
  if ((fa==fb)) goto L_0047c16b;
  // 0x47c194: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c197: jmp 0x47c169
  goto L_0047c169;
L_0047c199:;
  // 0x47c199: cmp dword ptr [esp + 4], 0xdf
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0xdfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c1a1: je 0x47c16b
  if ((fa==fb)) goto L_0047c16b;
L_0047c1a3:;
  // 0x47c1a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c1a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47c1a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c1a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047c1b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c1b0: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c1b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47c1b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c1b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47c1b9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47c1bb: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x47c1bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47c1be: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47c1c2: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x47c1c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c1c8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x47c1ca: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x47c1ce: mov dword ptr [esp + 0x18], 0x42700000
  W32((uint32_t)(esp+0x18u),0x42700000u);
  // 0x47c1d6: mov dword ptr [esp + 0x20], 0x1388
  W32((uint32_t)(esp+0x20u),0x1388u);
  // 0x47c1de: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x47c1e2: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x47c1e6: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x47c1ea: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x47c1ee: call 0x4501b0
  esp-=4; W32(esp,0x47c1f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c1f3: mov eax, dword ptr [0x6b83a0]
  eax=(uint32_t)(R32((uint32_t)(0x6b83a0u)));
  // 0x47c1f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c1fb: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c1fd: jne 0x47c201
  if ((fa!=fb)) goto L_0047c201;
  // 0x47c1ff: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047c201:;
  // 0x47c201: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x47c205: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c206: call 0x471800
  esp-=4; W32(esp,0x47c20bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c20b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c20e: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c214: jne 0x47c2e9
  if ((fa!=fb)) goto L_0047c2e9;
  // 0x47c21a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47c21c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c21d: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x47c221: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c226: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c227: call 0x46a050
  esp-=4; W32(esp,0x47c22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c22c: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x47c230: fsub dword ptr [esp + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x90u))); y1=y1-v; }
  // 0x47c237: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c23a: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47c23e: fsub dword ptr [esp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x84u))); y2=y2-v; }
  // 0x47c245: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x47c249: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x47c24d: fsub dword ptr [esp + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x88u))); y2=y2-v; }
  // 0x47c254: fld st(0)
  { double v=y2; y3=(v); }
  // 0x47c256: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47c258: fld st(2)
  { double v=y1; y4=(v); }
  // 0x47c25a: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x47c25c: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x47c25e: fld dword ptr [esp + 0x44]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x47c262: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y4=y4*v; }
  // 0x47c266: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x47c268: fsqrt 
  y3=sqrt(y3);
  // 0x47c26a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x47c26e: fstp st(0)
  y2=y2; (void)0;
  // 0x47c270: fstp st(0)
  y1=y1; (void)0;
  // 0x47c272: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47c276: fabs 
  y1=fabs(y1);
  // 0x47c278: fcomp qword ptr [0x6906a0]
  { double v=rt_f64(R64((uint32_t)(0x6906a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c27e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c280: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c283: jne 0x47c2e9
  if ((fr!=0)) goto L_0047c2e9;
  // 0x47c285: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x47c289: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1/v; }
  // 0x47c28d: call 0x6631e0
  esp-=4; W32(esp,0x47c292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47c292: fcom dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v);  }
  // 0x47c298: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47c29a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c29d: jne 0x47c2e7
  if ((fr!=0)) goto L_0047c2e7;
  // 0x47c29f: fmul qword ptr [0x690698]
  { double v=rt_f64(R64((uint32_t)(0x690698u))); y1=y1*v; }
  // 0x47c2a5: fsubr qword ptr [0x690690]
  { double v=rt_f64(R64((uint32_t)(0x690690u))); y1=v-y1; }
  // 0x47c2ab: fmul qword ptr [0x690688]
  { double v=rt_f64(R64((uint32_t)(0x690688u))); y1=y1*v; }
  // 0x47c2b1: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x47c2b5: fcomp dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c2bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c2bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c2c0: jne 0x47c2cc
  if ((fr!=0)) goto L_0047c2cc;
  // 0x47c2c2: mov dword ptr [esp + 0x14], 0x42700000
  W32((uint32_t)(esp+0x14u),0x42700000u);
  // 0x47c2ca: jmp 0x47c2e9
  goto L_0047c2e9;
L_0047c2cc:;
  // 0x47c2cc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47c2d0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c2d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c2d8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c2db: jp 0x47c2e9
  if (pf) goto L_0047c2e9;
  // 0x47c2dd: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x47c2e5: jmp 0x47c2e9
  goto L_0047c2e9;
L_0047c2e7:;
  // 0x47c2e7: fstp st(0)
  y1=y1; (void)0;
L_0047c2e9:;
  // 0x47c2e9: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x47c2f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c2f1: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c2f4: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c2fa: jmp dword ptr [eax*4 + 0x47cc10]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cc10u)); switch (t) { case 0x47c301u: goto L_0047c301; case 0x47c3d4u: goto L_0047c3d4; case 0x47c4c3u: goto L_0047c4c3; case 0x47c50cu: goto L_0047c50c; case 0x47c5b6u: goto L_0047c5b6; case 0x47c700u: goto L_0047c700; case 0x47c834u: goto L_0047c834; case 0x47c84au: goto L_0047c84a; case 0x47c881u: goto L_0047c881; case 0x47c8bbu: goto L_0047c8bb; case 0x47c8d8u: goto L_0047c8d8; case 0x47c8e6u: goto L_0047c8e6; case 0x47c9b4u: goto L_0047c9b4; case 0x47c9c3u: goto L_0047c9c3; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c301:;
  // 0x47c301: lea eax, [esi - 0x2e]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd2u));
  // 0x47c304: cmp eax, 0xc4
  { uint32_t a=eax, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c309: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c30f: movzx eax, byte ptr [eax + 0x47cc70]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47cc70u)));
  // 0x47c316: jmp dword ptr [eax*4 + 0x47cc5c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cc5cu)); switch (t) { case 0x47c31du: goto L_0047c31d; case 0x47c32cu: goto L_0047c32c; case 0x47c339u: goto L_0047c339; case 0x47c346u: goto L_0047c346; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c31d:;
  // 0x47c31d: push 0x44e10000
  { uint32_t v=0x44e10000u; esp-=4; W32(esp,v); }
  // 0x47c322: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c327: jmp 0x47c922
  goto L_0047c922;
L_0047c32c:;
  // 0x47c32c: mov dword ptr [esp + 0x2c], 0x23
  W32((uint32_t)(esp+0x2cu),0x23u);
  // 0x47c334: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c339:;
  // 0x47c339: mov dword ptr [esp + 0x2c], 0x28
  W32((uint32_t)(esp+0x2cu),0x28u);
  // 0x47c341: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047c346:;
  // 0x47c346: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c34c: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c352: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c356: jne 0x47c3ae
  if ((fa!=fb)) goto L_0047c3ae;
  // 0x47c358: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c35a: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x47c35d: fcomp dword ptr [0x690680]
  { double v=(double)rt_f32(R32((uint32_t)(0x690680u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c363: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c365: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c368: jne 0x47c38c
  if ((fr!=0)) goto L_0047c38c;
  // 0x47c36a: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c36f: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c374: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x47c379: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c37d: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c37f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c380: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c382: call 0x47be10
  esp-=4; W32(esp,0x47c387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c387: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c38a: jmp 0x47c3b6
  goto L_0047c3b6;
L_0047c38c:;
  // 0x47c38c: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x47c391: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c396: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x47c39b: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c39f: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c3a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c3a2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c3a4: call 0x47be10
  esp-=4; W32(esp,0x47c3a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c3a9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c3ac: jmp 0x47c3b6
  goto L_0047c3b6;
L_0047c3ae:;
  // 0x47c3ae: mov dword ptr [esp + 0x2c], 8
  W32((uint32_t)(esp+0x2cu),0x8u);
L_0047c3b6:;
  // 0x47c3b6: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c3b8: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47c3ba: fcomp dword ptr [0x69067c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69067cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c3c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c3c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c3c5: jp 0x47c9f0
  if (pf) goto L_0047c9f0;
  // 0x47c3cb: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x47c3cf: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c3d4:;
  // 0x47c3d4: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c3d7: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c3dc: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c3e2: movzx eax, byte ptr [eax + 0x47cd5c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47cd5cu)));
  // 0x47c3e9: jmp dword ptr [eax*4 + 0x47cd38]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cd38u)); switch (t) { case 0x47c3f0u: goto L_0047c3f0; case 0x47c415u: goto L_0047c415; case 0x47c48au: goto L_0047c48a; case 0x47c4a9u: goto L_0047c4a9; case 0x47c4b6u: goto L_0047c4b6; case 0x47c9dbu: goto L_0047c9db; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; case 0x47cb8du: goto L_0047cb8d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c3f0:;
  // 0x47c3f0: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c3f2: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x47c3f5: push 0x468ca000
  { uint32_t v=0x468ca000u; esp-=4; W32(esp,v); }
  // 0x47c3fa: push 0x46834000
  { uint32_t v=0x46834000u; esp-=4; W32(esp,v); }
  // 0x47c3ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c400: call 0x47bb00
  esp-=4; W32(esp,0x47c405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c405: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c408: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c40a: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47c410: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c415:;
  // 0x47c415: call 0x457980
  esp-=4; W32(esp,0x47c41au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c41a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c41c: je 0x47c428
  if ((fr==0)) goto L_0047c428;
  // 0x47c41e: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c426: jmp 0x47c479
  goto L_0047c479;
L_0047c428:;
  // 0x47c428: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c42a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x47c42d: fcomp dword ptr [0x690678]
  { double v=(double)rt_f32(R32((uint32_t)(0x690678u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c433: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c435: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c438: jne 0x47c458
  if ((fr!=0)) goto L_0047c458;
  // 0x47c43a: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x47c43f: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c444: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c445: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c449: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c44b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c44c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c44e: call 0x47be10
  esp-=4; W32(esp,0x47c453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c453: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c456: jmp 0x47c479
  goto L_0047c479;
L_0047c458:;
  // 0x47c458: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x47c45b: push 0x465c5000
  { uint32_t v=0x465c5000u; esp-=4; W32(esp,v); }
  // 0x47c460: push 0x464cb000
  { uint32_t v=0x464cb000u; esp-=4; W32(esp,v); }
  // 0x47c465: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c466: call 0x47bb00
  esp-=4; W32(esp,0x47c46bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c46b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c46e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c470: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47c472: and eax, 0x28
  { uint32_t r=eax&0x28u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c475: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_0047c479:;
  // 0x47c479: cmp word ptr [edi + 4], 0x102d
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x102du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c47f: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c485: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c48a:;
  // 0x47c48a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c48c: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47c48e: fcomp dword ptr [0x690674]
  { double v=(double)rt_f32(R32((uint32_t)(0x690674u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c494: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c496: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c499: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47c49f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x47c4a4: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c4a9:;
  // 0x47c4a9: mov dword ptr [esp + 0x14], 0x41200000
  W32((uint32_t)(esp+0x14u),0x41200000u);
  // 0x47c4b1: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4b6:;
  // 0x47c4b6: mov dword ptr [esp + 0x1c], 0x2710
  W32((uint32_t)(esp+0x1cu),0x2710u);
  // 0x47c4be: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4c3:;
  // 0x47c4c3: lea eax, [esi - 0x13]
  eax=(uint32_t)((uint32_t)(esi+0xffffffedu));
  // 0x47c4c6: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c4cb: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c4d1: movzx eax, byte ptr [eax + 0x47ce60]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47ce60u)));
  // 0x47c4d8: jmp dword ptr [eax*4 + 0x47ce4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47ce4cu)); switch (t) { case 0x47c4dfu: goto L_0047c4df; case 0x47c4ecu: goto L_0047c4ec; case 0x47c4feu: goto L_0047c4fe; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c4df:;
  // 0x47c4df: mov dword ptr [esp + 0x2c], 0x2d
  W32((uint32_t)(esp+0x2cu),0x2du);
  // 0x47c4e7: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4ec:;
  // 0x47c4ec: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c4f1: mov dword ptr [esp + 0x2c], 0x1e
  W32((uint32_t)(esp+0x2cu),0x1eu);
  // 0x47c4f9: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c4fe:;
  // 0x47c4fe: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x47c502: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c507: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c50c:;
  // 0x47c50c: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c50f: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c514: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c51a: movzx ecx, byte ptr [eax + 0x47cf64]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47cf64u)));
  // 0x47c521: jmp dword ptr [ecx*4 + 0x47cf50]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47cf50u)); switch (t) { case 0x47c528u: goto L_0047c528; case 0x47c583u: goto L_0047c583; case 0x47c5acu: goto L_0047c5ac; case 0x47c9b9u: goto L_0047c9b9; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c528:;
  // 0x47c528: cmp word ptr [edi + 4], 4
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c52d: jne 0x47c531
  if ((fa!=fb)) goto L_0047c531;
  // 0x47c52f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047c531:;
  // 0x47c531: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47c535: fcomp dword ptr [0x69065c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69065cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c53b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c53d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c540: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c546: call 0x47bd30
  esp-=4; W32(esp,0x47c54bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c54b: call 0x47bd70
  esp-=4; W32(esp,0x47c550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c550: call 0x47bdb0
  esp-=4; W32(esp,0x47c555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c555: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47c557: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c558: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c55d: call 0x4883e0
  esp-=4; W32(esp,0x47c562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c562: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c563: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c564: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c569: call 0x4883e0
  esp-=4; W32(esp,0x47c56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c56e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47c570: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c571: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c576: call 0x4883e0
  esp-=4; W32(esp,0x47c57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c57b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c57e: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c583:;
  // 0x47c583: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c585: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c587: fcomp dword ptr [0x690670]
  { double v=(double)rt_f32(R32((uint32_t)(0x690670u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c58d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c58f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c592: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c598: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x47c59b: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c5a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c5a3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c5a6: jp 0x47c9f0
  if (pf) goto L_0047c9f0;
L_0047c5ac:;
  // 0x47c5ac: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c5b1: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c5b6:;
  // 0x47c5b6: lea eax, [esi - 0x12]
  eax=(uint32_t)((uint32_t)(esi+0xffffffeeu));
  // 0x47c5b9: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c5be: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c5c4: movzx edx, byte ptr [eax + 0x47d06c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x47d06cu)));
  // 0x47c5cb: jmp dword ptr [edx*4 + 0x47d054]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47d054u)); switch (t) { case 0x47c5d2u: goto L_0047c5d2; case 0x47c65au: goto L_0047c65a; case 0x47c685u: goto L_0047c685; case 0x47c69eu: goto L_0047c69e; case 0x47c6c9u: goto L_0047c6c9; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c5d2:;
  // 0x47c5d2: call 0x457980
  esp-=4; W32(esp,0x47c5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c5d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c5d9: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c5df: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c5e1: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47c5e3: fsub dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1-v; }
  // 0x47c5e6: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x47c5e9: fsub dword ptr [edi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x40u))); y2=y2-v; }
  // 0x47c5ec: fld st(1)
  { double v=y1; y3=(v); }
  // 0x47c5ee: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x47c5f0: fld st(0)
  { double v=y2; y3=(v); }
  // 0x47c5f2: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47c5f4: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x47c5f6: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x47c5f8: fsqrt 
  y2=sqrt(y2);
  // 0x47c5fa: fstp st(1)
  y1=y2; (void)0;
  // 0x47c5fc: fmul dword ptr [0x69066c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69066cu))); y1=y1*v; }
  // 0x47c602: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x47c608: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x47c60e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47c610: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c613: jne 0x47c631
  if ((fr!=0)) goto L_0047c631;
  // 0x47c615: fstp st(0)
  y1=y1; (void)0;
  // 0x47c617: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47c61d: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x47c623: call 0x662c40
  esp-=4; W32(esp,0x47c628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c628: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c62c: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c631:;
  // 0x47c631: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x47c637: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47c639: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c63c: jp 0x47c646
  if (pf) goto L_0047c646;
  // 0x47c63e: fstp st(0)
  y1=y1; (void)0;
  // 0x47c640: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0047c646:;
  // 0x47c646: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x47c64c: call 0x662c40
  esp-=4; W32(esp,0x47c651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c651: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c655: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c65a:;
  // 0x47c65a: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c65e: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c664: push 0x44a28000
  { uint32_t v=0x44a28000u; esp-=4; W32(esp,v); }
  // 0x47c669: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x47c66e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c66f: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c673: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c676: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c678: call 0x47be10
  esp-=4; W32(esp,0x47c67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c67d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c680: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c685:;
  // 0x47c685: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c689: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c68f: push 0x44c80000
  { uint32_t v=0x44c80000u; esp-=4; W32(esp,v); }
  // 0x47c694: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c699: jmp 0x47c922
  goto L_0047c922;
L_0047c69e:;
  // 0x47c69e: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c6a2: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c6a8: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c6ad: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c6b2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c6b3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c6b7: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c6b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c6ba: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c6bc: call 0x47be10
  esp-=4; W32(esp,0x47c6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c6c1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c6c4: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c6c9:;
  // 0x47c6c9: call 0x457980
  esp-=4; W32(esp,0x47c6ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c6ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c6d0: je 0x47c6df
  if ((fr==0)) goto L_0047c6df;
  // 0x47c6d2: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c6da: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c6df:;
  // 0x47c6df: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c6e4: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c6e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c6ea: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c6ee: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c6f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c6f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c6f3: call 0x47be10
  esp-=4; W32(esp,0x47c6f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c6f8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c6fb: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c700:;
  // 0x47c700: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c703: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c708: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c70e: movzx ecx, byte ptr [eax + 0x47d178]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47d178u)));
  // 0x47c715: jmp dword ptr [ecx*4 + 0x47d15c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47d15cu)); switch (t) { case 0x47c71cu: goto L_0047c71c; case 0x47c741u: goto L_0047c741; case 0x47c7aeu: goto L_0047c7ae; case 0x47c7bbu: goto L_0047c7bb; case 0x47c7d9u: goto L_0047c7d9; case 0x47c7feu: goto L_0047c7fe; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c71c:;
  // 0x47c71c: call 0x457980
  esp-=4; W32(esp,0x47c721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c721: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c723: je 0x47c732
  if ((fr==0)) goto L_0047c732;
  // 0x47c725: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c72d: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c732:;
  // 0x47c732: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c737: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c73c: jmp 0x47c959
  goto L_0047c959;
L_0047c741:;
  // 0x47c741: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47c745: fcomp dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c74b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c74d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c750: jp 0x47c75f
  if (pf) goto L_0047c75f;
  // 0x47c752: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c75a: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c75f:;
  // 0x47c75f: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c765: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c76b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c76d: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c76f: fcomp dword ptr [0x690664]
  { double v=(double)rt_f32(R32((uint32_t)(0x690664u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47c775: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c777: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c77a: jp 0x47c9a0
  if (pf) goto L_0047c9a0;
  // 0x47c780: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c782: fsub dword ptr [0x690664]
  { double v=(double)rt_f32(R32((uint32_t)(0x690664u))); y1=y1-v; }
  // 0x47c788: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x47c78e: fadd dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1+v; }
  // 0x47c794: call 0x662c40
  esp-=4; W32(esp,0x47c799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c799: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c79b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c79f: jge 0x47c9f0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0047c9f0;
  // 0x47c7a5: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x47c7a9: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7ae:;
  // 0x47c7ae: mov dword ptr [esp + 0x2c], 0x28
  W32((uint32_t)(esp+0x2cu),0x28u);
  // 0x47c7b6: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7bb:;
  // 0x47c7bb: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x47c7c0: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c7c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c7c6: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c7ca: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c7cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c7cd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c7cf: call 0x47be10
  esp-=4; W32(esp,0x47c7d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c7d4: jmp 0x47cb8a
  goto L_0047cb8a;
L_0047c7d9:;
  // 0x47c7d9: call 0x457980
  esp-=4; W32(esp,0x47c7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c7de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c7e0: je 0x47c7ef
  if ((fr==0)) goto L_0047c7ef;
  // 0x47c7e2: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c7ea: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7ef:;
  // 0x47c7ef: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c7f4: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x47c7f9: jmp 0x47c922
  goto L_0047c922;
L_0047c7fe:;
  // 0x47c7fe: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c803: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c808: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c809: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c80d: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c80f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c810: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c812: call 0x47be10
  esp-=4; W32(esp,0x47c817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c817: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c81a: call 0x457980
  esp-=4; W32(esp,0x47c81fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c81f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c821: je 0x47c9f0
  if ((fr==0)) goto L_0047c9f0;
  // 0x47c827: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c82f: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c834:;
  // 0x47c834: cmp esi, 0x1f
  { uint32_t a=esi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c837: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c83d: mov dword ptr [esp + 0x14], 0x41f00000
  W32((uint32_t)(esp+0x14u),0x41f00000u);
  // 0x47c845: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c84a:;
  // 0x47c84a: cmp esi, 0xf1
  { uint32_t a=esi, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c850: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c856: call 0x457980
  esp-=4; W32(esp,0x47c85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c85b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c85d: jne 0x47c9a0
  if ((fr!=0)) goto L_0047c9a0;
  // 0x47c863: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c868: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c86d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c86e: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c872: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c874: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c875: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c877: call 0x47be10
  esp-=4; W32(esp,0x47c87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c87c: jmp 0x47cb8a
  goto L_0047cb8a;
L_0047c881:;
  // 0x47c881: lea eax, [esi - 0x1e]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe2u));
  // 0x47c884: cmp eax, 0xbf
  { uint32_t a=eax, b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c889: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c88f: movzx ecx, byte ptr [eax + 0x47d27c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47d27cu)));
  // 0x47c896: jmp dword ptr [ecx*4 + 0x47d268]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47d268u)); switch (t) { case 0x47c7aeu: goto L_0047c7ae; case 0x47c89du: goto L_0047c89d; case 0x47c8acu: goto L_0047c8ac; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c89d:;
  // 0x47c89d: cmp byte ptr [edi + 0x35], 2
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8a1: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47c8a7: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c8ac:;
  // 0x47c8ac: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c8b1: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x47c8b6: jmp 0x47c959
  goto L_0047c959;
L_0047c8bb:;
  // 0x47c8bb: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8c1: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8c7: cmp word ptr [edi + 4], 0x213
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8cd: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8d3: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c8d8:;
  // 0x47c8d8: cmp esi, 0x1d
  { uint32_t a=esi, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8db: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8e1: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c8e6:;
  // 0x47c8e6: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c8e9: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8ee: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c8f4: movzx eax, byte ptr [eax + 0x47d358]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47d358u)));
  // 0x47c8fb: jmp dword ptr [eax*4 + 0x47d33c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47d33cu)); switch (t) { case 0x47c902u: goto L_0047c902; case 0x47c939u: goto L_0047c939; case 0x47c970u: goto L_0047c970; case 0x47c979u: goto L_0047c979; case 0x47c997u: goto L_0047c997; case 0x47c9dbu: goto L_0047c9db; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c902:;
  // 0x47c902: call 0x457980
  esp-=4; W32(esp,0x47c907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c907: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c909: je 0x47c918
  if ((fr==0)) goto L_0047c918;
  // 0x47c90b: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c913: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c918:;
  // 0x47c918: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
L_0047c91d:;
  // 0x47c91d: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
L_0047c922:;
  // 0x47c922: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c923: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c927: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c929: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c92a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c92c: call 0x47be10
  esp-=4; W32(esp,0x47c931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c931: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c934: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c939:;
  // 0x47c939: call 0x457980
  esp-=4; W32(esp,0x47c93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c93e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c940: je 0x47c94f
  if ((fr==0)) goto L_0047c94f;
  // 0x47c942: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c94a: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c94f:;
  // 0x47c94f: push 0x44e10000
  { uint32_t v=0x44e10000u; esp-=4; W32(esp,v); }
  // 0x47c954: push 0x442f0000
  { uint32_t v=0x442f0000u; esp-=4; W32(esp,v); }
L_0047c959:;
  // 0x47c959: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c95a: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c95e: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c960: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c961: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c963: call 0x47be10
  esp-=4; W32(esp,0x47c968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c968: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c96b: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c970:;
  // 0x47c970: mov dword ptr [edi + 0x10], 0x453b8000
  W32((uint32_t)(edi+0x10u),0x453b8000u);
  // 0x47c977: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c979:;
  // 0x47c979: push 0x452f0000
  { uint32_t v=0x452f0000u; esp-=4; W32(esp,v); }
  // 0x47c97e: push 0x45098000
  { uint32_t v=0x45098000u; esp-=4; W32(esp,v); }
  // 0x47c983: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c984: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c988: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c98a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c98b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c98d: call 0x47be10
  esp-=4; W32(esp,0x47c992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c992: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c995: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c997:;
  // 0x47c997: call 0x457980
  esp-=4; W32(esp,0x47c99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c99c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c99e: je 0x47c9aa
  if ((fr==0)) goto L_0047c9aa;
L_0047c9a0:;
  // 0x47c9a0: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c9a8: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9aa:;
  // 0x47c9aa: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c9af: jmp 0x47c91d
  goto L_0047c91d;
L_0047c9b4:;
  // 0x47c9b4: cmp esi, 0x11
  { uint32_t a=esi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9b7: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
L_0047c9b9:;
  // 0x47c9b9: mov dword ptr [esp + 0x2c], 0x32
  W32((uint32_t)(esp+0x2cu),0x32u);
  // 0x47c9c1: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9c3:;
  // 0x47c9c3: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c9c6: cmp eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9cb: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c9cd: movzx edx, byte ptr [eax + 0x47d458]
  edx=(uint32_t)(R8((uint32_t)(eax+0x47d458u)));
  // 0x47c9d4: jmp dword ptr [edx*4 + 0x47d448]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47d448u)); switch (t) { case 0x47c9dbu: goto L_0047c9db; case 0x47c9e4u: goto L_0047c9e4; case 0x47c9f0u: goto L_0047c9f0; case 0x47cb8du: goto L_0047cb8d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047c9db:;
  // 0x47c9db: mov dword ptr [edi + 0x10], 0x44fa0000
  W32((uint32_t)(edi+0x10u),0x44fa0000u);
  // 0x47c9e2: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9e4:;
  // 0x47c9e4: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
L_0047c9ec:;
  // 0x47c9ec: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0047c9f0:;
  // 0x47c9f0: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9f2: je 0x47cb8d
  if ((fa==fb)) goto L_0047cb8d;
L_0047c9f8:;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0047cb8a:;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047c288(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c288: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x47c289: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0/v; }
  // 0x47c28d: call 0x6631e0
  esp-=4; W32(esp,0x47c292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x47c292: fcom dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, x0, v);  }
  // 0x47c298: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c29a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c29d: jne 0x47c2e7
  if ((fr!=0)) goto L_0047c2e7;
  // 0x47c29f: fmul qword ptr [0x690698]
  { double v=rt_f64(R64((uint32_t)(0x690698u))); x0=x0*v; }
  // 0x47c2a5: fsubr qword ptr [0x690690]
  { double v=rt_f64(R64((uint32_t)(0x690690u))); x0=v-x0; }
  // 0x47c2ab: fmul qword ptr [0x690688]
  { double v=rt_f64(R64((uint32_t)(0x690688u))); x0=x0*v; }
  // 0x47c2b1: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0));
  // 0x47c2b5: fcomp dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c2bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c2bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c2c0: jne 0x47c2cc
  if ((fr!=0)) goto L_0047c2cc;
  // 0x47c2c2: mov dword ptr [esp + 0x14], 0x42700000
  W32((uint32_t)(esp+0x14u),0x42700000u);
  // 0x47c2ca: jmp 0x47c2e9
  goto L_0047c2e9;
L_0047c2cc:;
  // 0x47c2cc: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47c2d0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c2d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c2d8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c2db: jp 0x47c2e9
  if (pf) goto L_0047c2e9;
  // 0x47c2dd: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x47c2e5: jmp 0x47c2e9
  goto L_0047c2e9;
L_0047c2e7:;
  // 0x47c2e7: fstp st(0)
  x0=x0; (void)0;
L_0047c2e9:;
  // 0x47c2e9: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x47c2f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c2f1: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c2f4: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c2fa: jmp dword ptr [eax*4 + 0x47cc10]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cc10u)); switch (t) { case 0x47c301u: goto L_0047c301; case 0x47c3d4u: goto L_0047c3d4; case 0x47c4c3u: goto L_0047c4c3; case 0x47c50cu: goto L_0047c50c; case 0x47c5b6u: goto L_0047c5b6; case 0x47c700u: goto L_0047c700; case 0x47c834u: goto L_0047c834; case 0x47c84au: goto L_0047c84a; case 0x47c881u: goto L_0047c881; case 0x47c8bbu: goto L_0047c8bb; case 0x47c8d8u: goto L_0047c8d8; case 0x47c8e6u: goto L_0047c8e6; case 0x47c9b4u: goto L_0047c9b4; case 0x47c9c3u: goto L_0047c9c3; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c301:;
  // 0x47c301: lea eax, [esi - 0x2e]
  eax=(uint32_t)((uint32_t)(esi+0xffffffd2u));
  // 0x47c304: cmp eax, 0xc4
  { uint32_t a=eax, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c309: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c30f: movzx eax, byte ptr [eax + 0x47cc70]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47cc70u)));
  // 0x47c316: jmp dword ptr [eax*4 + 0x47cc5c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cc5cu)); switch (t) { case 0x47c31du: goto L_0047c31d; case 0x47c32cu: goto L_0047c32c; case 0x47c339u: goto L_0047c339; case 0x47c346u: goto L_0047c346; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c31d:;
  // 0x47c31d: push 0x44e10000
  { uint32_t v=0x44e10000u; esp-=4; W32(esp,v); }
  // 0x47c322: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c327: jmp 0x47c922
  goto L_0047c922;
L_0047c32c:;
  // 0x47c32c: mov dword ptr [esp + 0x2c], 0x23
  W32((uint32_t)(esp+0x2cu),0x23u);
  // 0x47c334: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c339:;
  // 0x47c339: mov dword ptr [esp + 0x2c], 0x28
  W32((uint32_t)(esp+0x2cu),0x28u);
  // 0x47c341: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047c346:;
  // 0x47c346: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c34c: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c352: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c356: jne 0x47c3ae
  if ((fa!=fb)) goto L_0047c3ae;
  // 0x47c358: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c35a: fld dword ptr [edx + 8]
  x0=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x47c35d: fcomp dword ptr [0x690680]
  { double v=(double)rt_f32(R32((uint32_t)(0x690680u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c363: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c365: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c368: jne 0x47c38c
  if ((fr!=0)) goto L_0047c38c;
  // 0x47c36a: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c36f: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c374: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x47c379: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c37d: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c37f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c380: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c382: call 0x47be10
  esp-=4; W32(esp,0x47c387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c387: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c38a: jmp 0x47c3b6
  goto L_0047c3b6;
L_0047c38c:;
  // 0x47c38c: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x47c391: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c396: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x47c39b: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c39f: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c3a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c3a2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c3a4: call 0x47be10
  esp-=4; W32(esp,0x47c3a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c3a9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c3ac: jmp 0x47c3b6
  goto L_0047c3b6;
L_0047c3ae:;
  // 0x47c3ae: mov dword ptr [esp + 0x2c], 8
  W32((uint32_t)(esp+0x2cu),0x8u);
L_0047c3b6:;
  // 0x47c3b6: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c3b8: fld dword ptr [edx]
  x0=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47c3ba: fcomp dword ptr [0x69067c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69067cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c3c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c3c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c3c5: jp 0x47c9f0
  if (pf) goto L_0047c9f0;
  // 0x47c3cb: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x47c3cf: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c3d4:;
  // 0x47c3d4: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c3d7: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c3dc: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c3e2: movzx eax, byte ptr [eax + 0x47cd5c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47cd5cu)));
  // 0x47c3e9: jmp dword ptr [eax*4 + 0x47cd38]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47cd38u)); switch (t) { case 0x47c3f0u: goto L_0047c3f0; case 0x47c415u: goto L_0047c415; case 0x47c48au: goto L_0047c48a; case 0x47c4a9u: goto L_0047c4a9; case 0x47c4b6u: goto L_0047c4b6; case 0x47c9dbu: goto L_0047c9db; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; case 0x47cb8du: goto L_0047cb8d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c3f0:;
  // 0x47c3f0: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c3f2: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x47c3f5: push 0x468ca000
  { uint32_t v=0x468ca000u; esp-=4; W32(esp,v); }
  // 0x47c3fa: push 0x46834000
  { uint32_t v=0x46834000u; esp-=4; W32(esp,v); }
  // 0x47c3ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c400: call 0x47bb00
  esp-=4; W32(esp,0x47c405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c405: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c408: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c40a: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47c410: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c415:;
  // 0x47c415: call 0x457980
  esp-=4; W32(esp,0x47c41au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c41a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c41c: je 0x47c428
  if ((fr==0)) goto L_0047c428;
  // 0x47c41e: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c426: jmp 0x47c479
  goto L_0047c479;
L_0047c428:;
  // 0x47c428: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c42a: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x47c42d: fcomp dword ptr [0x690678]
  { double v=(double)rt_f32(R32((uint32_t)(0x690678u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c433: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c435: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c438: jne 0x47c458
  if ((fr!=0)) goto L_0047c458;
  // 0x47c43a: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x47c43f: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c444: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c445: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c449: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c44b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c44c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c44e: call 0x47be10
  esp-=4; W32(esp,0x47c453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c453: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c456: jmp 0x47c479
  goto L_0047c479;
L_0047c458:;
  // 0x47c458: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x47c45b: push 0x465c5000
  { uint32_t v=0x465c5000u; esp-=4; W32(esp,v); }
  // 0x47c460: push 0x464cb000
  { uint32_t v=0x464cb000u; esp-=4; W32(esp,v); }
  // 0x47c465: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c466: call 0x47bb00
  esp-=4; W32(esp,0x47c46bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c46b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c46e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c470: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47c472: and eax, 0x28
  { uint32_t r=eax&0x28u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47c475: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_0047c479:;
  // 0x47c479: cmp word ptr [edi + 4], 0x102d
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x102du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c47f: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c485: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c48a:;
  // 0x47c48a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c48c: fld dword ptr [edx]
  x0=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47c48e: fcomp dword ptr [0x690674]
  { double v=(double)rt_f32(R32((uint32_t)(0x690674u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c494: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c496: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c499: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47c49f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x47c4a4: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c4a9:;
  // 0x47c4a9: mov dword ptr [esp + 0x14], 0x41200000
  W32((uint32_t)(esp+0x14u),0x41200000u);
  // 0x47c4b1: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4b6:;
  // 0x47c4b6: mov dword ptr [esp + 0x1c], 0x2710
  W32((uint32_t)(esp+0x1cu),0x2710u);
  // 0x47c4be: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4c3:;
  // 0x47c4c3: lea eax, [esi - 0x13]
  eax=(uint32_t)((uint32_t)(esi+0xffffffedu));
  // 0x47c4c6: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c4cb: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c4d1: movzx eax, byte ptr [eax + 0x47ce60]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47ce60u)));
  // 0x47c4d8: jmp dword ptr [eax*4 + 0x47ce4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47ce4cu)); switch (t) { case 0x47c4dfu: goto L_0047c4df; case 0x47c4ecu: goto L_0047c4ec; case 0x47c4feu: goto L_0047c4fe; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c4df:;
  // 0x47c4df: mov dword ptr [esp + 0x2c], 0x2d
  W32((uint32_t)(esp+0x2cu),0x2du);
  // 0x47c4e7: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c4ec:;
  // 0x47c4ec: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c4f1: mov dword ptr [esp + 0x2c], 0x1e
  W32((uint32_t)(esp+0x2cu),0x1eu);
  // 0x47c4f9: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c4fe:;
  // 0x47c4fe: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x47c502: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c507: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c50c:;
  // 0x47c50c: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c50f: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c514: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c51a: movzx ecx, byte ptr [eax + 0x47cf64]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47cf64u)));
  // 0x47c521: jmp dword ptr [ecx*4 + 0x47cf50]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47cf50u)); switch (t) { case 0x47c528u: goto L_0047c528; case 0x47c583u: goto L_0047c583; case 0x47c5acu: goto L_0047c5ac; case 0x47c9b9u: goto L_0047c9b9; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c528:;
  // 0x47c528: cmp word ptr [edi + 4], 4
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c52d: jne 0x47c531
  if ((fa!=fb)) goto L_0047c531;
  // 0x47c52f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047c531:;
  // 0x47c531: fld dword ptr [esp + 0x34]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47c535: fcomp dword ptr [0x69065c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69065cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c53b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c53d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c540: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c546: call 0x47bd30
  esp-=4; W32(esp,0x47c54bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c54b: call 0x47bd70
  esp-=4; W32(esp,0x47c550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c550: call 0x47bdb0
  esp-=4; W32(esp,0x47c555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047bdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c555: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47c557: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c558: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c55d: call 0x4883e0
  esp-=4; W32(esp,0x47c562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c562: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c563: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c564: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c569: call 0x4883e0
  esp-=4; W32(esp,0x47c56eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c56e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47c570: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c571: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47c576: call 0x4883e0
  esp-=4; W32(esp,0x47c57bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c57b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c57e: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c583:;
  // 0x47c583: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c585: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c587: fcomp dword ptr [0x690670]
  { double v=(double)rt_f32(R32((uint32_t)(0x690670u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c58d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c58f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c592: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c598: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x47c59b: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c5a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c5a3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c5a6: jp 0x47c9f0
  if (pf) goto L_0047c9f0;
L_0047c5ac:;
  // 0x47c5ac: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c5b1: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c5b6:;
  // 0x47c5b6: lea eax, [esi - 0x12]
  eax=(uint32_t)((uint32_t)(esi+0xffffffeeu));
  // 0x47c5b9: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c5be: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c5c4: movzx edx, byte ptr [eax + 0x47d06c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x47d06cu)));
  // 0x47c5cb: jmp dword ptr [edx*4 + 0x47d054]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47d054u)); switch (t) { case 0x47c5d2u: goto L_0047c5d2; case 0x47c65au: goto L_0047c65a; case 0x47c685u: goto L_0047c685; case 0x47c69eu: goto L_0047c69e; case 0x47c6c9u: goto L_0047c6c9; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c5d2:;
  // 0x47c5d2: call 0x457980
  esp-=4; W32(esp,0x47c5d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c5d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c5d9: jne 0x47c9f0
  if ((fr!=0)) goto L_0047c9f0;
  // 0x47c5df: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c5e1: fld dword ptr [eax]
  x0=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47c5e3: fsub dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); x0=x0-v; }
  // 0x47c5e6: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x47c5e9: fsub dword ptr [edi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x40u))); y1=y1-v; }
  // 0x47c5ec: fld st(1)
  { double v=x0; y2=(v); }
  // 0x47c5ee: fmulp st(2)
  x0=x0*y2; (void)0;
  // 0x47c5f0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x47c5f2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x47c5f4: faddp st(2)
  x0=x0+y2; (void)0;
  // 0x47c5f6: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x47c5f8: fsqrt 
  y1=sqrt(y1);
  // 0x47c5fa: fstp st(1)
  x0=y1; (void)0;
  // 0x47c5fc: fmul dword ptr [0x69066c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69066cu))); x0=x0*v; }
  // 0x47c602: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=v-x0; }
  // 0x47c608: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, x0, v);  }
  // 0x47c60e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c610: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c613: jne 0x47c631
  if ((fr!=0)) goto L_0047c631;
  // 0x47c615: fstp st(0)
  x0=x0; (void)0;
  // 0x47c617: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47c61d: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); x0=x0*v; }
  // 0x47c623: call 0x662c40
  esp-=4; W32(esp,0x47c628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c628: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c62c: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c631:;
  // 0x47c631: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x47c637: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47c639: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c63c: jp 0x47c646
  if (pf) goto L_0047c646;
  // 0x47c63e: fstp st(0)
  x0=x0; (void)0;
  // 0x47c640: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0047c646:;
  // 0x47c646: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); x0=x0*v; }
  // 0x47c64c: call 0x662c40
  esp-=4; W32(esp,0x47c651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c651: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c655: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c65a:;
  // 0x47c65a: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c65e: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c664: push 0x44a28000
  { uint32_t v=0x44a28000u; esp-=4; W32(esp,v); }
  // 0x47c669: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x47c66e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c66f: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c673: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c676: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c678: call 0x47be10
  esp-=4; W32(esp,0x47c67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c67d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c680: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c685:;
  // 0x47c685: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c689: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c68f: push 0x44c80000
  { uint32_t v=0x44c80000u; esp-=4; W32(esp,v); }
  // 0x47c694: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c699: jmp 0x47c922
  goto L_0047c922;
L_0047c69e:;
  // 0x47c69e: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c6a2: jne 0x47c9a0
  if ((fa!=fb)) goto L_0047c9a0;
  // 0x47c6a8: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c6ad: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c6b2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c6b3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c6b7: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c6b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c6ba: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c6bc: call 0x47be10
  esp-=4; W32(esp,0x47c6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c6c1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c6c4: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c6c9:;
  // 0x47c6c9: call 0x457980
  esp-=4; W32(esp,0x47c6ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c6ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c6d0: je 0x47c6df
  if ((fr==0)) goto L_0047c6df;
  // 0x47c6d2: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c6da: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c6df:;
  // 0x47c6df: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c6e4: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c6e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c6ea: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c6ee: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c6f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c6f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c6f3: call 0x47be10
  esp-=4; W32(esp,0x47c6f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c6f8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c6fb: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c700:;
  // 0x47c700: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c703: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c708: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c70e: movzx ecx, byte ptr [eax + 0x47d178]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47d178u)));
  // 0x47c715: jmp dword ptr [ecx*4 + 0x47d15c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47d15cu)); switch (t) { case 0x47c71cu: goto L_0047c71c; case 0x47c741u: goto L_0047c741; case 0x47c7aeu: goto L_0047c7ae; case 0x47c7bbu: goto L_0047c7bb; case 0x47c7d9u: goto L_0047c7d9; case 0x47c7feu: goto L_0047c7fe; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c71c:;
  // 0x47c71c: call 0x457980
  esp-=4; W32(esp,0x47c721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c721: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c723: je 0x47c732
  if ((fr==0)) goto L_0047c732;
  // 0x47c725: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c72d: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c732:;
  // 0x47c732: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c737: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c73c: jmp 0x47c959
  goto L_0047c959;
L_0047c741:;
  // 0x47c741: fld dword ptr [esp + 0x34]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47c745: fcomp dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c74b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c74d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c750: jp 0x47c75f
  if (pf) goto L_0047c75f;
  // 0x47c752: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c75a: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c75f:;
  // 0x47c75f: cmp word ptr [edi + 4], 0x100
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c765: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c76b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c76d: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c76f: fcomp dword ptr [0x690664]
  { double v=(double)rt_f32(R32((uint32_t)(0x690664u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c775: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c777: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c77a: jp 0x47c9a0
  if (pf) goto L_0047c9a0;
  // 0x47c780: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47c782: fsub dword ptr [0x690664]
  { double v=(double)rt_f32(R32((uint32_t)(0x690664u))); x0=x0-v; }
  // 0x47c788: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); x0=x0*v; }
  // 0x47c78e: fadd dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); x0=x0+v; }
  // 0x47c794: call 0x662c40
  esp-=4; W32(esp,0x47c799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c799: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c79b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c79f: jge 0x47c9f0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0047c9f0;
  // 0x47c7a5: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x47c7a9: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7ae:;
  // 0x47c7ae: mov dword ptr [esp + 0x2c], 0x28
  W32((uint32_t)(esp+0x2cu),0x28u);
  // 0x47c7b6: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7bb:;
  // 0x47c7bb: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x47c7c0: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c7c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c7c6: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c7ca: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c7cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c7cd: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c7cf: call 0x47be10
  esp-=4; W32(esp,0x47c7d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c7d4: jmp 0x47cb8a
  goto L_0047cb8a;
L_0047c7d9:;
  // 0x47c7d9: call 0x457980
  esp-=4; W32(esp,0x47c7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c7de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c7e0: je 0x47c7ef
  if ((fr==0)) goto L_0047c7ef;
  // 0x47c7e2: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c7ea: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c7ef:;
  // 0x47c7ef: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x47c7f4: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x47c7f9: jmp 0x47c922
  goto L_0047c922;
L_0047c7fe:;
  // 0x47c7fe: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c803: push 0x447a0000
  { uint32_t v=0x447a0000u; esp-=4; W32(esp,v); }
  // 0x47c808: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c809: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c80d: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c80f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c810: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c812: call 0x47be10
  esp-=4; W32(esp,0x47c817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c817: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c81a: call 0x457980
  esp-=4; W32(esp,0x47c81fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c81f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c821: je 0x47c9f0
  if ((fr==0)) goto L_0047c9f0;
  // 0x47c827: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c82f: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c834:;
  // 0x47c834: cmp esi, 0x1f
  { uint32_t a=esi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c837: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c83d: mov dword ptr [esp + 0x14], 0x41f00000
  W32((uint32_t)(esp+0x14u),0x41f00000u);
  // 0x47c845: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c84a:;
  // 0x47c84a: cmp esi, 0xf1
  { uint32_t a=esi, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c850: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c856: call 0x457980
  esp-=4; W32(esp,0x47c85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c85b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c85d: jne 0x47c9a0
  if ((fr!=0)) goto L_0047c9a0;
  // 0x47c863: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c868: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x47c86d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c86e: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c872: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c874: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c875: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c877: call 0x47be10
  esp-=4; W32(esp,0x47c87cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c87c: jmp 0x47cb8a
  goto L_0047cb8a;
L_0047c881:;
  // 0x47c881: lea eax, [esi - 0x1e]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe2u));
  // 0x47c884: cmp eax, 0xbf
  { uint32_t a=eax, b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c889: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c88f: movzx ecx, byte ptr [eax + 0x47d27c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x47d27cu)));
  // 0x47c896: jmp dword ptr [ecx*4 + 0x47d268]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47d268u)); switch (t) { case 0x47c7aeu: goto L_0047c7ae; case 0x47c89du: goto L_0047c89d; case 0x47c8acu: goto L_0047c8ac; case 0x47c9ecu: goto L_0047c9ec; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c89d:;
  // 0x47c89d: cmp byte ptr [edi + 0x35], 2
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8a1: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47c8a7: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c8ac:;
  // 0x47c8ac: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c8b1: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x47c8b6: jmp 0x47c959
  goto L_0047c959;
L_0047c8bb:;
  // 0x47c8bb: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8c1: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8c7: cmp word ptr [edi + 4], 0x213
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=0x213u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8cd: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8d3: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c8d8:;
  // 0x47c8d8: cmp esi, 0x1d
  { uint32_t a=esi, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8db: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
  // 0x47c8e1: jmp 0x47c9ec
  goto L_0047c9ec;
L_0047c8e6:;
  // 0x47c8e6: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c8e9: cmp eax, 0xec
  { uint32_t a=eax, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c8ee: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c8f4: movzx eax, byte ptr [eax + 0x47d358]
  eax=(uint32_t)(R8((uint32_t)(eax+0x47d358u)));
  // 0x47c8fb: jmp dword ptr [eax*4 + 0x47d33c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47d33cu)); switch (t) { case 0x47c902u: goto L_0047c902; case 0x47c939u: goto L_0047c939; case 0x47c970u: goto L_0047c970; case 0x47c979u: goto L_0047c979; case 0x47c997u: goto L_0047c997; case 0x47c9dbu: goto L_0047c9db; case 0x47c9f0u: goto L_0047c9f0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c902:;
  // 0x47c902: call 0x457980
  esp-=4; W32(esp,0x47c907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c907: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c909: je 0x47c918
  if ((fr==0)) goto L_0047c918;
  // 0x47c90b: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c913: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c918:;
  // 0x47c918: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
L_0047c91d:;
  // 0x47c91d: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
L_0047c922:;
  // 0x47c922: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c923: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c927: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c929: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47c92a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c92c: call 0x47be10
  esp-=4; W32(esp,0x47c931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c931: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c934: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c939:;
  // 0x47c939: call 0x457980
  esp-=4; W32(esp,0x47c93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c93e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c940: je 0x47c94f
  if ((fr==0)) goto L_0047c94f;
  // 0x47c942: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c94a: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c94f:;
  // 0x47c94f: push 0x44e10000
  { uint32_t v=0x44e10000u; esp-=4; W32(esp,v); }
  // 0x47c954: push 0x442f0000
  { uint32_t v=0x442f0000u; esp-=4; W32(esp,v); }
L_0047c959:;
  // 0x47c959: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c95a: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c95e: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c960: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47c961: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c963: call 0x47be10
  esp-=4; W32(esp,0x47c968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c968: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c96b: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c970:;
  // 0x47c970: mov dword ptr [edi + 0x10], 0x453b8000
  W32((uint32_t)(edi+0x10u),0x453b8000u);
  // 0x47c977: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c979:;
  // 0x47c979: push 0x452f0000
  { uint32_t v=0x452f0000u; esp-=4; W32(esp,v); }
  // 0x47c97e: push 0x45098000
  { uint32_t v=0x45098000u; esp-=4; W32(esp,v); }
  // 0x47c983: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47c984: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47c988: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x47c98a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c98b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c98d: call 0x47be10
  esp-=4; W32(esp,0x47c992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c992: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c995: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c997:;
  // 0x47c997: call 0x457980
  esp-=4; W32(esp,0x47c99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c99c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47c99e: je 0x47c9aa
  if ((fr==0)) goto L_0047c9aa;
L_0047c9a0:;
  // 0x47c9a0: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
  // 0x47c9a8: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9aa:;
  // 0x47c9aa: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x47c9af: jmp 0x47c91d
  goto L_0047c91d;
L_0047c9b4:;
  // 0x47c9b4: cmp esi, 0x11
  { uint32_t a=esi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9b7: jne 0x47c9f0
  if ((fa!=fb)) goto L_0047c9f0;
L_0047c9b9:;
  // 0x47c9b9: mov dword ptr [esp + 0x2c], 0x32
  W32((uint32_t)(esp+0x2cu),0x32u);
  // 0x47c9c1: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9c3:;
  // 0x47c9c3: lea eax, [esi - 0x11]
  eax=(uint32_t)((uint32_t)(esi+0xffffffefu));
  // 0x47c9c6: cmp eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9cb: ja 0x47c9f0
  if ((fa>fb)) goto L_0047c9f0;
  // 0x47c9cd: movzx edx, byte ptr [eax + 0x47d458]
  edx=(uint32_t)(R8((uint32_t)(eax+0x47d458u)));
  // 0x47c9d4: jmp dword ptr [edx*4 + 0x47d448]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47d448u)); switch (t) { case 0x47c9dbu: goto L_0047c9db; case 0x47c9e4u: goto L_0047c9e4; case 0x47c9f0u: goto L_0047c9f0; case 0x47cb8du: goto L_0047cb8d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); return; } }
L_0047c9db:;
  // 0x47c9db: mov dword ptr [edi + 0x10], 0x44fa0000
  W32((uint32_t)(edi+0x10u),0x44fa0000u);
  // 0x47c9e2: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9e4:;
  // 0x47c9e4: mov dword ptr [esp + 0x2c], 0x50
  W32((uint32_t)(esp+0x2cu),0x50u);
L_0047c9ec:;
  // 0x47c9ec: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_0047c9f0:;
  // 0x47c9f0: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9f2: je 0x47cb8d
  if ((fa==fb)) goto L_0047cb8d;
L_0047c9f8:;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
L_0047cb8a:;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)x0)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_0047c46f(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c46f: fcomp dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c471: rol byte ptr [ebx + 0x448928e0], 0x24
  { uint32_t raw=(0x24u)&31u, n=raw%8u, a=R8((uint32_t)(ebx+0x448928e0u)), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; W8((uint32_t)(ebx+0x448928e0u),r); } }
  // 0x47c478: sub al, 0x66
  { uint32_t a=(eax&0xffu), b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47c47a: cmp dword ptr [edi + 4], 0x850f102d
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x850f102du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c481: imul eax, dword ptr [0x62e90000], 5
  { int64_t p=(int64_t)(int32_t)R32((uint32_t)(0x62e90000u))*(int32_t)0x5u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x47c488: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x47c48a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47c48c: fld dword ptr [edx]
  x0=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47c48e: fcomp dword ptr [0x690674]
  { double v=(double)rt_f32(R32((uint32_t)(0x690674u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47c494: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47c496: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47c499: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47c49f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x47c4a4: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c9f8:;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)x0)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_0047c4e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c4e0: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x47c4e1: and al, 0x2c
  { uint32_t r=(eax&0xffu)&0x2cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47c4e3: sub eax, 0xe9000000
  { uint32_t a=eax, b=0xe9000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47c4e8: add al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47c4ea: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x47c4ec: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x47c4f1: mov dword ptr [esp + 0x2c], 0x1e
  W32((uint32_t)(esp+0x2cu),0x1eu);
  // 0x47c4f9: jmp 0x47c9f8
  goto L_0047c9f8;
L_0047c9f8:;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047c616(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c616: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x47c618: add eax, 0x68a754
  { uint32_t a=eax, b=0x68a754u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47c61d: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); x1=x1*v; }
  // 0x47c623: call 0x662c40
  esp-=4; W32(esp,0x47c628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47c628: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x47c62c: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9f0:;
  // 0x47c9f0: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9f2: je 0x47cb8d
  if ((fa==fb)) goto L_0047cb8d;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)x1)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_0047c674(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47c674: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47c676: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47c678: call 0x47be10
  esp-=4; W32(esp,0x47c67du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c67d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47c680: jmp 0x47c9f0
  goto L_0047c9f0;
L_0047c9f0:;
  // 0x47c9f0: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47c9f2: je 0x47cb8d
  if ((fa==fb)) goto L_0047cb8d;
  // 0x47c9f8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47c9fa: call 0x60b330
  esp-=4; W32(esp,0x47c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47c9ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ca04: jne 0x47cb8d
  if ((fr!=0)) goto L_0047cb8d;
  // 0x47ca0a: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca0e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca12: je 0x47ca23
  if ((fa==fb)) goto L_0047ca23;
  // 0x47ca14: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ca19: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca1d: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca23:;
  // 0x47ca23: mov al, byte ptr [edi + 0x35]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x35u)))&0xffu);
  // 0x47ca26: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca28: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2a: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca2c: je 0x47ca3f
  if ((fa==fb)) goto L_0047ca3f;
  // 0x47ca2e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca31: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
  // 0x47ca37: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca39: jne 0x47cb8d
  if ((fa!=fb)) goto L_0047cb8d;
L_0047ca3f:;
  // 0x47ca3f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ca43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ca44: lea esi, [edi + 0x24]
  esi=(uint32_t)((uint32_t)(edi+0x24u));
  // 0x47ca47: call 0x47b8f0
  esp-=4; W32(esp,0x47ca4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca4c: mov ax, word ptr [edi + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47ca50: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x47ca53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ca56: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ca5a: mov dword ptr [edi + 0x28], ecx
  W32((uint32_t)(edi+0x28u),ecx);
  // 0x47ca5d: jne 0x47cb65
  if ((fa!=fb)) goto L_0047cb65;
  // 0x47ca63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca64: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca69: call 0x488610
  esp-=4; W32(esp,0x47ca6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca6e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca6f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca70: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca75: call 0x488680
  esp-=4; W32(esp,0x47ca7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47ca7c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca7d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca82: call 0x488680
  esp-=4; W32(esp,0x47ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47ca89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca8a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca8f: call 0x488680
  esp-=4; W32(esp,0x47ca94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ca94: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47ca96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ca97: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47ca9c: call 0x488680
  esp-=4; W32(esp,0x47caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caa1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47caa3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caa4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caa9: call 0x488680
  esp-=4; W32(esp,0x47caaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caae: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cab1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47cab3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cab4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cab9: call 0x488680
  esp-=4; W32(esp,0x47cabeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cabe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47cac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cac1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cac6: call 0x488680
  esp-=4; W32(esp,0x47cacbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cacb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47cacd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cace: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cad3: call 0x488680
  esp-=4; W32(esp,0x47cad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cad8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47cada: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cadb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cae0: call 0x488680
  esp-=4; W32(esp,0x47cae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cae5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47cae7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cae8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47caed: call 0x488680
  esp-=4; W32(esp,0x47caf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caf2: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47caf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47caf5: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cafa: call 0x488680
  esp-=4; W32(esp,0x47caffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47caff: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb02: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x47cb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb05: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb0a: call 0x488680
  esp-=4; W32(esp,0x47cb0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb0f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47cb11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb12: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb17: call 0x488680
  esp-=4; W32(esp,0x47cb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb1c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47cb1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb1f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb24: call 0x488680
  esp-=4; W32(esp,0x47cb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb29: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47cb2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb2c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb31: call 0x488680
  esp-=4; W32(esp,0x47cb36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb36: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x47cb38: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb39: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb3e: call 0x488680
  esp-=4; W32(esp,0x47cb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb43: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x47cb45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb46: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb4b: call 0x488680
  esp-=4; W32(esp,0x47cb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb50: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb53: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x47cb55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47cb56: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47cb5b: call 0x488680
  esp-=4; W32(esp,0x47cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb60: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cb63: jmp 0x47cb8d
  goto L_0047cb8d;
L_0047cb65:;
  // 0x47cb65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47cb67: mov dx, word ptr [edi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47cb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb6d: call 0x488610
  esp-=4; W32(esp,0x47cb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47cb74: mov ax, word ptr [edi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x47cb78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47cb7a: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x47cb7e: push 0x3e7
  { uint32_t v=0x3e7u; esp-=4; W32(esp,v); }
  // 0x47cb83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47cb84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47cb85: call 0x488680
  esp-=4; W32(esp,0x47cb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cb8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047cb8d:;
  // 0x47cb8d: cmp byte ptr [edi + 0x35], 4
  { uint32_t a=R8((uint32_t)(edi+0x35u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cb91: jne 0x47cba3
  if ((fa!=fb)) goto L_0047cba3;
  // 0x47cb93: movzx edx, word ptr [esp + 0x1c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x47cb98: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47cb9c: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47cba0: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1)); (void)0;
L_0047cba3:;
  // 0x47cba3: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cba7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47cbac: jne 0x47cbb6
  if ((fa!=fb)) goto L_0047cbb6;
  // 0x47cbae: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbb2: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbb6:;
  // 0x47cbb6: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47cbbd: jne 0x47cbc7
  if ((fa!=fb)) goto L_0047cbc7;
  // 0x47cbbf: or byte ptr [edi + 0x1a], 2
  { uint32_t r=R8((uint32_t)(edi+0x1au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x1au),r); }
  // 0x47cbc3: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbc7:;
  // 0x47cbc7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47cbc9: call 0x60b330
  esp-=4; W32(esp,0x47cbceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cbce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47cbd3: je 0x47cbdd
  if ((fr==0)) goto L_0047cbdd;
  // 0x47cbd5: or word ptr [edi + 0x1a], si
  { uint32_t r=R16((uint32_t)(edi+0x1au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x1au),r); }
  // 0x47cbd9: mov word ptr [edi + 0xe], si
  W16((uint32_t)(edi+0xeu),(esi&0xffffu));
L_0047cbdd:;
  // 0x47cbdd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47cbe1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47cbe5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cbe8: mov eax, esp
  eax=(uint32_t)(esp);
  // 0x47cbea: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47cbec: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47cbf0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47cbf3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47cbf7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47cbfa: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47cbfd: call 0x4501e0
  esp-=4; W32(esp,0x47cc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004501e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47cc02: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47cc06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47cc07: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47cc08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47cc09: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47cc0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047d540(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47d540: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d543: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47d544: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47d545: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x47d549: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47d54a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x47d54e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47d54f: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47d554: call 0x471800
  esp-=4; W32(esp,0x47d559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d559: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x47d55d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d560: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47d561: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47d563: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d566: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d56c: jmp dword ptr [eax*4 + 0x47e034]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47e034u)); switch (t) { case 0x47d573u: goto L_0047d573; case 0x47d5d5u: goto L_0047d5d5; case 0x47d6a8u: goto L_0047d6a8; case 0x47d7e9u: goto L_0047d7e9; case 0x47d8afu: goto L_0047d8af; case 0x47d8dcu: goto L_0047d8dc; case 0x47d941u: goto L_0047d941; case 0x47da54u: goto L_0047da54; case 0x47dadcu: goto L_0047dadc; case 0x47dafdu: goto L_0047dafd; case 0x47db26u: goto L_0047db26; case 0x47dc47u: goto L_0047dc47; case 0x47dd33u: goto L_0047dd33; case 0x47de02u: goto L_0047de02; case 0x47de27u: goto L_0047de27; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d573:;
  // 0x47d573: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d575: sub ebp, 0x2e
  { uint32_t a=ebp, b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d578: je 0x47d5af
  if ((fa==fb)) goto L_0047d5af;
  // 0x47d57a: sub ebp, 0xb3
  { uint32_t a=ebp, b=0xb3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d580: je 0x47d593
  if ((fa==fb)) goto L_0047d593;
  // 0x47d582: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x47d583: jne 0x47df9e
  if (!zf) goto L_0047df9e;
  // 0x47d589: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47d58e: jmp 0x47df9e
  goto L_0047df9e;
L_0047d593:;
  // 0x47d593: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d595: mov dword ptr [edi + 0x20], 0xc76ac400
  W32((uint32_t)(edi+0x20u),0xc76ac400u);
  // 0x47d59c: mov dword ptr [edi + 0x24], 0xc5333800
  W32((uint32_t)(edi+0x24u),0xc5333800u);
  // 0x47d5a3: mov dword ptr [edi + 0x28], 0x46a41000
  W32((uint32_t)(edi+0x28u),0x46a41000u);
  // 0x47d5aa: jmp 0x47df9e
  goto L_0047df9e;
L_0047d5af:;
  // 0x47d5af: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47d5b3: mov dword ptr [edi + 0x20], 0x47698f85
  W32((uint32_t)(edi+0x20u),0x47698f85u);
  // 0x47d5ba: fcomp dword ptr [0x6906ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906ecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d5c0: mov dword ptr [edi + 0x24], 0xc4228000
  W32((uint32_t)(edi+0x24u),0xc4228000u);
  // 0x47d5c7: mov dword ptr [edi + 0x28], 0xc7718600
  W32((uint32_t)(edi+0x28u),0xc7718600u);
  // 0x47d5ce: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d5d0: jmp 0x47db4f
  goto L_0047db4f;
L_0047d5d5:;
  // 0x47d5d5: add ebp, -0x12
  { uint32_t a=ebp, b=0xffffffeeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d5d8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d5da: cmp ebp, 0xdd
  { uint32_t a=ebp, b=0xddu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d5e0: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d5e6: movzx ecx, byte ptr [ebp + 0x47e098]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x47e098u)));
  // 0x47d5ed: jmp dword ptr [ecx*4 + 0x47e080]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47e080u)); switch (t) { case 0x47d5f4u: goto L_0047d5f4; case 0x47d61du: goto L_0047d61d; case 0x47d639u: goto L_0047d639; case 0x47d65fu: goto L_0047d65f; case 0x47d67fu: goto L_0047d67f; case 0x47df9eu: goto L_0047df9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d5f4:;
  // 0x47d5f4: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47d5f6: call 0x488250
  esp-=4; W32(esp,0x47d5fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d5fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47d5fc: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47d5fe: call 0x4882d0
  esp-=4; W32(esp,0x47d603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d603: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47d605: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47d607: call 0x4882d0
  esp-=4; W32(esp,0x47d60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d60c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x47d60e: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x47d610: call 0x4882d0
  esp-=4; W32(esp,0x47d615u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d615: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d618: jmp 0x47df9e
  goto L_0047df9e;
L_0047d61d:;
  // 0x47d61d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d61f: mov dword ptr [edi + 0x20], 0x468f0600
  W32((uint32_t)(edi+0x20u),0x468f0600u);
  // 0x47d626: mov dword ptr [edi + 0x24], 0xc48bc000
  W32((uint32_t)(edi+0x24u),0xc48bc000u);
  // 0x47d62d: mov dword ptr [edi + 0x28], 0xc6868c00
  W32((uint32_t)(edi+0x28u),0xc6868c00u);
  // 0x47d634: jmp 0x47df9e
  goto L_0047df9e;
L_0047d639:;
  // 0x47d639: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d63b: call 0x488250
  esp-=4; W32(esp,0x47d640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d640: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47d641: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d643: call 0x4882d0
  esp-=4; W32(esp,0x47d648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d648: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47d64a: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d64c: call 0x4882d0
  esp-=4; W32(esp,0x47d651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d651: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d654: mov word ptr [edi + 0x1e], bx
  W16((uint32_t)(edi+0x1eu),(ebx&0xffffu));
  // 0x47d658: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d65a: jmp 0x47df9e
  goto L_0047df9e;
L_0047d65f:;
  // 0x47d65f: mov dword ptr [edi + 0x20], 0x4764da00
  W32((uint32_t)(edi+0x20u),0x4764da00u);
  // 0x47d666: mov dword ptr [edi + 0x24], 0xc45d0000
  W32((uint32_t)(edi+0x24u),0xc45d0000u);
  // 0x47d66d: mov dword ptr [edi + 0x28], 0xc768d000
  W32((uint32_t)(edi+0x28u),0xc768d000u);
  // 0x47d674: mov word ptr [edi + 0x1e], bx
  W16((uint32_t)(edi+0x1eu),(ebx&0xffffu));
  // 0x47d678: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d67a: jmp 0x47df9e
  goto L_0047df9e;
L_0047d67f:;
  // 0x47d67f: call 0x457980
  esp-=4; W32(esp,0x47d684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d684: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d686: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47d68c: mov dword ptr [edi + 0x20], 0xc76a6000
  W32((uint32_t)(edi+0x20u),0xc76a6000u);
  // 0x47d693: mov dword ptr [edi + 0x24], 0xc4570000
  W32((uint32_t)(edi+0x24u),0xc4570000u);
  // 0x47d69a: mov dword ptr [edi + 0x28], 0xc692bd00
  W32((uint32_t)(edi+0x28u),0xc692bd00u);
  // 0x47d6a1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d6a3: jmp 0x47df9e
  goto L_0047df9e;
L_0047d6a8:;
  // 0x47d6a8: add ebp, -0x11
  { uint32_t a=ebp, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d6ab: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d6ad: cmp ebp, 0xe1
  { uint32_t a=ebp, b=0xe1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d6b3: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d6b9: movzx edx, byte ptr [ebp + 0x47e190]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x47e190u)));
  // 0x47d6c0: jmp dword ptr [edx*4 + 0x47e178]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47e178u)); switch (t) { case 0x47d6c7u: goto L_0047d6c7; case 0x47d6eeu: goto L_0047d6ee; case 0x47d71eu: goto L_0047d71e; case 0x47d875u: goto L_0047d875; case 0x47d96cu: goto L_0047d96c; case 0x47df9eu: goto L_0047df9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d6c7:;
  // 0x47d6c7: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47d6ca: mov dword ptr [edi + 0xc], 0x463b8000
  W32((uint32_t)(edi+0xcu),0x463b8000u);
  // 0x47d6d1: fcomp dword ptr [0x6906e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d6d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d6d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d6dc: jne 0x47df9e
  if ((fr!=0)) goto L_0047df9e;
  // 0x47d6e2: mov dword ptr [edi + 0x24], 0xc3960000
  W32((uint32_t)(edi+0x24u),0xc3960000u);
  // 0x47d6e9: jmp 0x47df9e
  goto L_0047df9e;
L_0047d6ee:;
  // 0x47d6ee: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47d6f2: push 0xc7674000
  { uint32_t v=0xc7674000u; esp-=4; W32(esp,v); }
  // 0x47d6f7: push 0xc7690200
  { uint32_t v=0xc7690200u; esp-=4; W32(esp,v); }
  // 0x47d6fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47d6fd: mov dword ptr [edi + 0xc], 0x461c4000
  W32((uint32_t)(edi+0xcu),0x461c4000u);
  // 0x47d704: call 0x47bb00
  esp-=4; W32(esp,0x47d709u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d709: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d70c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d70e: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47d714: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47d719: jmp 0x47df9e
  goto L_0047df9e;
L_0047d71e:;
  // 0x47d71e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47d71f: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47d723: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47d728: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47d729: mov dword ptr [edi + 0xc], 0x463b8000
  W32((uint32_t)(edi+0xcu),0x463b8000u);
  // 0x47d730: call 0x473600
  esp-=4; W32(esp,0x47d735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d735: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x47d739: fcomp dword ptr [0x6906e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d73f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d742: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d744: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d747: jne 0x47d771
  if ((fr!=0)) goto L_0047d771;
  // 0x47d749: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x47d74d: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d751: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d753: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d756: jne 0x47d771
  if ((fr!=0)) goto L_0047d771;
  // 0x47d758: push 0xf2
  { uint32_t v=0xf2u; esp-=4; W32(esp,v); }
  // 0x47d75d: call 0x488250
  esp-=4; W32(esp,0x47d762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d762: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x47d764: push 0xf2
  { uint32_t v=0xf2u; esp-=4; W32(esp,v); }
  // 0x47d769: call 0x4882d0
  esp-=4; W32(esp,0x47d76eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d76e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047d771:;
  // 0x47d771: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x47d775: fcomp dword ptr [0x6906e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d77b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d77d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d780: jne 0x47d798
  if ((fr!=0)) goto L_0047d798;
  // 0x47d782: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47d786: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d78c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d78e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d791: jne 0x47d798
  if ((fr!=0)) goto L_0047d798;
  // 0x47d793: mov esi, 2
  esi=(uint32_t)(0x2u);
L_0047d798:;
  // 0x47d798: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47d79c: push 0xc645f800
  { uint32_t v=0xc645f800u; esp-=4; W32(esp,v); }
  // 0x47d7a1: push 0xc6463c00
  { uint32_t v=0xc6463c00u; esp-=4; W32(esp,v); }
  // 0x47d7a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47d7a7: call 0x47bb00
  esp-=4; W32(esp,0x47d7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d7ac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d7af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d7b1: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47d7b7: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x47d7bb: push 0xc49ba000
  { uint32_t v=0xc49ba000u; esp-=4; W32(esp,v); }
  // 0x47d7c0: push 0xc49ce000
  { uint32_t v=0xc49ce000u; esp-=4; W32(esp,v); }
  // 0x47d7c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47d7c6: call 0x47bb00
  esp-=4; W32(esp,0x47d7cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d7cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d7ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d7d0: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47d7d6: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47d7da: push 0x476c7c00
  { uint32_t v=0x476c7c00u; esp-=4; W32(esp,v); }
  // 0x47d7df: push 0x476c7200
  { uint32_t v=0x476c7200u; esp-=4; W32(esp,v); }
  // 0x47d7e4: jmp 0x47df0a
  goto L_0047df0a;
L_0047d7e9:;
  // 0x47d7e9: add ebp, -0x13
  { uint32_t a=ebp, b=0xffffffedu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d7ec: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d7ee: cmp ebp, 0xea
  { uint32_t a=ebp, b=0xeau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d7f4: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d7fa: movzx edx, byte ptr [ebp + 0x47e290]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x47e290u)));
  // 0x47d801: jmp dword ptr [edx*4 + 0x47e274]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47e274u)); switch (t) { case 0x47d808u: goto L_0047d808; case 0x47d864u: goto L_0047d864; case 0x47d875u: goto L_0047d875; case 0x47d881u: goto L_0047d881; case 0x47d8a0u: goto L_0047d8a0; case 0x47d960u: goto L_0047d960; case 0x47df9eu: goto L_0047df9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d808:;
  // 0x47d808: call 0x457980
  esp-=4; W32(esp,0x47d80du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d80d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d80f: je 0x47d84a
  if ((fr==0)) goto L_0047d84a;
  // 0x47d811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47d812: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47d816: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47d81b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47d81c: call 0x473600
  esp-=4; W32(esp,0x47d821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d821: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x47d825: fcomp dword ptr [0x6906dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d82b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d82e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d830: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d833: jp 0x47df9e
  if (pf) goto L_0047df9e;
  // 0x47d839: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47d83c: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x47d842: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47d845: jmp 0x47df9e
  goto L_0047df9e;
L_0047d84a:;
  // 0x47d84a: mov dword ptr [edi + 0x20], 0x46b2e800
  W32((uint32_t)(edi+0x20u),0x46b2e800u);
  // 0x47d851: mov dword ptr [edi + 0x24], 0xc53b8000
  W32((uint32_t)(edi+0x24u),0xc53b8000u);
  // 0x47d858: mov dword ptr [edi + 0x28], 0xc7c44a00
  W32((uint32_t)(edi+0x28u),0xc7c44a00u);
  // 0x47d85f: jmp 0x47df9e
  goto L_0047df9e;
L_0047d864:;
  // 0x47d864: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47d867: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x47d86d: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47d870: jmp 0x47df9e
  goto L_0047df9e;
L_0047d875:;
  // 0x47d875: mov dword ptr [edi + 0xc], 0x468ca000
  W32((uint32_t)(edi+0xcu),0x468ca000u);
  // 0x47d87c: jmp 0x47df9e
  goto L_0047df9e;
L_0047d881:;
  // 0x47d881: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47d885: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d88b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d88d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d890: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47d896: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47d89b: jmp 0x47df9e
  goto L_0047df9e;
L_0047d8a0:;
  // 0x47d8a0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47d8a4: fcomp dword ptr [0x6906d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d8aa: jmp 0x47db4f
  goto L_0047db4f;
L_0047d8af:;
  // 0x47d8af: add ebp, -0x11
  { uint32_t a=ebp, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d8b2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d8b4: cmp ebp, 0xed
  { uint32_t a=ebp, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d8ba: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d8c0: movzx ecx, byte ptr [ebp + 0x47e38c]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0x47e38cu)));
  // 0x47d8c7: jmp dword ptr [ecx*4 + 0x47e37c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x47e37cu)); switch (t) { case 0x47d8ceu: goto L_0047d8ce; case 0x47daefu: goto L_0047daef; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d8ce:;
  // 0x47d8ce: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d8d0: mov dword ptr [edi + 0xc], 0x461c4000
  W32((uint32_t)(edi+0xcu),0x461c4000u);
  // 0x47d8d7: jmp 0x47df9e
  goto L_0047df9e;
L_0047d8dc:;
  // 0x47d8dc: add ebp, -0x11
  { uint32_t a=ebp, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d8df: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d8e1: cmp ebp, 0xee
  { uint32_t a=ebp, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d8e7: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d8ed: movzx edx, byte ptr [ebp + 0x47e498]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x47e498u)));
  // 0x47d8f4: jmp dword ptr [edx*4 + 0x47e47c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47e47cu)); switch (t) { case 0x47d8fbu: goto L_0047d8fb; case 0x47d924u: goto L_0047d924; case 0x47d932u: goto L_0047d932; case 0x47d960u: goto L_0047d960; case 0x47daefu: goto L_0047daef; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d8fb:;
  // 0x47d8fb: call 0x457980
  esp-=4; W32(esp,0x47d900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d900: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47d902: jne 0x47df9e
  if ((fr!=0)) goto L_0047df9e;
  // 0x47d908: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d90a: mov dword ptr [edi + 0x20], 0x4692d600
  W32((uint32_t)(edi+0x20u),0x4692d600u);
  // 0x47d911: mov dword ptr [edi + 0x24], 0xc4876000
  W32((uint32_t)(edi+0x24u),0xc4876000u);
  // 0x47d918: mov dword ptr [edi + 0x28], 0xc6a2da00
  W32((uint32_t)(edi+0x28u),0xc6a2da00u);
  // 0x47d91f: jmp 0x47df9e
  goto L_0047df9e;
L_0047d924:;
  // 0x47d924: mov dword ptr [edi + 0xc], 0x45dac000
  W32((uint32_t)(edi+0xcu),0x45dac000u);
  // 0x47d92b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d92d: jmp 0x47df9e
  goto L_0047df9e;
L_0047d932:;
  // 0x47d932: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47d936: fcomp dword ptr [0x68ef78]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d93c: jmp 0x47dc32
  goto L_0047dc32;
L_0047d941:;
  // 0x47d941: add ebp, -0x11
  { uint32_t a=ebp, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47d944: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d946: cmp ebp, 0xe0
  { uint32_t a=ebp, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47d94c: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47d952: movzx eax, byte ptr [ebp + 0x47e5ac]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x47e5acu)));
  // 0x47d959: jmp dword ptr [eax*4 + 0x47e588]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47e588u)); switch (t) { case 0x47d960u: goto L_0047d960; case 0x47d96cu: goto L_0047d96c; case 0x47d978u: goto L_0047d978; case 0x47d9e9u: goto L_0047d9e9; case 0x47da05u: goto L_0047da05; case 0x47da46u: goto L_0047da46; case 0x47da48u: goto L_0047da48; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047d960:;
  // 0x47d960: mov dword ptr [edi + 0xc], 0x461c4000
  W32((uint32_t)(edi+0xcu),0x461c4000u);
  // 0x47d967: jmp 0x47df9e
  goto L_0047df9e;
L_0047d96c:;
  // 0x47d96c: mov dword ptr [edi + 0xc], 0x463b8000
  W32((uint32_t)(edi+0xcu),0x463b8000u);
  // 0x47d973: jmp 0x47df9e
  goto L_0047df9e;
L_0047d978:;
  // 0x47d978: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x47d97c: fcomp dword ptr [0x6906d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d982: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d984: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d987: jp 0x47e018
  if (pf) goto L_0047e018;
  // 0x47d98d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47d991: fcomp dword ptr [0x6906cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d999: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d99c: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47d9a2: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9a4: call 0x488250
  esp-=4; W32(esp,0x47d9a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9a9: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x47d9ab: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9ad: call 0x4882d0
  esp-=4; W32(esp,0x47d9b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9b2: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x47d9b4: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9b6: call 0x4882d0
  esp-=4; W32(esp,0x47d9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9bb: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x47d9bd: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9bf: call 0x4882d0
  esp-=4; W32(esp,0x47d9c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9c4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x47d9c6: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9c8: call 0x4882d0
  esp-=4; W32(esp,0x47d9cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9cd: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x47d9cf: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9d1: call 0x4882d0
  esp-=4; W32(esp,0x47d9d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9d6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x47d9d8: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x47d9da: call 0x4882d0
  esp-=4; W32(esp,0x47d9dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47d9df: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47d9e2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47d9e4: jmp 0x47df9e
  goto L_0047df9e;
L_0047d9e9:;
  // 0x47d9e9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47d9ed: fcomp dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47d9f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47d9f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47d9f8: jp 0x47dec0
  if (pf) goto L_0047dec0;
  // 0x47d9fe: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47da00: jmp 0x47df9e
  goto L_0047df9e;
L_0047da05:;
  // 0x47da05: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47da09: fcomp dword ptr [0x6906c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47da0f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47da11: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47da14: jp 0x47e018
  if (pf) goto L_0047e018;
  // 0x47da1a: push 0xd2
  { uint32_t v=0xd2u; esp-=4; W32(esp,v); }
  // 0x47da1f: call 0x488250
  esp-=4; W32(esp,0x47da24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47da24: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47da26: push 0xd2
  { uint32_t v=0xd2u; esp-=4; W32(esp,v); }
  // 0x47da2b: call 0x4882d0
  esp-=4; W32(esp,0x47da30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47da30: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x47da32: push 0xd2
  { uint32_t v=0xd2u; esp-=4; W32(esp,v); }
  // 0x47da37: call 0x4882d0
  esp-=4; W32(esp,0x47da3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47da3c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47da3f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47da41: jmp 0x47df9e
  goto L_0047df9e;
L_0047da46:;
  // 0x47da46: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0047da48:;
  // 0x47da48: mov dword ptr [edi + 0xc], 0x45fa0000
  W32((uint32_t)(edi+0xcu),0x45fa0000u);
  // 0x47da4f: jmp 0x47df9e
  goto L_0047df9e;
L_0047da54:;
  // 0x47da54: cmp ebp, 0xf1
  { uint32_t a=ebp, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47da5a: jne 0x47df9e
  if ((fa!=fb)) goto L_0047df9e;
  // 0x47da60: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47da64: fcomp dword ptr [0x6906c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47da6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47da6c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47da6f: jp 0x47e018
  if (pf) goto L_0047e018;
  // 0x47da75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47da76: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47da7a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47da7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47da80: call 0x473600
  esp-=4; W32(esp,0x47da85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47da85: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x47da89: fsub dword ptr [0x6906c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c4u))); y1=y1-v; }
  // 0x47da8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47da92: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x47da98: fcom dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v);  }
  // 0x47da9e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47daa0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47daa3: jp 0x47daba
  if (pf) goto L_0047daba;
  // 0x47daa5: fstp st(0)
  y1=y1; (void)0;
  // 0x47daa7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47daa9: fld dword ptr [0x6906d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6906d8u))));
  // 0x47daaf: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y1=y1+v; }
  // 0x47dab2: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47dab5: jmp 0x47df9e
  goto L_0047df9e;
L_0047daba:;
  // 0x47daba: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x47dac0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47dac2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dac5: jne 0x47dacf
  if ((fr!=0)) goto L_0047dacf;
  // 0x47dac7: fstp st(0)
  y1=y1; (void)0;
  // 0x47dac9: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0047dacf:;
  // 0x47dacf: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y1=y1+v; }
  // 0x47dad2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dad4: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47dad7: jmp 0x47df9e
  goto L_0047df9e;
L_0047dadc:;
  // 0x47dadc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dade: sub ebp, 0xf1
  { uint32_t a=ebp, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47dae4: je 0x47daef
  if ((fa==fb)) goto L_0047daef;
  // 0x47dae6: sub ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47dae9: jne 0x47df9e
  if ((fa!=fb)) goto L_0047df9e;
L_0047daef:;
  // 0x47daef: mov dword ptr [edi + 0xc], 0x461c4000
  W32((uint32_t)(edi+0xcu),0x461c4000u);
  // 0x47daf6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47daf8: jmp 0x47df9e
  goto L_0047df9e;
L_0047dafd:;
  // 0x47dafd: cmp ebp, 0x1f
  { uint32_t a=ebp, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47db00: jne 0x47df9e
  if ((fa!=fb)) goto L_0047df9e;
  // 0x47db06: mov dword ptr [edi + 0x20], 0x46979800
  W32((uint32_t)(edi+0x20u),0x46979800u);
  // 0x47db0d: mov dword ptr [edi + 0x24], 0xc4618000
  W32((uint32_t)(edi+0x24u),0xc4618000u);
  // 0x47db14: mov dword ptr [edi + 0x28], 0xc694a400
  W32((uint32_t)(edi+0x28u),0xc694a400u);
  // 0x47db1b: mov word ptr [edi + 0x1e], bx
  W16((uint32_t)(edi+0x1eu),(ebx&0xffffu));
  // 0x47db1f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47db21: jmp 0x47df9e
  goto L_0047df9e;
L_0047db26:;
  // 0x47db26: add ebp, -0x24
  { uint32_t a=ebp, b=0xffffffdcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47db29: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47db2b: cmp ebp, 0xda
  { uint32_t a=ebp, b=0xdau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47db31: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47db37: movzx edx, byte ptr [ebp + 0x47e6bc]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x47e6bcu)));
  // 0x47db3e: jmp dword ptr [edx*4 + 0x47e690]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47e690u)); switch (t) { case 0x47db45u: goto L_0047db45; case 0x47db64u: goto L_0047db64; case 0x47db80u: goto L_0047db80; case 0x47db9cu: goto L_0047db9c; case 0x47dbb8u: goto L_0047dbb8; case 0x47dbd4u: goto L_0047dbd4; case 0x47dbf0u: goto L_0047dbf0; case 0x47dc0cu: goto L_0047dc0c; case 0x47dc28u: goto L_0047dc28; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047db45:;
  // 0x47db45: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47db49: fcomp dword ptr [0x6906c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c8u))); rt_fcom(c, y1, v); (void)0; }
L_0047db4f:;
  // 0x47db4f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47db51: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47db54: jp 0x47df9e
  if (pf) goto L_0047df9e;
  // 0x47db5a: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47db5f: jmp 0x47df9e
  goto L_0047df9e;
L_0047db64:;
  // 0x47db64: mov dword ptr [edi + 0x20], 0x47c40c80
  W32((uint32_t)(edi+0x20u),0x47c40c80u);
  // 0x47db6b: mov dword ptr [edi + 0x24], 0xc4c86000
  W32((uint32_t)(edi+0x24u),0xc4c86000u);
  // 0x47db72: mov dword ptr [edi + 0x28], 0x4806df00
  W32((uint32_t)(edi+0x28u),0x4806df00u);
  // 0x47db79: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47db7b: jmp 0x47df9e
  goto L_0047df9e;
L_0047db80:;
  // 0x47db80: mov dword ptr [edi + 0x20], 0x48093f00
  W32((uint32_t)(edi+0x20u),0x48093f00u);
  // 0x47db87: mov dword ptr [edi + 0x24], 0xc592f800
  W32((uint32_t)(edi+0x24u),0xc592f800u);
  // 0x47db8e: mov dword ptr [edi + 0x28], 0x48046680
  W32((uint32_t)(edi+0x28u),0x48046680u);
  // 0x47db95: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47db97: jmp 0x47df9e
  goto L_0047df9e;
L_0047db9c:;
  // 0x47db9c: mov dword ptr [edi + 0x20], 0x482faf00
  W32((uint32_t)(edi+0x20u),0x482faf00u);
  // 0x47dba3: mov dword ptr [edi + 0x24], 0xc4c04000
  W32((uint32_t)(edi+0x24u),0xc4c04000u);
  // 0x47dbaa: mov dword ptr [edi + 0x28], 0x47bfd700
  W32((uint32_t)(edi+0x28u),0x47bfd700u);
  // 0x47dbb1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dbb3: jmp 0x47df9e
  goto L_0047df9e;
L_0047dbb8:;
  // 0x47dbb8: mov dword ptr [edi + 0x20], 0xc808a44d
  W32((uint32_t)(edi+0x20u),0xc808a44du);
  // 0x47dbbf: mov dword ptr [edi + 0x24], 0xc4c0b0a4
  W32((uint32_t)(edi+0x24u),0xc4c0b0a4u);
  // 0x47dbc6: mov dword ptr [edi + 0x28], 0x47bed543
  W32((uint32_t)(edi+0x28u),0x47bed543u);
  // 0x47dbcd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dbcf: jmp 0x47df9e
  goto L_0047df9e;
L_0047dbd4:;
  // 0x47dbd4: mov dword ptr [edi + 0x20], 0xc80878ed
  W32((uint32_t)(edi+0x20u),0xc80878edu);
  // 0x47dbdb: mov dword ptr [edi + 0x24], 0xc4b5c000
  W32((uint32_t)(edi+0x24u),0xc4b5c000u);
  // 0x47dbe2: mov dword ptr [edi + 0x28], 0xc80b1e00
  W32((uint32_t)(edi+0x28u),0xc80b1e00u);
  // 0x47dbe9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dbeb: jmp 0x47df9e
  goto L_0047df9e;
L_0047dbf0:;
  // 0x47dbf0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dbf2: mov dword ptr [edi + 0x20], 0xc80940da
  W32((uint32_t)(edi+0x20u),0xc80940dau);
  // 0x47dbf9: mov dword ptr [edi + 0x24], 0xc4b5c000
  W32((uint32_t)(edi+0x24u),0xc4b5c000u);
  // 0x47dc00: mov dword ptr [edi + 0x28], 0xc7c81c00
  W32((uint32_t)(edi+0x28u),0xc7c81c00u);
  // 0x47dc07: jmp 0x47df9e
  goto L_0047df9e;
L_0047dc0c:;
  // 0x47dc0c: mov dword ptr [edi + 0x20], 0xc7c3458a
  W32((uint32_t)(edi+0x20u),0xc7c3458au);
  // 0x47dc13: mov dword ptr [edi + 0x24], 0xc4c12000
  W32((uint32_t)(edi+0x24u),0xc4c12000u);
  // 0x47dc1a: mov dword ptr [edi + 0x28], 0x47bed500
  W32((uint32_t)(edi+0x28u),0x47bed500u);
  // 0x47dc21: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dc23: jmp 0x47df9e
  goto L_0047df9e;
L_0047dc28:;
  // 0x47dc28: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dc2c: fcomp dword ptr [0x6906c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c0u))); rt_fcom(c, y1, v); (void)0; }
L_0047dc32:;
  // 0x47dc32: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dc34: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dc37: jne 0x47df9e
  if ((fr!=0)) goto L_0047df9e;
  // 0x47dc3d: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47dc42: jmp 0x47df9e
  goto L_0047df9e;
L_0047dc47:;
  // 0x47dc47: add ebp, -0x12
  { uint32_t a=ebp, b=0xffffffeeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47dc4a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dc4c: cmp ebp, 0xdf
  { uint32_t a=ebp, b=0xdfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47dc52: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47dc58: movzx eax, byte ptr [ebp + 0x47e7b0]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x47e7b0u)));
  // 0x47dc5f: jmp dword ptr [eax*4 + 0x47e798]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47e798u)); switch (t) { case 0x47da48u: goto L_0047da48; case 0x47dc66u: goto L_0047dc66; case 0x47dc8du: goto L_0047dc8d; case 0x47dd25u: goto L_0047dd25; case 0x47dec0u: goto L_0047dec0; case 0x47df9eu: goto L_0047df9e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047dc66:;
  // 0x47dc66: call 0x457980
  esp-=4; W32(esp,0x47dc6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dc6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dc6d: jne 0x47df9e
  if ((fr!=0)) goto L_0047df9e;
  // 0x47dc73: mov dword ptr [edi + 0x20], 0x469c4000
  W32((uint32_t)(edi+0x20u),0x469c4000u);
  // 0x47dc7a: mov dword ptr [edi + 0x24], 0xc52be000
  W32((uint32_t)(edi+0x24u),0xc52be000u);
  // 0x47dc81: mov dword ptr [edi + 0x28], 0xc7c22f80
  W32((uint32_t)(edi+0x28u),0xc7c22f80u);
  // 0x47dc88: jmp 0x47df9e
  goto L_0047df9e;
L_0047dc8d:;
  // 0x47dc8d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dc91: fcomp dword ptr [0x6906e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dc97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dc99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dc9c: jne 0x47dcae
  if ((fr!=0)) goto L_0047dcae;
  // 0x47dc9e: call 0x457980
  esp-=4; W32(esp,0x47dca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dca3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dca5: je 0x47dcae
  if ((fr==0)) goto L_0047dcae;
  // 0x47dca7: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47dcac: jmp 0x47dcb0
  goto L_0047dcb0;
L_0047dcae:;
  // 0x47dcae: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0047dcb0:;
  // 0x47dcb0: call 0x457980
  esp-=4; W32(esp,0x47dcb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dcb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dcb7: jne 0x47dcd3
  if ((fr!=0)) goto L_0047dcd3;
  // 0x47dcb9: mov dword ptr [edi + 0x20], 0x4768d000
  W32((uint32_t)(edi+0x20u),0x4768d000u);
  // 0x47dcc0: mov dword ptr [edi + 0x24], 0xc4fa0000
  W32((uint32_t)(edi+0x24u),0xc4fa0000u);
  // 0x47dcc7: mov dword ptr [edi + 0x28], 0x47685800
  W32((uint32_t)(edi+0x28u),0x47685800u);
  // 0x47dcce: jmp 0x47df9e
  goto L_0047df9e;
L_0047dcd3:;
  // 0x47dcd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47dcd4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47dcd8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47dcdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47dcde: call 0x473600
  esp-=4; W32(esp,0x47dce3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dce3: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x47dce7: fcomp dword ptr [0x6906bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906bcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dced: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47dcf0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dcf2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dcf5: jp 0x47df9e
  if (pf) goto L_0047df9e;
  // 0x47dcfb: fld dword ptr [0x6906bc]
  y1=((double)rt_f32(R32((uint32_t)(0x6906bcu))));
  // 0x47dd01: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x47dd05: fcom dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); rt_fcom(c, y1, v);  }
  // 0x47dd0b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47dd0d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dd10: jne 0x47dd1a
  if ((fr!=0)) goto L_0047dd1a;
  // 0x47dd12: fstp st(0)
  y1=y1; (void)0;
  // 0x47dd14: fld dword ptr [0x68ed18]
  y1=((double)rt_f32(R32((uint32_t)(0x68ed18u))));
L_0047dd1a:;
  // 0x47dd1a: fadd dword ptr [edi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x24u))); y1=y1+v; }
  // 0x47dd1d: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47dd20: jmp 0x47df9e
  goto L_0047df9e;
L_0047dd25:;
  // 0x47dd25: mov dword ptr [edi + 0xc], 0x45fa0000
  W32((uint32_t)(edi+0xcu),0x45fa0000u);
  // 0x47dd2c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dd2e: jmp 0x47df9e
  goto L_0047df9e;
L_0047dd33:;
  // 0x47dd33: add ebp, -0x12
  { uint32_t a=ebp, b=0xffffffeeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47dd36: cmp ebp, 0xeb
  { uint32_t a=ebp, b=0xebu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47dd3c: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47dd41: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47dd47: movzx edx, byte ptr [ebp + 0x47e8ac]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x47e8acu)));
  // 0x47dd4e: jmp dword ptr [edx*4 + 0x47e890]
  { uint32_t t=R32((uint32_t)(edx*4u+0x47e890u)); switch (t) { case 0x47dd55u: goto L_0047dd55; case 0x47dd9du: goto L_0047dd9d; case 0x47dda9u: goto L_0047dda9; case 0x47ddb7u: goto L_0047ddb7; case 0x47dec0u: goto L_0047dec0; case 0x47df9eu: goto L_0047df9e; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047dd55:;
  // 0x47dd55: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dd59: fcomp dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dd5f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dd61: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dd64: jne 0x47dd96
  if ((fr!=0)) goto L_0047dd96;
  // 0x47dd66: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dd6a: fcomp dword ptr [0x6906b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dd70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dd72: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47dd75: jp 0x47dd96
  if (pf) goto L_0047dd96;
  // 0x47dd77: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x47dd79: call 0x488250
  esp-=4; W32(esp,0x47dd7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dd7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47dd80: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x47dd82: call 0x4882d0
  esp-=4; W32(esp,0x47dd87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dd87: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47dd8a: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x47dd90: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47dd93: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
L_0047dd96:;
  // 0x47dd96: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dd98: jmp 0x47df9e
  goto L_0047df9e;
L_0047dd9d:;
  // 0x47dd9d: mov dword ptr [edi + 0xc], 0x453b8000
  W32((uint32_t)(edi+0xcu),0x453b8000u);
  // 0x47dda4: jmp 0x47df9e
  goto L_0047df9e;
L_0047dda9:;
  // 0x47dda9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47ddab: mov dword ptr [edi + 0xc], 0x466a6000
  W32((uint32_t)(edi+0xcu),0x466a6000u);
  // 0x47ddb2: jmp 0x47df9e
  goto L_0047df9e;
L_0047ddb7:;
  // 0x47ddb7: mov eax, dword ptr [0x715d0c0]
  eax=(uint32_t)(R32((uint32_t)(0x715d0c0u)));
  // 0x47ddbc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47ddbe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ddc0: jns 0x47dddc
  if ((!((fr>>31)&1u))) goto L_0047dddc;
  // 0x47ddc2: mov dword ptr [edi + 0x20], 0xc6abe000
  W32((uint32_t)(edi+0x20u),0xc6abe000u);
  // 0x47ddc9: mov dword ptr [edi + 0x24], 0xc4fa0000
  W32((uint32_t)(edi+0x24u),0xc4fa0000u);
  // 0x47ddd0: mov dword ptr [edi + 0x28], 0x47c2ec00
  W32((uint32_t)(edi+0x28u),0x47c2ec00u);
  // 0x47ddd7: jmp 0x47df9e
  goto L_0047df9e;
L_0047dddc:;
  // 0x47dddc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dde0: fcomp dword ptr [0x6906b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dde6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47dde8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ddeb: jne 0x47df9e
  if ((fr!=0)) goto L_0047df9e;
  // 0x47ddf1: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47ddf4: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x47ddfa: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47ddfd: jmp 0x47df9e
  goto L_0047df9e;
L_0047de02:;
  // 0x47de02: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47de04: cmp ebp, 0x11
  { uint32_t a=ebp, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47de07: jne 0x47df9e
  if ((fa!=fb)) goto L_0047df9e;
  // 0x47de0d: mov dword ptr [edi + 0x20], 0x469c4000
  W32((uint32_t)(edi+0x20u),0x469c4000u);
  // 0x47de14: mov dword ptr [edi + 0x24], 0xc55ed2fe
  W32((uint32_t)(edi+0x24u),0xc55ed2feu);
  // 0x47de1b: mov dword ptr [edi + 0x28], 0x46d62a5c
  W32((uint32_t)(edi+0x28u),0x46d62a5cu);
  // 0x47de22: jmp 0x47df9e
  goto L_0047df9e;
L_0047de27:;
  // 0x47de27: add ebp, -0x12
  { uint32_t a=ebp, b=0xffffffeeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x47de2a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47de2c: cmp ebp, 0xe0
  { uint32_t a=ebp, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47de32: ja 0x47df9e
  if ((fa>fb)) goto L_0047df9e;
  // 0x47de38: movzx eax, byte ptr [ebp + 0x47e9bc]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x47e9bcu)));
  // 0x47de3f: jmp dword ptr [eax*4 + 0x47e998]
  { uint32_t t=R32((uint32_t)(eax*4u+0x47e998u)); switch (t) { case 0x47de46u: goto L_0047de46; case 0x47de6fu: goto L_0047de6f; case 0x47df22u: goto L_0047df22; case 0x47df44u: goto L_0047df44; case 0x47df9eu: goto L_0047df9e; case 0x47dfc9u: goto L_0047dfc9; case 0x47dfebu: goto L_0047dfeb; case 0x47dffau: goto L_0047dffa; case 0x47e018u: goto L_0047e018; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047de46:;
  // 0x47de46: call 0x457980
  esp-=4; W32(esp,0x47de4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47de4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47de4d: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47de53: mov dword ptr [edi + 0x20], 0x46961a76
  W32((uint32_t)(edi+0x20u),0x46961a76u);
  // 0x47de5a: mov dword ptr [edi + 0x24], 0xc43d1800
  W32((uint32_t)(edi+0x24u),0xc43d1800u);
  // 0x47de61: mov dword ptr [edi + 0x28], 0x476cc294
  W32((uint32_t)(edi+0x28u),0x476cc294u);
  // 0x47de68: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47de6a: jmp 0x47df9e
  goto L_0047df9e;
L_0047de6f:;
  // 0x47de6f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47de73: push 0x47c40680
  { uint32_t v=0x47c40680u; esp-=4; W32(esp,v); }
  // 0x47de78: push 0x47c40180
  { uint32_t v=0x47c40180u; esp-=4; W32(esp,v); }
  // 0x47de7d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47de7e: call 0x47bb00
  esp-=4; W32(esp,0x47de83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47de83: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x47de87: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47de8b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47de8e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47de90: je 0x47deca
  if ((fr==0)) goto L_0047deca;
  // 0x47de92: push 0x4476c000
  { uint32_t v=0x4476c000u; esp-=4; W32(esp,v); }
  // 0x47de97: push 0x44728000
  { uint32_t v=0x44728000u; esp-=4; W32(esp,v); }
  // 0x47de9c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47de9d: call 0x47bb00
  esp-=4; W32(esp,0x47dea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dea2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47dea5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dea7: je 0x47deca
  if ((fr==0)) goto L_0047deca;
  // 0x47dea9: push 0x46a8e200
  { uint32_t v=0x46a8e200u; esp-=4; W32(esp,v); }
  // 0x47deae: push 0x46a8ca00
  { uint32_t v=0x46a8ca00u; esp-=4; W32(esp,v); }
  // 0x47deb3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47deb4: call 0x47bb00
  esp-=4; W32(esp,0x47deb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47deb9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47debc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47debe: je 0x47deca
  if ((fr==0)) goto L_0047deca;
L_0047dec0:;
  // 0x47dec0: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47dec5: jmp 0x47df9e
  goto L_0047df9e;
L_0047deca:;
  // 0x47deca: push 0x47c05800
  { uint32_t v=0x47c05800u; esp-=4; W32(esp,v); }
  // 0x47decf: push 0x47c05300
  { uint32_t v=0x47c05300u; esp-=4; W32(esp,v); }
  // 0x47ded4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47ded5: call 0x47bb00
  esp-=4; W32(esp,0x47dedau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47deda: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47dedd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dedf: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47dee5: push 0xc57e6000
  { uint32_t v=0xc57e6000u; esp-=4; W32(esp,v); }
  // 0x47deea: push 0xc57f8000
  { uint32_t v=0xc57f8000u; esp-=4; W32(esp,v); }
  // 0x47deef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47def0: call 0x47bb00
  esp-=4; W32(esp,0x47def5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47def5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47def8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47defa: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47df00: push 0x46a8e200
  { uint32_t v=0x46a8e200u; esp-=4; W32(esp,v); }
  // 0x47df05: push 0x46a8ca00
  { uint32_t v=0x46a8ca00u; esp-=4; W32(esp,v); }
L_0047df0a:;
  // 0x47df0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47df0b: call 0x47bb00
  esp-=4; W32(esp,0x47df10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df10: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47df13: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47df15: je 0x47df9e
  if ((fr==0)) goto L_0047df9e;
  // 0x47df1b: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x47df20: jmp 0x47df9e
  goto L_0047df9e;
L_0047df22:;
  // 0x47df22: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x47df24: call 0x4884e0
  esp-=4; W32(esp,0x47df29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004884e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df29: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47df2b: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x47df2d: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x47df2f: call 0x488540
  esp-=4; W32(esp,0x47df34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df34: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x47df36: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x47df38: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x47df3a: call 0x488540
  esp-=4; W32(esp,0x47df3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df3f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47df42: jmp 0x47df9e
  goto L_0047df9e;
L_0047df44:;
  // 0x47df44: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x47df47: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47df49: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x47df4f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x47df51: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47df54: call 0x450240
  esp-=4; W32(esp,0x47df59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df59: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47df5c: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x47df5e: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x47df60: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x47df63: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47df65: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x47df68: mov eax, 0x73
  eax=(uint32_t)(0x73u);
  // 0x47df6d: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x47df70: call 0x450330
  esp-=4; W32(esp,0x47df75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df75: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47df79: fcomp dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47df7f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47df82: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47df84: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47df87: jne 0x47df9c
  if ((fr!=0)) goto L_0047df9c;
  // 0x47df89: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x47df8b: call 0x488250
  esp-=4; W32(esp,0x47df90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df90: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x47df92: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x47df94: call 0x4882d0
  esp-=4; W32(esp,0x47df99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47df99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047df9c:;
  // 0x47df9c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047df9e:;
  // 0x47df9e: mov dword ptr [edi + 0x2c], 0x3f800000
  W32((uint32_t)(edi+0x2cu),0x3f800000u);
  // 0x47dfa5: mov dword ptr [edi + 0x3c], ebx
  W32((uint32_t)(edi+0x3cu),ebx);
  // 0x47dfa8: cmp byte ptr [0x712e051], 1
  { uint32_t a=R8((uint32_t)(0x712e051u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47dfaf: je 0x47e021
  if ((fa==fb)) goto L_0047e021;
  // 0x47dfb1: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47dfb3: jne 0x47e01c
  if ((fa!=fb)) goto L_0047e01c;
  // 0x47dfb5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47dfba: or word ptr [edi + 0x16], ax
  { uint32_t r=R16((uint32_t)(edi+0x16u))|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x16u),r); }
  // 0x47dfbe: mov word ptr [edi + 8], ax
  W16((uint32_t)(edi+0x8u),(eax&0xffffu));
  // 0x47dfc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47dfc3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47dfc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47dfc5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47dfc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047dfc9:;
  // 0x47dfc9: call 0x457980
  esp-=4; W32(esp,0x47dfceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dfce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47dfd0: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47dfd2: mov dword ptr [edi + 0x20], 0x47676e05
  W32((uint32_t)(edi+0x20u),0x47676e05u);
  // 0x47dfd9: mov dword ptr [edi + 0x28], 0x476d5705
  W32((uint32_t)(edi+0x28u),0x476d5705u);
  // 0x47dfe0: mov dword ptr [edi + 0x24], 0xc43d17f8
  W32((uint32_t)(edi+0x24u),0xc43d17f8u);
  // 0x47dfe7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47dfe9: jmp 0x47df9e
  goto L_0047df9e;
L_0047dfeb:;
  // 0x47dfeb: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47dfef: fcomp dword ptr [0x6906a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906a8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47dff5: jmp 0x47db4f
  goto L_0047db4f;
L_0047dffa:;
  // 0x47dffa: call 0x457980
  esp-=4; W32(esp,0x47dfffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47dfff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47e001: jne 0x47e018
  if ((fr!=0)) goto L_0047e018;
  // 0x47e003: mov dword ptr [edi + 0x20], 0xc6a1e55c
  W32((uint32_t)(edi+0x20u),0xc6a1e55cu);
  // 0x47e00a: mov dword ptr [edi + 0x28], 0x476d5336
  W32((uint32_t)(edi+0x28u),0x476d5336u);
  // 0x47e011: mov dword ptr [edi + 0x24], 0xc43d17f8
  W32((uint32_t)(edi+0x24u),0xc43d17f8u);
L_0047e018:;
  // 0x47e018: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47e01a: jmp 0x47df9e
  goto L_0047df9e;
L_0047e01c:;
  // 0x47e01c: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47e01f: jne 0x47e02b
  if ((fa!=fb)) goto L_0047e02b;
L_0047e021:;
  // 0x47e021: or byte ptr [edi + 0x16], 2
  { uint32_t r=R8((uint32_t)(edi+0x16u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x16u),r); }
  // 0x47e025: mov word ptr [edi + 8], 1
  W16((uint32_t)(edi+0x8u),0x1u);
L_0047e02b:;
  // 0x47e02b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47e02c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47e02d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47e02e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47e031: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047eaa0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47eaa0: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eaa6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47eaa7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47eaa8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x47eaaa: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x47eab2: call 0x60b330
  esp-=4; W32(esp,0x47eab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47eab7: mov edi, dword ptr [esp + 0xa8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x47eabe: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47eac0: mov al, byte ptr [0x712e051]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712e051u)))&0xffu);
  // 0x47eac5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eac8: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eaca: jne 0x47eb15
  if ((fa!=fb)) goto L_0047eb15;
  // 0x47eacc: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
L_0047ead1:;
  // 0x47ead1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47ead2: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x47ead6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47ead7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ead8: call 0x471800
  esp-=4; W32(esp,0x47eaddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47eadd: mov ecx, dword ptr [esp + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x47eae4: mov ebx, dword ptr [esp + 0xb4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x47eaeb: mov ebp, dword ptr [esp + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47eaf2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eaf5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47eaf7: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47eafd: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x47eb04: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47eb05: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eb08: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47eb0e: jmp dword ptr [eax*4 + 0x4801e4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4801e4u)); switch (t) { case 0x47eb29u: goto L_0047eb29; case 0x47ec28u: goto L_0047ec28; case 0x47f01cu: goto L_0047f01c; case 0x47f108u: goto L_0047f108; case 0x47f1d6u: goto L_0047f1d6; case 0x47f43du: goto L_0047f43d; case 0x47f564u: goto L_0047f564; case 0x47f70fu: goto L_0047f70f; case 0x47f812u: goto L_0047f812; case 0x47f828u: goto L_0047f828; case 0x47f888u: goto L_0047f888; case 0x47f8bdu: goto L_0047f8bd; case 0x47f8d8u: goto L_0047f8d8; case 0x47f970u: goto L_0047f970; case 0x47fa75u: goto L_0047fa75; case 0x47fd41u: goto L_0047fd41; case 0x4801c4u: goto L_004801c4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047eb15:;
  // 0x47eb15: cmp word ptr [edi], 5
  { uint32_t a=R16((uint32_t)(edi)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eb19: jne 0x47ead1
  if ((fa!=fb)) goto L_0047ead1;
  // 0x47eb1b: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47eb20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47eb21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47eb22: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eb28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047eb29:;
  // 0x47eb29: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47eb30: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47eb33: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eb38: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47eb3e: movzx edx, byte ptr [eax + 0x48024c]
  edx=(uint32_t)(R8((uint32_t)(eax+0x48024cu)));
  // 0x47eb45: jmp dword ptr [edx*4 + 0x480234]
  { uint32_t t=R32((uint32_t)(edx*4u+0x480234u)); switch (t) { case 0x47eb4cu: goto L_0047eb4c; case 0x47eb62u: goto L_0047eb62; case 0x47ebcau: goto L_0047ebca; case 0x47f0b3u: goto L_0047f0b3; case 0x47f108u: goto L_0047f108; case 0x47f896u: goto L_0047f896; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047eb4c:;
  // 0x47eb4c: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47eb4f: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47eb52: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x47eb58: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47eb5a: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47eb5d: jmp 0x47f108
  goto L_0047f108;
L_0047eb62:;
  // 0x47eb62: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47eb66: push 0xc4a8c000
  { uint32_t v=0xc4a8c000u; esp-=4; W32(esp,v); }
  // 0x47eb6b: push 0xc4b54000
  { uint32_t v=0xc4b54000u; esp-=4; W32(esp,v); }
  // 0x47eb70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47eb71: call 0x47bb00
  esp-=4; W32(esp,0x47eb76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47eb76: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eb79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47eb7b: je 0x47eb93
  if ((fr==0)) goto L_0047eb93;
  // 0x47eb7d: mov dword ptr [ebx], 0xc68fc000
  W32((uint32_t)(ebx),0xc68fc000u);
  // 0x47eb83: mov dword ptr [ebx + 4], 0xc4160000
  W32((uint32_t)(ebx+0x4u),0xc4160000u);
  // 0x47eb8a: mov dword ptr [ebx + 8], 0xc7c77680
  W32((uint32_t)(ebx+0x8u),0xc7c77680u);
  // 0x47eb91: jmp 0x47eba7
  goto L_0047eba7;
L_0047eb93:;
  // 0x47eb93: mov dword ptr [ebx], 0xc6994f00
  W32((uint32_t)(ebx),0xc6994f00u);
  // 0x47eb99: mov dword ptr [ebx + 4], 0xc57a0000
  W32((uint32_t)(ebx+0x4u),0xc57a0000u);
  // 0x47eba0: mov dword ptr [ebx + 8], 0xc7bc4800
  W32((uint32_t)(ebx+0x8u),0xc7bc4800u);
L_0047eba7:;
  // 0x47eba7: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47ebaa: fcomp dword ptr [0x690780]
  { double v=(double)rt_f32(R32((uint32_t)(0x690780u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ebb0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ebb2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ebb5: jp 0x47f108
  if (pf) goto L_0047f108;
  // 0x47ebbb: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ebbf: fcomp dword ptr [0x6906dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ebc5: jmp 0x47fac2
  goto L_0047fac2;
L_0047ebca:;
  // 0x47ebca: mov dword ptr [ecx], 0x3f666666
  W32((uint32_t)(ecx),0x3f666666u);
  // 0x47ebd0: mov dword ptr [ecx + 4], 0x3edc28f6
  W32((uint32_t)(ecx+0x4u),0x3edc28f6u);
  // 0x47ebd7: mov dword ptr [ecx + 8], 0
  W32((uint32_t)(ecx+0x8u),0x0u);
  // 0x47ebde: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x47ebe0: push 0xc61c4000
  { uint32_t v=0xc61c4000u; esp-=4; W32(esp,v); }
  // 0x47ebe5: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x47ebe9: call 0x47b480
  esp-=4; W32(esp,0x47ebeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ebee: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ebf2: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47ebf9: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x47ebfb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ebfe: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x47ec00: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ec04: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x47ec07: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ec0a: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47ec0e: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x47ec11: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47ec14: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x47ec18: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x47ec1b: fstp dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47ec1e: mov word ptr [edi], 3
  W16((uint32_t)(edi),0x3u);
  // 0x47ec23: jmp 0x47f127
  goto L_0047f127;
L_0047ec28:;
  // 0x47ec28: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47ec2f: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47ec32: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ec37: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47ec3d: movzx eax, byte ptr [eax + 0x48037c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x48037cu)));
  // 0x47ec44: jmp dword ptr [eax*4 + 0x48033c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x48033cu)); switch (t) { case 0x47ec4bu: goto L_0047ec4b; case 0x47ec7du: goto L_0047ec7d; case 0x47eca8u: goto L_0047eca8; case 0x47ed74u: goto L_0047ed74; case 0x47ed82u: goto L_0047ed82; case 0x47edc7u: goto L_0047edc7; case 0x47ee11u: goto L_0047ee11; case 0x47ee39u: goto L_0047ee39; case 0x47ee58u: goto L_0047ee58; case 0x47ee83u: goto L_0047ee83; case 0x47eea7u: goto L_0047eea7; case 0x47ef4bu: goto L_0047ef4b; case 0x47f108u: goto L_0047f108; case 0x47fa2eu: goto L_0047fa2e; case 0x47fa98u: goto L_0047fa98; case 0x47ffc2u: goto L_0047ffc2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047ec4b:;
  // 0x47ec4b: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ec4f: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47ec55: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47ec58: push 0x468ca000
  { uint32_t v=0x468ca000u; esp-=4; W32(esp,v); }
  // 0x47ec5d: push 0x46834000
  { uint32_t v=0x46834000u; esp-=4; W32(esp,v); }
  // 0x47ec62: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ec63: call 0x47bb00
  esp-=4; W32(esp,0x47ec68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ec68: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ec6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ec6d: je 0x47f122
  if ((fr==0)) goto L_0047f122;
  // 0x47ec73: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47ec75: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x47ec78: jmp 0x47f108
  goto L_0047f108;
L_0047ec7d:;
  // 0x47ec7d: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ec81: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47ec87: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x47ec89: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47ec8f: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x47ec91: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47ec94: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47ec9a: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ec9d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47eca0: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x47eca3: jmp 0x47f108
  goto L_0047f108;
L_0047eca8:;
  // 0x47eca8: call 0x457980
  esp-=4; W32(esp,0x47ecadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ecad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ecaf: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47ecb5: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47ecb8: fcomp dword ptr [0x69077c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69077cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ecbe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ecc0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ecc3: jne 0x47ecf5
  if ((fr!=0)) goto L_0047ecf5;
  // 0x47ecc5: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47ecc8: fsub dword ptr [0x690680]
  { double v=(double)rt_f32(R32((uint32_t)(0x690680u))); y1=y1-v; }
  // 0x47ecce: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x47ecd4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47ecd6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ecd9: jp 0x47ece3
  if (pf) goto L_0047ece3;
  // 0x47ecdb: fstp st(0)
  y1=y1; (void)0;
  // 0x47ecdd: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0047ece3:;
  // 0x47ece3: fld dword ptr [0x69077c]
  y2=((double)rt_f32(R32((uint32_t)(0x69077cu))));
  // 0x47ece9: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x47eceb: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x47ecee: fstp st(0)
  y1=y1; (void)0;
  // 0x47ecf0: jmp 0x47f108
  goto L_0047f108;
L_0047ecf5:;
  // 0x47ecf5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47ecf8: push 0x46802000
  { uint32_t v=0x46802000u; esp-=4; W32(esp,v); }
  // 0x47ecfd: push 0x46723000
  { uint32_t v=0x46723000u; esp-=4; W32(esp,v); }
  // 0x47ed02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ed03: call 0x47bb00
  esp-=4; W32(esp,0x47ed08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ed08: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ed0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ed0d: je 0x47ed19
  if ((fr==0)) goto L_0047ed19;
  // 0x47ed0f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47ed11: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x47ed14: jmp 0x47f108
  goto L_0047f108;
L_0047ed19:;
  // 0x47ed19: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47ed1c: push 0x46723000
  { uint32_t v=0x46723000u; esp-=4; W32(esp,v); }
  // 0x47ed21: push 0x465c5000
  { uint32_t v=0x465c5000u; esp-=4; W32(esp,v); }
  // 0x47ed26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ed27: call 0x47bb00
  esp-=4; W32(esp,0x47ed2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ed2c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ed2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ed31: jne 0x47f122
  if ((fr!=0)) goto L_0047f122;
  // 0x47ed37: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47ed3a: push 0x465c5000
  { uint32_t v=0x465c5000u; esp-=4; W32(esp,v); }
  // 0x47ed3f: push 0x464cb000
  { uint32_t v=0x464cb000u; esp-=4; W32(esp,v); }
  // 0x47ed44: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ed45: call 0x47bb00
  esp-=4; W32(esp,0x47ed4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ed4a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ed4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ed4f: je 0x47ed5b
  if ((fr==0)) goto L_0047ed5b;
  // 0x47ed51: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47ed53: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x47ed56: jmp 0x47f108
  goto L_0047f108;
L_0047ed5b:;
  // 0x47ed5b: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47ed5e: fcomp dword ptr [0x690778]
  { double v=(double)rt_f32(R32((uint32_t)(0x690778u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ed64: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ed66: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ed69: jp 0x47f108
  if (pf) goto L_0047f108;
  // 0x47ed6f: jmp 0x47f122
  goto L_0047f122;
L_0047ed74:;
  // 0x47ed74: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47ed77: fcomp dword ptr [0x690674]
  { double v=(double)rt_f32(R32((uint32_t)(0x690674u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ed7d: jmp 0x47fac2
  goto L_0047fac2;
L_0047ed82:;
  // 0x47ed82: cmp word ptr [ebp + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ed8b: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47ed91: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ed93: mov ax, word ptr [ebp + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x82u)))&0xffffu);
  // 0x47ed9a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47ed9c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x47eda0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47eda1: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47eda6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47eda7: call 0x46a050
  esp-=4; W32(esp,0x47edacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47edac: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x47edb0: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x47edb6: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x47edba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47edbd: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x47edc0: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x47edc2: jmp 0x47f108
  goto L_0047f108;
L_0047edc7:;
  // 0x47edc7: cmp word ptr [ebp + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47edd0: jne 0x47eddc
  if ((fa!=fb)) goto L_0047eddc;
L_0047edd2:;
  // 0x47edd2: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47edd7: jmp 0x47f10e
  goto L_0047f10e;
L_0047eddc:;
  // 0x47eddc: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ede0: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47ede6: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x47ede8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47edea: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x47edec: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x47edee: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47edf1: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x47edf4: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x47edf7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x47edfa: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x47edfd: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x47ee00: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47ee03: fsub dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1-v; }
  // 0x47ee09: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ee0c: jmp 0x47f108
  goto L_0047f108;
L_0047ee11:;
  // 0x47ee11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ee13: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47ee1a: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ee1e: je 0x47ee2f
  if ((fa==fb)) goto L_0047ee2f;
  // 0x47ee20: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ee25: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ee29: jne 0x47f122
  if ((fa!=fb)) goto L_0047f122;
L_0047ee2f:;
  // 0x47ee2f: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47ee34: jmp 0x47f10e
  goto L_0047f10e;
L_0047ee39:;
  // 0x47ee39: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ee3d: fcomp dword ptr [0x6906e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ee43: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ee45: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ee48: je 0x47f122
  if ((fr==0)) goto L_0047f122;
  // 0x47ee4e: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47ee53: jmp 0x47f10e
  goto L_0047f10e;
L_0047ee58:;
  // 0x47ee58: call 0x457980
  esp-=4; W32(esp,0x47ee5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ee5d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ee5f: jne 0x47f7c0
  if ((fr!=0)) goto L_0047f7c0;
  // 0x47ee65: mov dword ptr [ebx], 0xc76a6000
  W32((uint32_t)(ebx),0xc76a6000u);
  // 0x47ee6b: mov dword ptr [ebx + 4], 0xc4b54000
  W32((uint32_t)(ebx+0x4u),0xc4b54000u);
  // 0x47ee72: mov dword ptr [ebx + 8], 0xc76a6000
  W32((uint32_t)(ebx+0x8u),0xc76a6000u);
  // 0x47ee79: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47ee7e: jmp 0x47f127
  goto L_0047f127;
L_0047ee83:;
  // 0x47ee83: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47ee86: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ee8a: fcomp dword ptr [0x690774]
  { double v=(double)rt_f32(R32((uint32_t)(0x690774u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ee90: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
L_0047ee92:;
  // 0x47ee92: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ee94: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
L_0047ee97:;
  // 0x47ee97: jne 0x47f108
  if (!zf) goto L_0047f108;
L_0047ee9d:;
  // 0x47ee9d: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47eea2: jmp 0x47f10e
  goto L_0047f10e;
L_0047eea7:;
  // 0x47eea7: call 0x457980
  esp-=4; W32(esp,0x47eeacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47eeac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47eeae: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47eeb4: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47eeb7: fcomp dword ptr [0x690770]
  { double v=(double)rt_f32(R32((uint32_t)(0x690770u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47eebd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47eebf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47eec2: jne 0x47ef19
  if ((fr!=0)) goto L_0047ef19;
  // 0x47eec4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47eec7: push 0xc7bd4200
  { uint32_t v=0xc7bd4200u; esp-=4; W32(esp,v); }
  // 0x47eecc: push 0xc7bf3600
  { uint32_t v=0xc7bf3600u; esp-=4; W32(esp,v); }
  // 0x47eed1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47eed2: call 0x47bb00
  esp-=4; W32(esp,0x47eed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47eed7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47eeda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47eedc: je 0x47eeeb
  if ((fr==0)) goto L_0047eeeb;
  // 0x47eede: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eee2: jne 0x47ef2b
  if ((fa!=fb)) goto L_0047ef2b;
  // 0x47eee4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47eee6: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x47eee9: jmp 0x47ef2b
  goto L_0047ef2b;
L_0047eeeb:;
  // 0x47eeeb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47eeed: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47eef4: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47eef8: je 0x47ef12
  if ((fa==fb)) goto L_0047ef12;
  // 0x47eefa: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47eeff: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ef03: je 0x47ef12
  if ((fa==fb)) goto L_0047ef12;
  // 0x47ef05: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ef09: jne 0x47ef2b
  if ((fa!=fb)) goto L_0047ef2b;
  // 0x47ef0b: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
  // 0x47ef10: jmp 0x47ef2b
  goto L_0047ef2b;
L_0047ef12:;
  // 0x47ef12: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47ef17: jmp 0x47ef2b
  goto L_0047ef2b;
L_0047ef19:;
  // 0x47ef19: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ef1d: jne 0x47ef2b
  if ((fa!=fb)) goto L_0047ef2b;
  // 0x47ef1f: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47ef22: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47ef28: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
L_0047ef2b:;
  // 0x47ef2b: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47ef2e: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ef34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ef36: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ef39: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47ef3f: mov dword ptr [ebx + 4], 0xc42f0000
  W32((uint32_t)(ebx+0x4u),0xc42f0000u);
  // 0x47ef46: jmp 0x47f108
  goto L_0047f108;
L_0047ef4b:;
  // 0x47ef4b: call 0x457980
  esp-=4; W32(esp,0x47ef50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ef50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ef52: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47ef58: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ef5c: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47ef62: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47ef65: fcomp dword ptr [0x69076c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69076cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ef6b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ef6d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ef70: jp 0x47efa1
  if (pf) goto L_0047efa1;
  // 0x47ef72: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47ef75: push 0xc6a8c000
  { uint32_t v=0xc6a8c000u; esp-=4; W32(esp,v); }
  // 0x47ef7a: push 0xc6b79800
  { uint32_t v=0xc6b79800u; esp-=4; W32(esp,v); }
  // 0x47ef7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ef80: call 0x47bb00
  esp-=4; W32(esp,0x47ef85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ef85: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ef88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ef8a: je 0x47efa1
  if ((fr==0)) goto L_0047efa1;
  // 0x47ef8c: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47ef8f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47ef91: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47ef97: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x47ef99: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ef9c: jmp 0x47f108
  goto L_0047f108;
L_0047efa1:;
  // 0x47efa1: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47efa4: fcomp dword ptr [0x690768]
  { double v=(double)rt_f32(R32((uint32_t)(0x690768u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47efaa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47efac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47efaf: jne 0x47efc5
  if ((fr!=0)) goto L_0047efc5;
  // 0x47efb1: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47efb4: fcomp dword ptr [0x690764]
  { double v=(double)rt_f32(R32((uint32_t)(0x690764u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47efba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47efbc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47efbf: jnp 0x47f150
  if (!pf) goto L_0047f150;
L_0047efc5:;
  // 0x47efc5: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47efc8: fcomp dword ptr [0x690760]
  { double v=(double)rt_f32(R32((uint32_t)(0x690760u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47efce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47efd0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47efd3: jne 0x47eff6
  if ((fr!=0)) goto L_0047eff6;
  // 0x47efd5: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47efd8: fcomp dword ptr [0x69075c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69075cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47efde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47efe0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47efe3: jne 0x47eff6
  if ((fr!=0)) goto L_0047eff6;
  // 0x47efe5: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47efe8: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47efee: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47eff1: jmp 0x47f108
  goto L_0047f108;
L_0047eff6:;
  // 0x47eff6: cmp word ptr [ebp + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47efff: jne 0x47f122
  if ((fa!=fb)) goto L_0047f122;
L_0047f005:;
  // 0x47f005: call 0x457980
  esp-=4; W32(esp,0x47f00au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f00a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f00c: je 0x47f122
  if ((fr==0)) goto L_0047f122;
L_0047f012:;
  // 0x47f012: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47f017: jmp 0x47f10e
  goto L_0047f10e;
L_0047f01c:;
  // 0x47f01c: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f023: add eax, -0x13
  { uint32_t a=eax, b=0xffffffedu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f026: cmp eax, 0xea
  { uint32_t a=eax, b=0xeau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f02b: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f031: movzx ecx, byte ptr [eax + 0x48048c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x48048cu)));
  // 0x47f038: jmp dword ptr [ecx*4 + 0x48046c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x48046cu)); switch (t) { case 0x47f03fu: goto L_0047f03f; case 0x47f05cu: goto L_0047f05c; case 0x47f079u: goto L_0047f079; case 0x47f093u: goto L_0047f093; case 0x47f0adu: goto L_0047f0ad; case 0x47f108u: goto L_0047f108; case 0x47f147u: goto L_0047f147; case 0x47f163u: goto L_0047f163; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f03f:;
  // 0x47f03f: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f044: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f047: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x47f049: mov dword ptr [ebx + 4], 0xc4e71666
  W32((uint32_t)(ebx+0x4u),0xc4e71666u);
  // 0x47f050: mov dword ptr [ebx + 8], 0x47c35000
  W32((uint32_t)(ebx+0x8u),0x47c35000u);
  // 0x47f057: jmp 0x47f108
  goto L_0047f108;
L_0047f05c:;
  // 0x47f05c: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f061: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f064: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x47f066: mov dword ptr [ebx + 4], 0xc4e71666
  W32((uint32_t)(ebx+0x4u),0xc4e71666u);
  // 0x47f06d: mov dword ptr [ebx + 8], 0xc7c35000
  W32((uint32_t)(ebx+0x8u),0xc7c35000u);
  // 0x47f074: jmp 0x47f108
  goto L_0047f108;
L_0047f079:;
  // 0x47f079: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f07e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f081: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47f083: mov dword ptr [ebx + 4], 0xc4e71666
  W32((uint32_t)(ebx+0x4u),0xc4e71666u);
  // 0x47f08a: mov dword ptr [ebx + 8], 0x47c35000
  W32((uint32_t)(ebx+0x8u),0x47c35000u);
  // 0x47f091: jmp 0x47f108
  goto L_0047f108;
L_0047f093:;
  // 0x47f093: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f098: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f09b: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x47f09d: mov dword ptr [ebx + 4], 0xc4e71666
  W32((uint32_t)(ebx+0x4u),0xc4e71666u);
  // 0x47f0a4: mov dword ptr [ebx + 8], 0xc7c35000
  W32((uint32_t)(ebx+0x8u),0xc7c35000u);
  // 0x47f0ab: jmp 0x47f108
  goto L_0047f108;
L_0047f0ad:;
  // 0x47f0ad: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f0b1: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047f0b3:;
  // 0x47f0b3: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47f0ba: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x47f0c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f0c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47f0c4: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x47f0c6: call 0x47bb70
  esp-=4; W32(esp,0x47f0cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f0cb: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x47f0d2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047f0d5:;
  // 0x47f0d5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0047f0d9:;
  // 0x47f0d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f0db: je 0x47f108
  if ((fr==0)) goto L_0047f108;
L_0047f0dd:;
  // 0x47f0dd: call 0x457980
  esp-=4; W32(esp,0x47f0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f0e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f0e4: je 0x47f108
  if ((fr==0)) goto L_0047f108;
  // 0x47f0e6: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f0ed: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f0f1: je 0x47ee9d
  if ((fa==fb)) goto L_0047ee9d;
  // 0x47f0f7: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f0fc: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f100: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f102: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f106: je 0x47f122
  if ((fa==fb)) goto L_0047f122;
L_0047f108:;
  // 0x47f108: cmp word ptr [edi], 2
  { uint32_t a=R16((uint32_t)(edi)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f10c: jne 0x47f127
  if ((fa!=fb)) goto L_0047f127;
L_0047f10e:;
  // 0x47f10e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f110: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f117: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f11c: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f120: jne 0x47f127
  if ((fa!=fb)) goto L_0047f127;
L_0047f122:;
  // 0x47f122: mov word ptr [edi], 6
  W16((uint32_t)(edi),0x6u);
L_0047f127:;
  // 0x47f127: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x47f12e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47f12f: mov dword ptr [ebx + 0xc], 0x3f800000
  W32((uint32_t)(ebx+0xcu),0x3f800000u);
  // 0x47f136: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47f137: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47f138: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x47f13f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47f140: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f146: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047f147:;
  // 0x47f147: call 0x457980
  esp-=4; W32(esp,0x47f14cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f14c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f14e: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
L_0047f150:;
  // 0x47f150: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f153: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_0047f155:;
  // 0x47f155: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f158: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47f15e: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47f161: jmp 0x47f108
  goto L_0047f108;
L_0047f163:;
  // 0x47f163: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f166: fcomp dword ptr [0x690758]
  { double v=(double)rt_f32(R32((uint32_t)(0x690758u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f16c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f16e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f171: jp 0x47f19a
  if (pf) goto L_0047f19a;
  // 0x47f173: call 0x457980
  esp-=4; W32(esp,0x47f178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f178: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f17a: je 0x47f186
  if ((fr==0)) goto L_0047f186;
  // 0x47f17c: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
  // 0x47f184: jmp 0x47f1b3
  goto L_0047f1b3;
L_0047f186:;
  // 0x47f186: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f18a: jne 0x47f1b3
  if ((fa!=fb)) goto L_0047f1b3;
  // 0x47f18c: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f18f: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x47f195: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47f198: jmp 0x47f1b3
  goto L_0047f1b3;
L_0047f19a:;
  // 0x47f19a: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f19e: jne 0x47f1b3
  if ((fa!=fb)) goto L_0047f1b3;
  // 0x47f1a0: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f1a3: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47f1a5: mov dword ptr [ebx + 4], 0xc4b86000
  W32((uint32_t)(ebx+0x4u),0xc4b86000u);
  // 0x47f1ac: mov dword ptr [ebx + 8], 0x47723000
  W32((uint32_t)(ebx+0x8u),0x47723000u);
L_0047f1b3:;
  // 0x47f1b3: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x47f1b6: fcomp dword ptr [0x68f148]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f1bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f1be: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f1c1: jp 0x47f0d5
  if (pf) goto L_0047f0d5;
  // 0x47f1c7: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f1cb: jne 0x47f0d5
  if ((fa!=fb)) goto L_0047f0d5;
  // 0x47f1d1: jmp 0x47f0b3
  goto L_0047f0b3;
L_0047f1d6:;
  // 0x47f1d6: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f1dd: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f1e0: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f1e5: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f1eb: movzx edx, byte ptr [eax + 0x4805ac]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4805acu)));
  // 0x47f1f2: jmp dword ptr [edx*4 + 0x480578]
  { uint32_t t=R32((uint32_t)(edx*4u+0x480578u)); switch (t) { case 0x47f0b3u: goto L_0047f0b3; case 0x47f0ddu: goto L_0047f0dd; case 0x47f108u: goto L_0047f108; case 0x47f1f9u: goto L_0047f1f9; case 0x47f24eu: goto L_0047f24e; case 0x47f267u: goto L_0047f267; case 0x47f297u: goto L_0047f297; case 0x47f2deu: goto L_0047f2de; case 0x47f2f6u: goto L_0047f2f6; case 0x47f348u: goto L_0047f348; case 0x47f37eu: goto L_0047f37e; case 0x47f38du: goto L_0047f38d; case 0x47f3cfu: goto L_0047f3cf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f1f9:;
  // 0x47f1f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f1fb: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f202: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f206: je 0x47f217
  if ((fa==fb)) goto L_0047f217;
  // 0x47f208: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f20d: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f211: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047f217:;
  // 0x47f217: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f21a: fcomp dword ptr [0x690754]
  { double v=(double)rt_f32(R32((uint32_t)(0x690754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f220: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f222: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f225: jp 0x47f231
  if (pf) goto L_0047f231;
  // 0x47f227: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47f22c: jmp 0x47f10e
  goto L_0047f10e;
L_0047f231:;
  // 0x47f231: mov dword ptr [ebx], 0x46953800
  W32((uint32_t)(ebx),0x46953800u);
  // 0x47f237: mov dword ptr [ebx + 4], 0xc4bb8000
  W32((uint32_t)(ebx+0x4u),0xc4bb8000u);
  // 0x47f23e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47f241: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x47f244: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f249: jmp 0x47f127
  goto L_0047f127;
L_0047f24e:;
  // 0x47f24e: mov dword ptr [ebx], 0x46b2e800
  W32((uint32_t)(ebx),0x46b2e800u);
  // 0x47f254: mov dword ptr [ebx + 4], 0xc53b8000
  W32((uint32_t)(ebx+0x4u),0xc53b8000u);
  // 0x47f25b: mov dword ptr [ebx + 8], 0xc7c44a00
  W32((uint32_t)(ebx+0x8u),0xc7c44a00u);
  // 0x47f262: jmp 0x47f108
  goto L_0047f108;
L_0047f267:;
  // 0x47f267: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f26b: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f271: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f275: fcomp dword ptr [0x69065c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69065cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f27b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f27d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f280: jnp 0x47f005
  if (!pf) goto L_0047f005;
  // 0x47f286: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f289: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x47f28f: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47f292: jmp 0x47f108
  goto L_0047f108;
L_0047f297:;
  // 0x47f297: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f29a: fcomp dword ptr [0x690750]
  { double v=(double)rt_f32(R32((uint32_t)(0x690750u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f2a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f2a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f2a5: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47f2ab: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f2ae: fcomp dword ptr [0x69074c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69074cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f2b4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f2b6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f2b9: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47f2bf: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f2c3: jne 0x47f0dd
  if ((fa!=fb)) goto L_0047f0dd;
  // 0x47f2c9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x47f2cb: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x47f2d1: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x47f2d3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47f2d6: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x47f2d9: jmp 0x47f108
  goto L_0047f108;
L_0047f2de:;
  // 0x47f2de: mov dword ptr [ebx], 0x47680800
  W32((uint32_t)(ebx),0x47680800u);
  // 0x47f2e4: mov dword ptr [ebx + 4], 0xc4a28000
  W32((uint32_t)(ebx+0x4u),0xc4a28000u);
  // 0x47f2eb: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47f2ee: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x47f2f1: jmp 0x47f108
  goto L_0047f108;
L_0047f2f6:;
  // 0x47f2f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f2f8: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f2ff: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f303: je 0x47f314
  if ((fa==fb)) goto L_0047f314;
  // 0x47f305: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f30a: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f30e: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047f314:;
  // 0x47f314: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f318: fcomp dword ptr [0x690748]
  { double v=(double)rt_f32(R32((uint32_t)(0x690748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f31e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f320: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f323: jnp 0x47f012
  if (!pf) goto L_0047f012;
  // 0x47f329: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x47f32c: fcomp dword ptr [0x690744]
  { double v=(double)rt_f32(R32((uint32_t)(0x690744u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f332: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f334: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f337: jne 0x47edd2
  if ((fr!=0)) goto L_0047edd2;
  // 0x47f33d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47f340: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x47f343: jmp 0x47f108
  goto L_0047f108;
L_0047f348:;
  // 0x47f348: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f34b: fcomp dword ptr [0x690740]
  { double v=(double)rt_f32(R32((uint32_t)(0x690740u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f351: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f353: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f356: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47f35c: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f360: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f366: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f369: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47f36b: mov dword ptr [ebx + 4], 0xc4bb8000
  W32((uint32_t)(ebx+0x4u),0xc4bb8000u);
  // 0x47f372: mov dword ptr [ebx + 8], 0xc76d8000
  W32((uint32_t)(ebx+0x8u),0xc76d8000u);
  // 0x47f379: jmp 0x47f108
  goto L_0047f108;
L_0047f37e:;
  // 0x47f37e: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47f385: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f387: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47f388: jmp 0x47f8a0
  goto L_0047f8a0;
L_0047f38d:;
  // 0x47f38d: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x47f38f: fcomp dword ptr [0x68ef8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f395: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f397: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f39a: jnp 0x47f3b0
  if (!pf) goto L_0047f3b0;
  // 0x47f39c: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f39f: fcomp dword ptr [0x69073c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69073cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f3a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f3a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f3aa: jp 0x47f012
  if (pf) goto L_0047f012;
L_0047f3b0:;
  // 0x47f3b0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f3b4: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47f3b9: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f3bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f3c1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f3c4: jne 0x47f10e
  if ((fr!=0)) goto L_0047f10e;
  // 0x47f3ca: jmp 0x47f122
  goto L_0047f122;
L_0047f3cf:;
  // 0x47f3cf: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47f3d3: fcomp dword ptr [0x6906d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f3d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f3db: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f3de: jnp 0x47edd2
  if (!pf) goto L_0047edd2;
  // 0x47f3e4: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f3e7: fcomp dword ptr [0x690738]
  { double v=(double)rt_f32(R32((uint32_t)(0x690738u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f3ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f3ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f3f2: jnp 0x47edd2
  if (!pf) goto L_0047edd2;
  // 0x47f3f8: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f3fb: fcomp dword ptr [0x690670]
  { double v=(double)rt_f32(R32((uint32_t)(0x690670u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f401: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f403: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f406: jne 0x47edd2
  if ((fr!=0)) goto L_0047edd2;
  // 0x47f40c: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x47f40f: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f415: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f417: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f41a: jp 0x47edd2
  if (pf) goto L_0047edd2;
  // 0x47f420: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f425: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f428: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x47f42a: mov dword ptr [ebx + 4], 0xc4bb8000
  W32((uint32_t)(ebx+0x4u),0xc4bb8000u);
  // 0x47f431: mov dword ptr [ebx + 8], 0xc7c47c00
  W32((uint32_t)(ebx+0x8u),0xc7c47c00u);
  // 0x47f438: jmp 0x47f108
  goto L_0047f108;
L_0047f43d:;
  // 0x47f43d: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f444: sub eax, 0xf1
  { uint32_t a=eax, b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f449: je 0x47f4fa
  if ((fa==fb)) goto L_0047f4fa;
  // 0x47f44f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f450: jne 0x47f108
  if (!zf) goto L_0047f108;
  // 0x47f456: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f45d: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f461: je 0x47f012
  if ((fa==fb)) goto L_0047f012;
  // 0x47f467: cmp ax, 0x205
  { uint32_t a=(eax&0xffffu), b=0x205u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f46b: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f471: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x47f474: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f478: jne 0x47f4af
  if ((fa!=fb)) goto L_0047f4af;
  // 0x47f47a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47f47c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f47e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47f482: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47f487: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47f488: call 0x46a050
  esp-=4; W32(esp,0x47f48du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f48d: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x47f491: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x47f495: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47f497: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47f499: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x47f49d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47f4a0: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x47f4a4: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47f4a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f4aa: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47f4ad: jmp 0x47f4b9
  goto L_0047f4b9;
L_0047f4af:;
  // 0x47f4af: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x47f4b2: jne 0x47f4b9
  if ((fr!=0)) goto L_0047f4b9;
  // 0x47f4b4: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
L_0047f4b9:;
  // 0x47f4b9: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f4bc: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x47f4c2: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47f4c5: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f4c8: fcomp dword ptr [0x690734]
  { double v=(double)rt_f32(R32((uint32_t)(0x690734u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f4ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f4d0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f4d3: jnp 0x47f122
  if (!pf) goto L_0047f122;
  // 0x47f4d9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f4dd: fcomp dword ptr [0x6906c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f4e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f4e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f4e8: je 0x47f122
  if ((fr==0)) goto L_0047f122;
  // 0x47f4ee: call 0x457980
  esp-=4; W32(esp,0x47f4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f4f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f4f5: jmp 0x47fac7
  goto L_0047fac7;
L_0047f4fa:;
  // 0x47f4fa: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f4fd: fcomp dword ptr [0x690730]
  { double v=(double)rt_f32(R32((uint32_t)(0x690730u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f503: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f505: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f508: jne 0x47f538
  if ((fr!=0)) goto L_0047f538;
  // 0x47f50a: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f50d: fcomp dword ptr [0x690754]
  { double v=(double)rt_f32(R32((uint32_t)(0x690754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f513: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f515: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f518: jp 0x47f538
  if (pf) goto L_0047f538;
  // 0x47f51a: mov dword ptr [ebx], 0xc68ad400
  W32((uint32_t)(ebx),0xc68ad400u);
  // 0x47f520: mov dword ptr [ebx + 4], 0xc49f6000
  W32((uint32_t)(ebx+0x4u),0xc49f6000u);
  // 0x47f527: mov dword ptr [ebx + 8], 0x468e1200
  W32((uint32_t)(ebx+0x8u),0x468e1200u);
  // 0x47f52e: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f533: jmp 0x47f127
  goto L_0047f127;
L_0047f538:;
  // 0x47f538: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f53a: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f541: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f545: je 0x47f012
  if ((fa==fb)) goto L_0047f012;
  // 0x47f54b: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f550: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f554: jne 0x47f0dd
  if ((fa!=fb)) goto L_0047f0dd;
  // 0x47f55a: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47f55f: jmp 0x47f10e
  goto L_0047f10e;
L_0047f564:;
  // 0x47f564: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f56b: add eax, -0x12
  { uint32_t a=eax, b=0xffffffeeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f56e: cmp eax, 0xed
  { uint32_t a=eax, b=0xedu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f573: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f579: movzx edx, byte ptr [eax + 0x4806bc]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4806bcu)));
  // 0x47f580: jmp dword ptr [edx*4 + 0x48069c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x48069cu)); switch (t) { case 0x47f0b3u: goto L_0047f0b3; case 0x47f0ddu: goto L_0047f0dd; case 0x47f108u: goto L_0047f108; case 0x47f587u: goto L_0047f587; case 0x47f5cau: goto L_0047f5ca; case 0x47f603u: goto L_0047f603; case 0x47f6c7u: goto L_0047f6c7; case 0x47f700u: goto L_0047f700; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f587:;
  // 0x47f587: call 0x457980
  esp-=4; W32(esp,0x47f58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f58c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f58e: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47f594: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f598: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f59e: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f5a1: fcomp dword ptr [0x69072c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69072cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f5a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f5a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f5ac: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47f5b2: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x47f5b5: mov dword ptr [ebx + 4], 0xc47a0000
  W32((uint32_t)(ebx+0x4u),0xc47a0000u);
  // 0x47f5bc: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x47f5c2: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47f5c5: jmp 0x47f108
  goto L_0047f108;
L_0047f5ca:;
  // 0x47f5ca: call 0x457980
  esp-=4; W32(esp,0x47f5cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f5cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f5d1: je 0x47f108
  if ((fr==0)) goto L_0047f108;
  // 0x47f5d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f5d9: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f5e0: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f5e4: je 0x47f012
  if ((fa==fb)) goto L_0047f012;
  // 0x47f5ea: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f5ef: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f5f3: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f5f9: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
  // 0x47f5fe: jmp 0x47f10e
  goto L_0047f10e;
L_0047f603:;
  // 0x47f603: call 0x457980
  esp-=4; W32(esp,0x47f608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f608: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f60a: je 0x47f677
  if ((fr==0)) goto L_0047f677;
  // 0x47f60c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f60e: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f615: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f619: je 0x47edd2
  if ((fa==fb)) goto L_0047edd2;
  // 0x47f61f: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f624: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f628: je 0x47edd2
  if ((fa==fb)) goto L_0047edd2;
  // 0x47f62e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47f630: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f632: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x47f636: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47f63b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47f63c: call 0x46a050
  esp-=4; W32(esp,0x47f641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f641: mov edx, dword ptr [esp + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x47f648: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x47f64f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x47f651: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x47f653: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47f65a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x47f65d: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x47f664: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x47f667: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x47f66a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f66d: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f672: jmp 0x47f127
  goto L_0047f127;
L_0047f677:;
  // 0x47f677: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47f67a: fcomp dword ptr [0x690728]
  { double v=(double)rt_f32(R32((uint32_t)(0x690728u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f680: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f682: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f685: jp 0x47f108
  if (pf) goto L_0047f108;
  // 0x47f68b: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47f68e: push 0x46a7f800
  { uint32_t v=0x46a7f800u; esp-=4; W32(esp,v); }
  // 0x47f693: push 0x469e9800
  { uint32_t v=0x469e9800u; esp-=4; W32(esp,v); }
  // 0x47f698: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47f699: call 0x47bb00
  esp-=4; W32(esp,0x47f69eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f69e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f6a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f6a3: je 0x47f108
  if ((fr==0)) goto L_0047f108;
  // 0x47f6a9: mov dword ptr [ebx], 0x4763b385
  W32((uint32_t)(ebx),0x4763b385u);
  // 0x47f6af: mov dword ptr [ebx + 4], 0xc480899a
  W32((uint32_t)(ebx+0x4u),0xc480899au);
  // 0x47f6b6: mov dword ptr [ebx + 8], 0x46a40e00
  W32((uint32_t)(ebx+0x8u),0x46a40e00u);
  // 0x47f6bd: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f6c2: jmp 0x47f127
  goto L_0047f127;
L_0047f6c7:;
  // 0x47f6c7: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f6cb: fcomp dword ptr [0x68ef78]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f6d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f6d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f6d6: je 0x47f122
  if ((fr==0)) goto L_0047f122;
  // 0x47f6dc: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47f6e0: push 0xc45fc000
  { uint32_t v=0xc45fc000u; esp-=4; W32(esp,v); }
  // 0x47f6e5: push 0xc4624000
  { uint32_t v=0xc4624000u; esp-=4; W32(esp,v); }
  // 0x47f6ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47f6eb: call 0x47bb00
  esp-=4; W32(esp,0x47f6f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f6f0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f6f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f6f5: je 0x47f0dd
  if ((fr==0)) goto L_0047f0dd;
  // 0x47f6fb: jmp 0x47f122
  goto L_0047f122;
L_0047f700:;
  // 0x47f700: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f704: fcomp dword ptr [0x6906e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f70a: jmp 0x47fac2
  goto L_0047fac2;
L_0047f70f:;
  // 0x47f70f: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f716: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f719: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f71e: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f724: movzx eax, byte ptr [eax + 0x4807d0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4807d0u)));
  // 0x47f72b: jmp dword ptr [eax*4 + 0x4807ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4807acu)); switch (t) { case 0x47f108u: goto L_0047f108; case 0x47f732u: goto L_0047f732; case 0x47f758u: goto L_0047f758; case 0x47f771u: goto L_0047f771; case 0x47f78au: goto L_0047f78a; case 0x47f7a5u: goto L_0047f7a5; case 0x47fa98u: goto L_0047fa98; case 0x47ffc2u: goto L_0047ffc2; case 0x480170u: goto L_00480170; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f732:;
  // 0x47f732: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f736: fcomp dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f73c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f73e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f741: jnp 0x47f012
  if (!pf) goto L_0047f012;
  // 0x47f747: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x47f74a: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x47f750: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47f753: jmp 0x47f108
  goto L_0047f108;
L_0047f758:;
  // 0x47f758: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47f75a: mov cx, word ptr [ebp + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f761: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47f767: cmp cx, 0x200
  { uint32_t a=(ecx&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f76c: jmp 0x47fac7
  goto L_0047fac7;
L_0047f771:;
  // 0x47f771: mov dword ptr [ebx], 0x47c35000
  W32((uint32_t)(ebx),0x47c35000u);
  // 0x47f777: mov dword ptr [ebx + 4], 0xc4362000
  W32((uint32_t)(ebx+0x4u),0xc4362000u);
  // 0x47f77e: mov dword ptr [ebx + 8], 0xc7616400
  W32((uint32_t)(ebx+0x8u),0xc7616400u);
  // 0x47f785: jmp 0x47f108
  goto L_0047f108;
L_0047f78a:;
  // 0x47f78a: call 0x457980
  esp-=4; W32(esp,0x47f78fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f78f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f791: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47f797: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47f79a: fcomp dword ptr [0x6906e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f7a0: jmp 0x47fac2
  goto L_0047fac2;
L_0047f7a5:;
  // 0x47f7a5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f7a9: fcomp dword ptr [0x69072c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69072cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f7af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f7b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f7b4: jne 0x47f7e0
  if ((fr!=0)) goto L_0047f7e0;
L_0047f7b6:;
  // 0x47f7b6: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f7ba: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047f7c0:;
  // 0x47f7c0: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f7c3: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f7c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47f7cb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47f7ce: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47f7d4: mov dword ptr [ebx + 4], 0xc4480000
  W32((uint32_t)(ebx+0x4u),0xc4480000u);
  // 0x47f7db: jmp 0x47f108
  goto L_0047f108;
L_0047f7e0:;
  // 0x47f7e0: call 0x457980
  esp-=4; W32(esp,0x47f7e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f7e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f7e7: je 0x47f7b6
  if ((fr==0)) goto L_0047f7b6;
  // 0x47f7e9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f7eb: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f7f2: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f7f7: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f7fb: jne 0x47f0dd
  if ((fa!=fb)) goto L_0047f0dd;
  // 0x47f801: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47f804: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x47f80a: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47f80d: jmp 0x47f0dd
  goto L_0047f0dd;
L_0047f812:;
  // 0x47f812: cmp dword ptr [esp + 0xc0], 0xf1
  { uint32_t a=R32((uint32_t)(esp+0xc0u)), b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f81d: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f823: jmp 0x47f0dd
  goto L_0047f0dd;
L_0047f828:;
  // 0x47f828: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f82f: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f832: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f837: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f83d: movzx ecx, byte ptr [eax + 0x4808cc]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4808ccu)));
  // 0x47f844: jmp dword ptr [ecx*4 + 0x4808c0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4808c0u)); switch (t) { case 0x47f0b3u: goto L_0047f0b3; case 0x47f108u: goto L_0047f108; case 0x47f84bu: goto L_0047f84b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f84b:;
  // 0x47f84b: call 0x457980
  esp-=4; W32(esp,0x47f850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f850: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f852: je 0x47f108
  if ((fr==0)) goto L_0047f108;
  // 0x47f858: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47f85a: mov dx, word ptr [ebp + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f861: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47f867: cmp dx, 0x200
  { uint32_t a=(edx&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f86c: jne 0x47f0dd
  if ((fa!=fb)) goto L_0047f0dd;
  // 0x47f872: push 0xc3fa0000
  { uint32_t v=0xc3fa0000u; esp-=4; W32(esp,v); }
  // 0x47f877: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x47f879: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x47f87b: call 0x47bec0
  esp-=4; W32(esp,0x47f880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f880: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f883: jmp 0x47f0dd
  goto L_0047f0dd;
L_0047f888:;
  // 0x47f888: cmp dword ptr [esp + 0xc0], 0x1f
  { uint32_t a=R32((uint32_t)(esp+0xc0u)), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f890: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047f896:;
  // 0x47f896: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47f89d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f89f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0047f8a0:;
  // 0x47f8a0: mov edi, dword ptr [esp + 0xbc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x47f8a7: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x47f8a9: call 0x47bb70
  esp-=4; W32(esp,0x47f8aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f8ae: mov edi, dword ptr [esp + 0xb4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x47f8b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f8b8: jmp 0x47f108
  goto L_0047f108;
L_0047f8bd:;
  // 0x47f8bd: cmp dword ptr [esp + 0xc0], 0xf1
  { uint32_t a=R32((uint32_t)(esp+0xc0u)), b=0xf1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f8c8: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f8ce: call 0x457980
  esp-=4; W32(esp,0x47f8d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f8d3: jmp 0x47f0d9
  goto L_0047f0d9;
L_0047f8d8:;
  // 0x47f8d8: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f8df: add eax, -0x2f
  { uint32_t a=eax, b=0xffffffd1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f8e2: cmp eax, 0xa4
  { uint32_t a=eax, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f8e7: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f8ed: movzx ecx, byte ptr [eax + 0x4809dc]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4809dcu)));
  // 0x47f8f4: jmp dword ptr [ecx*4 + 0x4809bc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4809bcu)); switch (t) { case 0x47f108u: goto L_0047f108; case 0x47f155u: goto L_0047f155; case 0x47f8fbu: goto L_0047f8fb; case 0x47f90au: goto L_0047f90a; case 0x47f914u: goto L_0047f914; case 0x47f935u: goto L_0047f935; case 0x47f952u: goto L_0047f952; case 0x480170u: goto L_00480170; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f8fb:;
  // 0x47f8fb: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f8ff: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47f905: jmp 0x47ee92
  goto L_0047ee92;
L_0047f90a:;
  // 0x47f90a: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f90d: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x47f90f: jmp 0x47f108
  goto L_0047f108;
L_0047f914:;
  // 0x47f914: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47f918: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f91d: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f920: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47f922: mov dword ptr [ebx + 4], 0xc4b5c000
  W32((uint32_t)(ebx+0x4u),0xc4b5c000u);
  // 0x47f929: mov dword ptr [ebx + 8], 0xc80b1e00
  W32((uint32_t)(ebx+0x8u),0xc80b1e00u);
  // 0x47f930: jmp 0x47fabc
  goto L_0047fabc;
L_0047f935:;
  // 0x47f935: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f93a: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47f93d: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x47f93f: mov dword ptr [ebx + 4], 0xc4b5c000
  W32((uint32_t)(ebx+0x4u),0xc4b5c000u);
  // 0x47f946: mov dword ptr [ebx + 8], 0xc7c81c00
  W32((uint32_t)(ebx+0x8u),0xc7c81c00u);
  // 0x47f94d: jmp 0x47f108
  goto L_0047f108;
L_0047f952:;
  // 0x47f952: mov dword ptr [ebx], 0xc7c32880
  W32((uint32_t)(ebx),0xc7c32880u);
  // 0x47f958: mov dword ptr [ebx + 4], 0xc4c12000
  W32((uint32_t)(ebx+0x4u),0xc4c12000u);
  // 0x47f95f: mov dword ptr [ebx + 8], 0x47bed500
  W32((uint32_t)(ebx+0x8u),0x47bed500u);
  // 0x47f966: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47f96b: jmp 0x47f127
  goto L_0047f127;
L_0047f970:;
  // 0x47f970: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47f977: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47f97a: cmp eax, 0xc4
  { uint32_t a=eax, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f97f: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47f985: movzx eax, byte ptr [eax + 0x480a9c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x480a9cu)));
  // 0x47f98c: jmp dword ptr [eax*4 + 0x480a84]
  { uint32_t t=R32((uint32_t)(eax*4u+0x480a84u)); switch (t) { case 0x47edd2u: goto L_0047edd2; case 0x47f0b3u: goto L_0047f0b3; case 0x47f108u: goto L_0047f108; case 0x47f993u: goto L_0047f993; case 0x47fa2eu: goto L_0047fa2e; case 0x47fa40u: goto L_0047fa40; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047f993:;
  // 0x47f993: call 0x457980
  esp-=4; W32(esp,0x47f998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f998: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47f99a: je 0x47fa15
  if ((fr==0)) goto L_0047fa15;
  // 0x47f99c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47f99e: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47f9a5: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f9a9: je 0x47f9fc
  if ((fa==fb)) goto L_0047f9fc;
  // 0x47f9ab: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47f9ad: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47f9b3: cmp cx, 0x800
  { uint32_t a=(ecx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f9b8: je 0x47f9fc
  if ((fa==fb)) goto L_0047f9fc;
  // 0x47f9ba: cmp ax, 0x101f
  { uint32_t a=(eax&0xffffu), b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47f9be: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47f9c4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47f9c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47f9c8: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47f9cc: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47f9d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47f9d2: call 0x46a050
  esp-=4; W32(esp,0x47f9d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47f9d7: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x47f9db: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x47f9df: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x47f9e1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x47f9e3: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x47f9e7: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x47f9ea: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x47f9ee: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x47f9f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47f9f4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x47f9f7: jmp 0x47f108
  goto L_0047f108;
L_0047f9fc:;
  // 0x47f9fc: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x47f9ff: fcomp dword ptr [0x690724]
  { double v=(double)rt_f32(R32((uint32_t)(0x690724u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fa05: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fa07: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fa0a: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47fa10: jmp 0x47f122
  goto L_0047f122;
L_0047fa15:;
  // 0x47fa15: mov dword ptr [ebx], 0x469c4000
  W32((uint32_t)(ebx),0x469c4000u);
  // 0x47fa1b: mov dword ptr [ebx + 4], 0xc52be000
  W32((uint32_t)(ebx+0x4u),0xc52be000u);
  // 0x47fa22: mov dword ptr [ebx + 8], 0xc7c22f80
  W32((uint32_t)(ebx+0x8u),0xc7c22f80u);
  // 0x47fa29: jmp 0x47f108
  goto L_0047f108;
L_0047fa2e:;
  // 0x47fa2e: call 0x457980
  esp-=4; W32(esp,0x47fa33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fa33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fa35: je 0x47f108
  if ((fr==0)) goto L_0047f108;
  // 0x47fa3b: jmp 0x47f0b3
  goto L_0047f0b3;
L_0047fa40:;
  // 0x47fa40: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47fa47: cmp ax, 0x101f
  { uint32_t a=(eax&0xffffu), b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fa4b: je 0x47fa57
  if ((fa==fb)) goto L_0047fa57;
  // 0x47fa4d: cmp ax, 0x101c
  { uint32_t a=(eax&0xffffu), b=0x101cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fa51: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_0047fa57:;
  // 0x47fa57: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x47fa59: fcomp dword ptr [0x69076c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69076cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fa5f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fa61: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fa64: jp 0x47f108
  if (pf) goto L_0047f108;
  // 0x47fa6a: mov dword ptr [ebx], 0xc76c5400
  W32((uint32_t)(ebx),0xc76c5400u);
  // 0x47fa70: jmp 0x47f108
  goto L_0047f108;
L_0047fa75:;
  // 0x47fa75: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47fa7c: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47fa7f: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fa84: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47fa8a: movzx eax, byte ptr [eax + 0x480b9c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x480b9cu)));
  // 0x47fa91: jmp dword ptr [eax*4 + 0x480b64]
  { uint32_t t=R32((uint32_t)(eax*4u+0x480b64u)); switch (t) { case 0x47f0b3u: goto L_0047f0b3; case 0x47f108u: goto L_0047f108; case 0x47fa98u: goto L_0047fa98; case 0x47faa2u: goto L_0047faa2; case 0x47fad2u: goto L_0047fad2; case 0x47faf2u: goto L_0047faf2; case 0x47fb06u: goto L_0047fb06; case 0x47fb15u: goto L_0047fb15; case 0x47fb33u: goto L_0047fb33; case 0x47fbb3u: goto L_0047fbb3; case 0x47fbedu: goto L_0047fbed; case 0x47fd01u: goto L_0047fd01; case 0x47fd0eu: goto L_0047fd0e; case 0x47fd2fu: goto L_0047fd2f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047fa98:;
  // 0x47fa98: call 0x457980
  esp-=4; W32(esp,0x47fa9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fa9d: jmp 0x47f0d9
  goto L_0047f0d9;
L_0047faa2:;
  // 0x47faa2: call 0x457980
  esp-=4; W32(esp,0x47faa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47faa7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47faa9: jne 0x47f0b3
  if ((fr!=0)) goto L_0047f0b3;
  // 0x47faaf: cmp word ptr [edi], 4
  { uint32_t a=R16((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fab3: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47fab9: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
L_0047fabc:;
  // 0x47fabc: fcomp dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); rt_fcom(c, y1, v); (void)0; }
L_0047fac2:;
  // 0x47fac2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fac4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
L_0047fac7:;
  // 0x47fac7: jne 0x47f108
  if (!zf) goto L_0047f108;
  // 0x47facd: jmp 0x47f122
  goto L_0047f122;
L_0047fad2:;
  // 0x47fad2: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47fad9: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fadd: je 0x47ee9d
  if ((fa==fb)) goto L_0047ee9d;
  // 0x47fae3: cmp ax, 0x1043
  { uint32_t a=(eax&0xffffu), b=0x1043u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fae7: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47faed: jmp 0x47f122
  goto L_0047f122;
L_0047faf2:;
  // 0x47faf2: cmp word ptr [ebp + 0x80], 0x209
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fafb: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47fb01: jmp 0x47f122
  goto L_0047f122;
L_0047fb06:;
  // 0x47fb06: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47fb0a: fcomp dword ptr [0x690720]
  { double v=(double)rt_f32(R32((uint32_t)(0x690720u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fb10: jmp 0x47ee92
  goto L_0047ee92;
L_0047fb15:;
  // 0x47fb15: cmp word ptr [ebp + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fb1e: je 0x47f122
  if ((fa==fb)) goto L_0047f122;
  // 0x47fb24: cmp word ptr [edi], 0
  { uint32_t a=R16((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fb28: je 0x47f108
  if ((fa==fb)) goto L_0047f108;
  // 0x47fb2e: jmp 0x47f122
  goto L_0047f122;
L_0047fb33:;
  // 0x47fb33: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47fb35: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47fb3c: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fb40: je 0x47fb4d
  if ((fa==fb)) goto L_0047fb4d;
  // 0x47fb42: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47fb47: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fb4b: jne 0x47fb5b
  if ((fa!=fb)) goto L_0047fb5b;
L_0047fb4d:;
  // 0x47fb4d: call 0x457980
  esp-=4; W32(esp,0x47fb52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fb52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fb54: je 0x47fb5b
  if ((fr==0)) goto L_0047fb5b;
  // 0x47fb56: mov word ptr [edi], 2
  W16((uint32_t)(edi),0x2u);
L_0047fb5b:;
  // 0x47fb5b: cmp word ptr [ebp + 0x80], 0x104
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fb64: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x47fb6a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x47fb6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47fb6e: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x47fb72: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x47fb77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47fb78: call 0x46a050
  esp-=4; W32(esp,0x47fb7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fb7d: mov eax, dword ptr [esp + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x47fb84: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x47fb8b: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x47fb8d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x47fb8f: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x47fb96: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47fb99: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x47fba0: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x47fba3: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47fba6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fba9: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47fbae: jmp 0x47f127
  goto L_0047f127;
L_0047fbb3:;
  // 0x47fbb3: call 0x457980
  esp-=4; W32(esp,0x47fbb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fbb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fbba: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47fbc0: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x47fbc3: fcomp dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fbc9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fbcb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fbce: jp 0x47f108
  if (pf) goto L_0047f108;
  // 0x47fbd4: mov dword ptr [ebx], 0xc76a5b00
  W32((uint32_t)(ebx),0xc76a5b00u);
  // 0x47fbda: mov dword ptr [ebx + 4], 0xc4ef5333
  W32((uint32_t)(ebx+0x4u),0xc4ef5333u);
  // 0x47fbe1: mov dword ptr [ebx + 8], 0xc6a8cd66
  W32((uint32_t)(ebx+0x8u),0xc6a8cd66u);
  // 0x47fbe8: jmp 0x47f108
  goto L_0047f108;
L_0047fbed:;
  // 0x47fbed: call 0x457980
  esp-=4; W32(esp,0x47fbf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fbf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fbf4: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47fbfa: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47fbfd: fcomp dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fc03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fc05: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fc08: jp 0x47fc97
  if (pf) goto L_0047fc97;
  // 0x47fc0e: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fc11: fcomp dword ptr [0x69071c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69071cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fc17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fc19: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fc1c: jp 0x47fc37
  if (pf) goto L_0047fc37;
  // 0x47fc1e: mov dword ptr [ebx], 0xc6a74400
  W32((uint32_t)(ebx),0xc6a74400u);
  // 0x47fc24: mov dword ptr [ebx + 4], 0xc4ca8000
  W32((uint32_t)(ebx+0x4u),0xc4ca8000u);
  // 0x47fc2b: mov dword ptr [ebx + 8], 0x46915000
  W32((uint32_t)(ebx+0x8u),0x46915000u);
  // 0x47fc32: jmp 0x47f108
  goto L_0047f108;
L_0047fc37:;
  // 0x47fc37: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47fc3a: push 0xc688b800
  { uint32_t v=0xc688b800u; esp-=4; W32(esp,v); }
  // 0x47fc3f: push 0xc69ab000
  { uint32_t v=0xc69ab000u; esp-=4; W32(esp,v); }
  // 0x47fc44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47fc45: call 0x47bb00
  esp-=4; W32(esp,0x47fc4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fc4a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fc4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fc4f: je 0x47fc6a
  if ((fr==0)) goto L_0047fc6a;
  // 0x47fc51: mov dword ptr [ebx], 0xc6916400
  W32((uint32_t)(ebx),0xc6916400u);
  // 0x47fc57: mov dword ptr [ebx + 4], 0xc4ca8000
  W32((uint32_t)(ebx+0x4u),0xc4ca8000u);
  // 0x47fc5e: mov dword ptr [ebx + 8], 0x46915000
  W32((uint32_t)(ebx+0x8u),0x46915000u);
  // 0x47fc65: jmp 0x47f108
  goto L_0047f108;
L_0047fc6a:;
  // 0x47fc6a: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fc6d: fcomp dword ptr [0x690718]
  { double v=(double)rt_f32(R32((uint32_t)(0x690718u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fc73: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fc75: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fc78: jne 0x47f122
  if ((fr!=0)) goto L_0047f122;
  // 0x47fc7e: mov dword ptr [ebx], 0xc6770800
  W32((uint32_t)(ebx),0xc6770800u);
  // 0x47fc84: mov dword ptr [ebx + 4], 0xc4ca8000
  W32((uint32_t)(ebx+0x4u),0xc4ca8000u);
  // 0x47fc8b: mov dword ptr [ebx + 8], 0x46915000
  W32((uint32_t)(ebx+0x8u),0x46915000u);
  // 0x47fc92: jmp 0x47f108
  goto L_0047f108;
L_0047fc97:;
  // 0x47fc97: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x47fc9a: fcomp dword ptr [0x690714]
  { double v=(double)rt_f32(R32((uint32_t)(0x690714u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fca0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fca2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fca5: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
  // 0x47fcab: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fcae: fcomp dword ptr [0x69071c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69071cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fcb4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fcb6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fcb9: jp 0x47fcd4
  if (pf) goto L_0047fcd4;
  // 0x47fcbb: mov dword ptr [ebx], 0xc6a74400
  W32((uint32_t)(ebx),0xc6a74400u);
  // 0x47fcc1: mov dword ptr [ebx + 4], 0xc4ca8000
  W32((uint32_t)(ebx+0x4u),0xc4ca8000u);
  // 0x47fcc8: mov dword ptr [ebx + 8], 0x46ad7000
  W32((uint32_t)(ebx+0x8u),0x46ad7000u);
  // 0x47fccf: jmp 0x47f108
  goto L_0047f108;
L_0047fcd4:;
  // 0x47fcd4: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fcd7: fcomp dword ptr [0x690710]
  { double v=(double)rt_f32(R32((uint32_t)(0x690710u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fcdd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fcdf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fce2: jne 0x47f122
  if ((fr!=0)) goto L_0047f122;
  // 0x47fce8: mov dword ptr [ebx], 0xc6916400
  W32((uint32_t)(ebx),0xc6916400u);
  // 0x47fcee: mov dword ptr [ebx + 4], 0xc4ca8000
  W32((uint32_t)(ebx+0x4u),0xc4ca8000u);
  // 0x47fcf5: mov dword ptr [ebx + 8], 0x46ad7000
  W32((uint32_t)(ebx+0x8u),0x46ad7000u);
  // 0x47fcfc: jmp 0x47f108
  goto L_0047f108;
L_0047fd01:;
  // 0x47fd01: mov eax, dword ptr [0x715d0c0]
  eax=(uint32_t)(R32((uint32_t)(0x715d0c0u)));
  // 0x47fd06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fd08: js 0x47f108
  if ((((fr>>31)&1u))) goto L_0047f108;
L_0047fd0e:;
  // 0x47fd0e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47fd10: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47fd17: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fd1b: je 0x47ee9d
  if ((fa==fb)) goto L_0047ee9d;
  // 0x47fd21: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47fd26: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fd2a: jmp 0x47ee97
  goto L_0047ee97;
L_0047fd2f:;
  // 0x47fd2f: call 0x457980
  esp-=4; W32(esp,0x47fd34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fd34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fd36: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47fd3c: jmp 0x47f0b3
  goto L_0047f0b3;
L_0047fd41:;
  // 0x47fd41: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47fd48: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47fd4b: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fd50: ja 0x47f108
  if ((fa>fb)) goto L_0047f108;
  // 0x47fd56: movzx eax, byte ptr [eax + 0x480ccc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x480cccu)));
  // 0x47fd5d: jmp dword ptr [eax*4 + 0x480c8c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x480c8cu)); switch (t) { case 0x47f0b3u: goto L_0047f0b3; case 0x47f0ddu: goto L_0047f0dd; case 0x47f108u: goto L_0047f108; case 0x47fa98u: goto L_0047fa98; case 0x47fd64u: goto L_0047fd64; case 0x47fdc5u: goto L_0047fdc5; case 0x47fe12u: goto L_0047fe12; case 0x47fef9u: goto L_0047fef9; case 0x47ff0au: goto L_0047ff0a; case 0x47ff31u: goto L_0047ff31; case 0x47ff45u: goto L_0047ff45; case 0x47ff94u: goto L_0047ff94; case 0x47ffd4u: goto L_0047ffd4; case 0x48004bu: goto L_0048004b; case 0x480087u: goto L_00480087; case 0x480128u: goto L_00480128; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047fd64:;
  // 0x47fd64: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47fd66: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47fd6d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47fd6f: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47fd75: cmp cx, 0x200
  { uint32_t a=(ecx&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47fd7a: jne 0x47f0b3
  if ((fa!=fb)) goto L_0047f0b3;
  // 0x47fd80: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47fd82: mov dx, word ptr [ebp + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x82u)))&0xffffu);
  // 0x47fd89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47fd8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47fd8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47fd8d: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x47fd91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47fd92: call 0x46a050
  esp-=4; W32(esp,0x47fd97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fd97: mov al, byte ptr [ebp + 0x1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x1a4u)))&0xffu);
  // 0x47fd9d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fda0: test al, 0x1e
  { uint32_t r=(eax&0xffu)&0x1eu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fda2: jne 0x47f122
  if ((fr!=0)) goto L_0047f122;
  // 0x47fda8: fld dword ptr [esp + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x47fdaf: fcomp dword ptr [0x68ebac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fdb5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fdb7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fdba: jne 0x47f0b3
  if ((fr!=0)) goto L_0047f0b3;
  // 0x47fdc0: jmp 0x47f122
  goto L_0047f122;
L_0047fdc5:;
  // 0x47fdc5: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47fdc9: push 0xc4af0000
  { uint32_t v=0xc4af0000u; esp-=4; W32(esp,v); }
  // 0x47fdce: push 0xc4bb8000
  { uint32_t v=0xc4bb8000u; esp-=4; W32(esp,v); }
  // 0x47fdd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47fdd4: call 0x47bb00
  esp-=4; W32(esp,0x47fdd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fdd9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fddc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fdde: je 0x47fdf9
  if ((fr==0)) goto L_0047fdf9;
  // 0x47fde0: mov dword ptr [ebx], 0x46a7bb9a
  W32((uint32_t)(ebx),0x46a7bb9au);
  // 0x47fde6: mov dword ptr [ebx + 4], 0xc3ea46f0
  W32((uint32_t)(ebx+0x4u),0xc3ea46f0u);
  // 0x47fded: mov dword ptr [ebx + 8], 0x47c09480
  W32((uint32_t)(ebx+0x8u),0x47c09480u);
  // 0x47fdf4: jmp 0x47f108
  goto L_0047f108;
L_0047fdf9:;
  // 0x47fdf9: mov dword ptr [ebx], 0x469c4000
  W32((uint32_t)(ebx),0x469c4000u);
  // 0x47fdff: mov dword ptr [ebx + 4], 0xc53a89c3
  W32((uint32_t)(ebx+0x4u),0xc53a89c3u);
  // 0x47fe06: mov dword ptr [ebx + 8], 0x47c35000
  W32((uint32_t)(ebx+0x8u),0x47c35000u);
  // 0x47fe0d: jmp 0x47f108
  goto L_0047f108;
L_0047fe12:;
  // 0x47fe12: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47fe16: fcomp dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fe1c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fe1e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fe21: je 0x47f122
  if ((fr==0)) goto L_0047f122;
  // 0x47fe27: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fe2a: fcomp dword ptr [0x69070c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69070cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fe30: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fe32: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fe35: jp 0x47f0b3
  if (pf) goto L_0047f0b3;
  // 0x47fe3b: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fe3e: fcomp dword ptr [0x690708]
  { double v=(double)rt_f32(R32((uint32_t)(0x690708u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fe44: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fe46: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fe49: jne 0x47fe96
  if ((fr!=0)) goto L_0047fe96;
  // 0x47fe4b: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47fe4e: push 0xc7c35000
  { uint32_t v=0xc7c35000u; esp-=4; W32(esp,v); }
  // 0x47fe53: push 0xc7c47c00
  { uint32_t v=0xc7c47c00u; esp-=4; W32(esp,v); }
  // 0x47fe58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47fe59: call 0x47bb00
  esp-=4; W32(esp,0x47fe5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fe5e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fe61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fe63: jne 0x47fe7e
  if ((fr!=0)) goto L_0047fe7e;
  // 0x47fe65: push 0xc7bda600
  { uint32_t v=0xc7bda600u; esp-=4; W32(esp,v); }
  // 0x47fe6a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47fe6c: push 0xc7bed200
  { uint32_t v=0xc7bed200u; esp-=4; W32(esp,v); }
  // 0x47fe71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47fe72: call 0x47bb00
  esp-=4; W32(esp,0x47fe77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fe77: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fe7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fe7c: je 0x47fe96
  if ((fr==0)) goto L_0047fe96;
L_0047fe7e:;
  // 0x47fe7e: mov dword ptr [ebx], 0x4679ea00
  W32((uint32_t)(ebx),0x4679ea00u);
  // 0x47fe84: mov dword ptr [ebx + 4], 0xc4660000
  W32((uint32_t)(ebx+0x4u),0xc4660000u);
  // 0x47fe8b: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47fe8e: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x47fe91: jmp 0x47f108
  goto L_0047f108;
L_0047fe96:;
  // 0x47fe96: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47fe99: fcomp dword ptr [0x690704]
  { double v=(double)rt_f32(R32((uint32_t)(0x690704u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47fe9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47fea1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47fea4: jp 0x47f0b3
  if (pf) goto L_0047f0b3;
  // 0x47feaa: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47fead: push 0xc7c35000
  { uint32_t v=0xc7c35000u; esp-=4; W32(esp,v); }
  // 0x47feb2: push 0xc7c47c00
  { uint32_t v=0xc7c47c00u; esp-=4; W32(esp,v); }
  // 0x47feb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47feb8: call 0x47bb00
  esp-=4; W32(esp,0x47febdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47febd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fec0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fec2: jne 0x47fee1
  if ((fr!=0)) goto L_0047fee1;
  // 0x47fec4: push 0xc7bda600
  { uint32_t v=0xc7bda600u; esp-=4; W32(esp,v); }
  // 0x47fec9: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47fecb: push 0xc7bed200
  { uint32_t v=0xc7bed200u; esp-=4; W32(esp,v); }
  // 0x47fed0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47fed1: call 0x47bb00
  esp-=4; W32(esp,0x47fed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47fed6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47fed9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47fedb: je 0x47f0b3
  if ((fr==0)) goto L_0047f0b3;
L_0047fee1:;
  // 0x47fee1: mov dword ptr [ebx], 0x464e2a00
  W32((uint32_t)(ebx),0x464e2a00u);
  // 0x47fee7: mov dword ptr [ebx + 4], 0xc4660000
  W32((uint32_t)(ebx+0x4u),0xc4660000u);
  // 0x47feee: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47fef1: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x47fef4: jmp 0x47f108
  goto L_0047f108;
L_0047fef9:;
  // 0x47fef9: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47fefc: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x47ff02: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47ff05: jmp 0x47f108
  goto L_0047f108;
L_0047ff0a:;
  // 0x47ff0a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ff0c: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47ff13: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ff17: je 0x47f108
  if ((fa==fb)) goto L_0047f108;
  // 0x47ff1d: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ff22: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ff26: je 0x47f108
  if ((fa==fb)) goto L_0047f108;
  // 0x47ff2c: jmp 0x47f122
  goto L_0047f122;
L_0047ff31:;
  // 0x47ff31: cmp word ptr [ebp + 0x80], 0x205
  { uint32_t a=R16((uint32_t)(ebp+0x80u)), b=0x205u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ff3a: jne 0x47f0b3
  if ((fa!=fb)) goto L_0047f0b3;
  // 0x47ff40: jmp 0x47f122
  goto L_0047f122;
L_0047ff45:;
  // 0x47ff45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ff47: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x47ff4e: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ff52: je 0x47ff67
  if ((fa==fb)) goto L_0047ff67;
  // 0x47ff54: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x47ff56: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47ff5c: cmp dx, 0x800
  { uint32_t a=(edx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ff61: jne 0x4800af
  if ((fa!=fb)) goto L_004800af;
L_0047ff67:;
  // 0x47ff67: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47ff6a: push 0xc7c31e00
  { uint32_t v=0xc7c31e00u; esp-=4; W32(esp,v); }
  // 0x47ff6f: push 0xc7c44a00
  { uint32_t v=0xc7c44a00u; esp-=4; W32(esp,v); }
  // 0x47ff74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ff75: call 0x47bb00
  esp-=4; W32(esp,0x47ff7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ff7a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ff7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ff7f: je 0x47edd2
  if ((fr==0)) goto L_0047edd2;
  // 0x47ff85: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x47ff88: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x47ff8a: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47ff8f: jmp 0x47f127
  goto L_0047f127;
L_0047ff94:;
  // 0x47ff94: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x47ff97: fcomp dword ptr [0x690700]
  { double v=(double)rt_f32(R32((uint32_t)(0x690700u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ff9d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ff9f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ffa2: jp 0x47ffc2
  if (pf) goto L_0047ffc2;
  // 0x47ffa4: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47ffa7: push 0x46bab800
  { uint32_t v=0x46bab800u; esp-=4; W32(esp,v); }
  // 0x47ffac: push 0x46b54000
  { uint32_t v=0x46b54000u; esp-=4; W32(esp,v); }
  // 0x47ffb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47ffb2: call 0x47bb00
  esp-=4; W32(esp,0x47ffb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ffb7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ffba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ffbc: jne 0x47f108
  if ((fr!=0)) goto L_0047f108;
L_0047ffc2:;
  // 0x47ffc2: call 0x457980
  esp-=4; W32(esp,0x47ffc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ffc7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ffc9: jne 0x47f0dd
  if ((fr!=0)) goto L_0047f0dd;
  // 0x47ffcf: jmp 0x47f122
  goto L_0047f122;
L_0047ffd4:;
  // 0x47ffd4: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47ffd8: fcomp dword ptr [0x6906fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ffde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ffe0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ffe3: jp 0x480003
  if (pf) goto L_00480003;
  // 0x47ffe5: mov dword ptr [ebx], 0xc76e9d03
  W32((uint32_t)(ebx),0xc76e9d03u);
  // 0x47ffeb: mov dword ptr [ebx + 4], 0xc471c728
  W32((uint32_t)(ebx+0x4u),0xc471c728u);
  // 0x47fff2: mov dword ptr [ebx + 8], 0xc76fdcfb
  W32((uint32_t)(ebx+0x8u),0xc76fdcfbu);
  // 0x47fff9: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x47fffe: jmp 0x47f127
  goto L_0047f127;
L_00480003:;
  // 0x480003: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x480006: fcomp dword ptr [0x6906f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48000c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x48000e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480011: jne 0x47ffc2
  if ((fr!=0)) goto L_0047ffc2;
  // 0x480013: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x480016: push 0x47654c00
  { uint32_t v=0x47654c00u; esp-=4; W32(esp,v); }
  // 0x48001b: push 0x47629000
  { uint32_t v=0x47629000u; esp-=4; W32(esp,v); }
  // 0x480020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x480021: call 0x47bb00
  esp-=4; W32(esp,0x480026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480026: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480029: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48002b: je 0x47ffc2
  if ((fr==0)) goto L_0047ffc2;
  // 0x48002d: mov dword ptr [ebx], 0xc7686c00
  W32((uint32_t)(ebx),0xc7686c00u);
  // 0x480033: mov dword ptr [ebx + 4], 0xc45b4728
  W32((uint32_t)(ebx+0x4u),0xc45b4728u);
  // 0x48003a: mov dword ptr [ebx + 8], 0x47643900
  W32((uint32_t)(ebx+0x8u),0x47643900u);
  // 0x480041: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x480046: jmp 0x47f127
  goto L_0047f127;
L_0048004b:;
  // 0x48004b: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x48004e: push 0xc66f1000
  { uint32_t v=0xc66f1000u; esp-=4; W32(esp,v); }
  // 0x480053: push 0xc6787000
  { uint32_t v=0xc6787000u; esp-=4; W32(esp,v); }
  // 0x480058: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x480059: call 0x47bb00
  esp-=4; W32(esp,0x48005eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x48005e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480061: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x480063: je 0x47ffc2
  if ((fr==0)) goto L_0047ffc2;
  // 0x480069: mov dword ptr [ebx], 0xc773c000
  W32((uint32_t)(ebx),0xc773c000u);
  // 0x48006f: mov dword ptr [ebx + 4], 0xc4480000
  W32((uint32_t)(ebx+0x4u),0xc4480000u);
  // 0x480076: mov dword ptr [ebx + 8], 0xc673c000
  W32((uint32_t)(ebx+0x8u),0xc673c000u);
  // 0x48007d: mov word ptr [edi], 4
  W16((uint32_t)(edi),0x4u);
  // 0x480082: jmp 0x47f127
  goto L_0047f127;
L_00480087:;
  // 0x480087: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x480089: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x480090: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x480094: je 0x4800be
  if ((fa==fb)) goto L_004800be;
  // 0x480096: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x480098: and edx, 0xffffff00
  { uint32_t r=edx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x48009e: cmp dx, 0x800
  { uint32_t a=(edx&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4800a3: je 0x4800be
  if ((fa==fb)) goto L_004800be;
  // 0x4800a5: cmp ax, 0x203
  { uint32_t a=(eax&0xffffu), b=0x203u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4800a9: je 0x47f122
  if ((fa==fb)) goto L_0047f122;
L_004800af:;
  // 0x4800af: cmp ax, 0x101f
  { uint32_t a=(eax&0xffffu), b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4800b3: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x4800b9: jmp 0x47f122
  goto L_0047f122;
L_004800be:;
  // 0x4800be: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4800c1: fcomp dword ptr [0x6906f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4800c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4800c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4800cc: jne 0x4800f2
  if ((fr!=0)) goto L_004800f2;
  // 0x4800ce: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4800d1: push 0xc6992000
  { uint32_t v=0xc6992000u; esp-=4; W32(esp,v); }
  // 0x4800d6: push 0xc6af0000
  { uint32_t v=0xc6af0000u; esp-=4; W32(esp,v); }
  // 0x4800db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4800dc: call 0x47bb00
  esp-=4; W32(esp,0x4800e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4800e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4800e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4800e6: je 0x4800f2
  if ((fr==0)) goto L_004800f2;
  // 0x4800e8: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4800eb: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x4800ed: jmp 0x47f108
  goto L_0047f108;
L_004800f2:;
  // 0x4800f2: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4800f5: push 0xc76f7400
  { uint32_t v=0xc76f7400u; esp-=4; W32(esp,v); }
  // 0x4800fa: push 0xc7723000
  { uint32_t v=0xc7723000u; esp-=4; W32(esp,v); }
  // 0x4800ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x480100: call 0x47bb00
  esp-=4; W32(esp,0x480105u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480105: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x480108: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48010a: je 0x47f0b3
  if ((fr==0)) goto L_0047f0b3;
  // 0x480110: mov dword ptr [ebx], 0xc6bb8000
  W32((uint32_t)(ebx),0xc6bb8000u);
  // 0x480116: mov dword ptr [ebx + 4], 0xc4610000
  W32((uint32_t)(ebx+0x4u),0xc4610000u);
  // 0x48011d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x480120: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x480123: jmp 0x47f108
  goto L_0047f108;
L_00480128:;
  // 0x480128: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48012a: mov ax, word ptr [ebp + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x80u)))&0xffffu);
  // 0x480131: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x480135: je 0x480146
  if ((fa==fb)) goto L_00480146;
  // 0x480137: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x48013c: cmp ax, 0x800
  { uint32_t a=(eax&0xffffu), b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x480140: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
L_00480146:;
  // 0x480146: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x480149: fcomp dword ptr [0x6906f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906f4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x48014f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480151: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480154: jne 0x48017a
  if ((fr!=0)) goto L_0048017a;
  // 0x480156: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x480159: push 0xc68e3000
  { uint32_t v=0xc68e3000u; esp-=4; W32(esp,v); }
  // 0x48015e: push 0xc6a41000
  { uint32_t v=0xc6a41000u; esp-=4; W32(esp,v); }
  // 0x480163: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x480164: call 0x47bb00
  esp-=4; W32(esp,0x480169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x480169: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x48016c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x48016e: je 0x48017a
  if ((fr==0)) goto L_0048017a;
L_00480170:;
  // 0x480170: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x480173: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x480175: jmp 0x47f108
  goto L_0047f108;
L_0048017a:;
  // 0x48017a: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x48017d: fcomp dword ptr [0x6906f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x480183: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x480185: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x480188: jp 0x47f0b3
  if (pf) goto L_0047f0b3;
  // 0x48018e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x480191: push 0xc6a66800
  { uint32_t v=0xc6a66800u; esp-=4; W32(esp,v); }
  // 0x480196: push 0xc6ab1800
  { uint32_t v=0xc6ab1800u; esp-=4; W32(esp,v); }
  // 0x48019b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x48019c: call 0x47bb00
  esp-=4; W32(esp,0x4801a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4801a1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4801a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4801a6: je 0x47f0b3
  if ((fr==0)) goto L_0047f0b3;
  // 0x4801ac: mov dword ptr [ebx], 0xc6af0000
  W32((uint32_t)(ebx),0xc6af0000u);
  // 0x4801b2: mov dword ptr [ebx + 4], 0xc4480000
  W32((uint32_t)(ebx+0x4u),0xc4480000u);
  // 0x4801b9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4801bc: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x4801bf: jmp 0x47f108
  goto L_0047f108;
L_004801c4:;
  // 0x4801c4: cmp dword ptr [esp + 0xc0], 0x11
  { uint32_t a=R32((uint32_t)(esp+0xc0u)), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4801cc: jne 0x47f108
  if ((fa!=fb)) goto L_0047f108;
  // 0x4801d2: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4801d5: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x4801db: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4801de: jmp 0x47f108
  goto L_0047f108;
}
