#include "x86rt.h"
#include "x86_funcs.h"

void F_00540000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540000: add dword ptr [ebp + 0x31], esi
  { uint32_t a=R32((uint32_t)(ebp+0x31u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x31u),r); }
  // 0x540003: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540006: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540008: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54000a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x54000f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540010: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x540015: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x54001a: call 0x46cdf0
  esp-=4; W32(esp,0x54001fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54001f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540022: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540025: mov dword ptr [esi + 0xe4], eax
  W32((uint32_t)(esi+0xe4u),eax);
  // 0x54002b: je 0x540034
  if ((fa==fb)) goto L_00540034;
  // 0x54002d: mov byte ptr [esi + 0x132], 2
  W8((uint32_t)(esi+0x132u),0x2u);
L_00540034:;
  // 0x540034: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x540035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00540005(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540005: add al, 0x6a
  { uint32_t a=(eax&0xffu), b=0x6au; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540007: add byte ptr [edx], ch
  { uint32_t a=R8((uint32_t)(edx)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edx),r); }
  // 0x54000a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x54000f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540010: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x540015: push 0x10b
  { uint32_t v=0x10bu; esp-=4; W32(esp,v); }
  // 0x54001a: call 0x46cdf0
  esp-=4; W32(esp,0x54001fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x54001f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540022: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540025: mov dword ptr [esi + 0xe4], eax
  W32((uint32_t)(esi+0xe4u),eax);
  // 0x54002b: je 0x540034
  if ((fa==fb)) goto L_00540034;
  // 0x54002d: mov byte ptr [esi + 0x132], 2
  W8((uint32_t)(esi+0x132u),0x2u);
L_00540034:;
  // 0x540034: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x540035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00540040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540040: call 0x46e350
  esp-=4; W32(esp,0x540045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x540045: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540048: ja 0x54005b
  if ((fa>fb)) goto L_0054005b;
  // 0x54004a: movzx eax, byte ptr [eax + 0x54006c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x54006cu)));
  // 0x540051: jmp dword ptr [eax*4 + 0x540064]
  { uint32_t t=R32((uint32_t)(eax*4u+0x540064u)); switch (t) { case 0x540058u: goto L_00540058; case 0x54005bu: goto L_0054005b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00540058:;
  // 0x540058: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54005a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0054005b:;
  // 0x54005b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x540060: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0054004c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54004c: sub byte ptr [eax + eax + 0x54], 0
  { uint32_t a=R8((uint32_t)(eax+eax+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+eax+0x54u),r); }
  // 0x540051: jmp dword ptr [eax*4 + 0x540064]
  { uint32_t t=R32((uint32_t)(eax*4u+0x540064u)); switch (t) { case 0x540058u: goto L_00540058; case 0x54005bu: goto L_0054005b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00540058:;
  // 0x540058: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54005a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0054005b:;
  // 0x54005b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x540060: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00540053(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540053: test dword ptr [eax + eax + 0x54], esp
  { uint32_t r=R32((uint32_t)(eax+eax+0x54u))&esp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x540057: add byte ptr [ebx], dh
  { uint32_t a=R8((uint32_t)(ebx)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx),r); }
  // 0x540059: rol bl, 0xb8
  { uint32_t raw=(0xb8u)&31u, n=raw%8u, a=(ebx&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x54005c: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x54005e: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x540060: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00540054(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540054: add byte ptr fs:[eax + eax + 0x33], dl
  { uint32_t a=R8((c->fs_base+(uint32_t)(eax+eax+0x33u))), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((c->fs_base+(uint32_t)(eax+eax+0x33u)),r); }
  // 0x540059: rol bl, 0xb8
  { uint32_t raw=(0xb8u)&31u, n=raw%8u, a=(ebx&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x54005c: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x54005e: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x540060: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00540090(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540090: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x540092: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x540094: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x540097: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x54009a: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x54009d: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x5400a0: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5400a2: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5400a4: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5400a6: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5400a8: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5400aa: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5400ac: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5400ae: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5400b0: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5400b2: fsqrt 
  y3=sqrt(y3);
  // 0x5400b4: fstp st(2)
  y1=y3; (void)0;
  // 0x5400b6: fstp st(0)
  y2=y2; (void)0;
  // 0x5400b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00540108(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540108: add al, 0xd8
  { uint32_t a=(eax&0xffu), b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54010a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54010b: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54010d: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x54010e: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540110: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x540111: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540113: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x540114: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540116: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x540117: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540119: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x54011a: or al, 0xd8
  { uint32_t r=(eax&0xffu)|0xd8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54011c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54011d: or al, 0xd9
  { uint32_t r=(eax&0xffu)|0xd9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54011f: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x540120: or al, 0xc3
  { uint32_t r=(eax&0xffu)|0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x540122: nop 
  // 0x540123: nop 
  // 0x540124: nop 
  // 0x540125: nop 
  // 0x540126: nop 
  // 0x540127: nop 
  // 0x540128: nop 
  // 0x540129: nop 
  // 0x54012a: nop 
  // 0x54012b: nop 
  // 0x54012c: nop 
  // 0x54012d: nop 
  // 0x54012e: nop 
  // 0x54012f: nop 
  // 0x540130: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x540134: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x540136: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x540138: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x54013c: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x54013f: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x540142: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x540146: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x540149: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x54014c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x540150: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x540153: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x540156: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00540160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540160: sub esp, 0x120
  { uint32_t a=esp, b=0x120u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540166: mov eax, dword ptr [esp + 0x12c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x54016d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54016e: mov ebx, dword ptr [eax + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x540171: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x540172: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540173: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540174: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x540177: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x54017c: lea edi, [esp + 0xf0]
  edi=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x540183: mov dword ptr [esp + 0x50], 0x43fa0000
  W32((uint32_t)(esp+0x50u),0x43fa0000u);
  // 0x54018b: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x540193: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x54019b: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x5401a3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5401a5: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5401aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005401b0:;
  // 0x5401b0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5401b1: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5401b4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5401b7: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5401ba: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5401bd: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5401c0: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5401c3: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5401c6: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5401c9: jne 0x5401b0
  if (!zf) goto L_005401b0;
  // 0x5401cb: cmp dword ptr [esp + 0x140], 0x91
  { uint32_t a=R32((uint32_t)(esp+0x140u)), b=0x91u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5401d6: lea ebp, [ebx + 8]
  ebp=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5401d9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5401de: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5401e0: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5401e7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5401e9: je 0x5402fe
  if (zf) goto L_005402fe;
  // 0x5401ef: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x5401f2: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5401f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5401f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5401f8: call 0x60bf30
  esp-=4; W32(esp,0x5401fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5401fd: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x540201: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540202: lea ecx, [esp + 0xfc]
  ecx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x540209: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54020a: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54020e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54020f: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x54021a: mov dword ptr [esp + 0xf8], 0
  W32((uint32_t)(esp+0xf8u),0x0u);
  // 0x540225: mov dword ptr [esp + 0xf4], 0
  W32((uint32_t)(esp+0xf4u),0x0u);
  // 0x540230: mov dword ptr [esp + 0x100], 0x3f800000
  W32((uint32_t)(esp+0x100u),0x3f800000u);
  // 0x54023b: call 0x60bec0
  esp-=4; W32(esp,0x540240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540240: mov ecx, dword ptr [esp + 0x148]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x148u)));
  // 0x540247: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x54024b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54024c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54024d: call 0x60bf30
  esp-=4; W32(esp,0x540252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540252: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x540256: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540257: lea eax, [esp + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x54025e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54025f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x540263: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540264: call 0x60bec0
  esp-=4; W32(esp,0x540269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540269: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x54026d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x54026f: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x540273: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540274: lea ecx, [esp + 0x11c]
  ecx=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x54027b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x54027f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540280: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x540284: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x540287: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x54028b: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x54028f: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x540292: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x540296: mov edx, dword ptr [ebx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x540299: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x54029d: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5402a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5402a2: call 0x60bec0
  esp-=4; W32(esp,0x5402a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5402a7: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5402ab: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x5402af: mov esi, dword ptr [esp + 0x16c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x16cu)));
  // 0x5402b6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5402b9: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5402bd: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5402c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5402c2: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5402c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5402c7: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5402cb: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5402cf: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5402d3: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5402d7: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5402db: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5402df: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5402e3: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5402e7: call 0x62a5f0
  esp-=4; W32(esp,0x5402ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5402ec: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5402f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5402f1: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5402f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5402f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5402f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5402f7: add esp, 0x120
  { uint32_t a=esp, b=0x120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5402fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005402fe:;
  // 0x5402fe: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x540302: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x540303: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540304: mov dword ptr [esp + 0x68], 0x431011ec
  W32((uint32_t)(esp+0x68u),0x431011ecu);
  // 0x54030c: mov dword ptr [esp + 0x6c], 0x4316e28f
  W32((uint32_t)(esp+0x6cu),0x4316e28fu);
  // 0x540314: mov dword ptr [esp + 0x70], 0x411628f6
  W32((uint32_t)(esp+0x70u),0x411628f6u);
  // 0x54031c: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x540324: mov dword ptr [esp + 0x48], 0x42ca147b
  W32((uint32_t)(esp+0x48u),0x42ca147bu);
  // 0x54032c: mov dword ptr [esp + 0x4c], 0x42a12666
  W32((uint32_t)(esp+0x4cu),0x42a12666u);
  // 0x540334: mov dword ptr [esp + 0x50], 0x41163d71
  W32((uint32_t)(esp+0x50u),0x41163d71u);
  // 0x54033c: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x540344: call 0x60bf10
  esp-=4; W32(esp,0x540349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540349: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x54034d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54034e: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x540352: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540353: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x540357: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540358: mov dword ptr [esp + 0xb4], 0
  W32((uint32_t)(esp+0xb4u),0x0u);
  // 0x540363: mov dword ptr [esp + 0xb8], 0
  W32((uint32_t)(esp+0xb8u),0x0u);
  // 0x54036e: mov dword ptr [esp + 0xbc], 0
  W32((uint32_t)(esp+0xbcu),0x0u);
  // 0x540379: mov dword ptr [esp + 0xc0], 0x3f800000
  W32((uint32_t)(esp+0xc0u),0x3f800000u);
  // 0x540384: call 0x60bec0
  esp-=4; W32(esp,0x540389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540389: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x54038c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54038d: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x540391: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540392: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x540396: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540397: call 0x60bee0
  esp-=4; W32(esp,0x54039cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54039c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5403a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5403a1: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5403a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5403a9: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5403ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5403ae: call 0x60bec0
  esp-=4; W32(esp,0x5403b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5403b3: lea edx, [esp + 0x9c]
  edx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x5403ba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5403bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5403bc: call 0x60bf10
  esp-=4; W32(esp,0x5403c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5403c1: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5403c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5403c9: lea ecx, [esp + 0xa8]
  ecx=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x5403d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5403d1: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5403d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5403d6: mov dword ptr [esp + 0xe0], 0
  W32((uint32_t)(esp+0xe0u),0x0u);
  // 0x5403e1: mov dword ptr [esp + 0xe4], 0
  W32((uint32_t)(esp+0xe4u),0x0u);
  // 0x5403ec: mov dword ptr [esp + 0xe8], 0
  W32((uint32_t)(esp+0xe8u),0x0u);
  // 0x5403f7: mov dword ptr [esp + 0xec], 0x3f800000
  W32((uint32_t)(esp+0xecu),0x3f800000u);
  // 0x540402: call 0x60bec0
  esp-=4; W32(esp,0x540407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540407: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54040a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54040b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54040f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540410: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x540414: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540415: call 0x60bee0
  esp-=4; W32(esp,0x54041au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54041a: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x54041e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54041f: lea eax, [esp + 0x100]
  eax=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x540426: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540427: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54042b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54042c: call 0x60bec0
  esp-=4; W32(esp,0x540431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540431: mov eax, dword ptr [esp + 0x14c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14cu)));
  // 0x540438: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x54043c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54043d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54043e: call 0x60bf30
  esp-=4; W32(esp,0x540443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540443: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x540447: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x54044b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54044e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x540452: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x540456: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x54045a: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x54045e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x540462: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x540466: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x54046a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x54046e: mov esi, dword ptr [esp + 0x138]
  esi=(uint32_t)(R32((uint32_t)(esp+0x138u)));
  // 0x540475: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x540479: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x54047d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54047e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54047f: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x540483: call 0x62a5f0
  esp-=4; W32(esp,0x540488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540488: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x54048c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54048d: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x540490: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x540491: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x540492: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x540493: add esp, 0x120
  { uint32_t a=esp, b=0x120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540499: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00540205(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540205: cld 
  c->df=0;
  // 0x540206: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x540208: add byte ptr [ecx - 0x73], dl
  { uint32_t a=R8((uint32_t)(ecx+0xffffff8du)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0xffffff8du),r); }
  // 0x54020b: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x54020c: and al, 0x30
  { uint32_t r=(eax&0xffu)&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54020e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54020f: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x54021a: mov dword ptr [esp + 0xf8], 0
  W32((uint32_t)(esp+0xf8u),0x0u);
  // 0x540225: mov dword ptr [esp + 0xf4], 0
  W32((uint32_t)(esp+0xf4u),0x0u);
  // 0x540230: mov dword ptr [esp + 0x100], 0x3f800000
  W32((uint32_t)(esp+0x100u),0x3f800000u);
  // 0x54023b: call 0x60bec0
  esp-=4; W32(esp,0x540240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540240: mov ecx, dword ptr [esp + 0x148]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x148u)));
  // 0x540247: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x54024b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54024c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54024d: call 0x60bf30
  esp-=4; W32(esp,0x540252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540252: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x540256: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540257: lea eax, [esp + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x54025e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54025f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x540263: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540264: call 0x60bec0
  esp-=4; W32(esp,0x540269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540269: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x54026d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x54026f: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x540273: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540274: lea ecx, [esp + 0x11c]
  ecx=(uint32_t)((uint32_t)(esp+0x11cu));
  // 0x54027b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x54027f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540280: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x540284: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x540287: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x54028b: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x54028f: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x540292: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x540296: mov edx, dword ptr [ebx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x540299: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x54029d: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5402a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5402a2: call 0x60bec0
  esp-=4; W32(esp,0x5402a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5402a7: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5402ab: fsub dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1-v; }
  // 0x5402af: mov esi, dword ptr [esp + 0x16c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x16cu)));
  // 0x5402b6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5402b9: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5402bd: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5402c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5402c2: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5402c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5402c7: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5402cb: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5402cf: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5402d3: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5402d7: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5402db: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5402df: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x5402e3: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5402e7: call 0x62a5f0
  esp-=4; W32(esp,0x5402ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5402ec: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5402f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5402f1: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5402f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5402f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5402f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5402f7: add esp, 0x120
  { uint32_t a=esp, b=0x120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5402fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005404a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5404a0: mov ax, word ptr [esi + 0x156]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x156u)))&0xffffu);
  // 0x5404a7: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5404ab: jne 0x5404d6
  if ((fa!=fb)) goto L_005404d6;
  // 0x5404ad: call 0x60d8e0
  esp-=4; W32(esp,0x5404b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5404b2: fadd dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1+v; }
  // 0x5404b5: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x5404b8: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5404be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5404c0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5404c3: jne 0x540500
  if ((fr!=0)) goto L_00540500;
  // 0x5404c5: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x5404ce: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x5404d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005404d6:;
  // 0x5404d6: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5404da: jne 0x540500
  if ((fa!=fb)) goto L_00540500;
  // 0x5404dc: call 0x60d8e0
  esp-=4; W32(esp,0x5404e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5404e1: fadd dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=y1+v; }
  // 0x5404e4: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x5404e7: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5404ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5404ef: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5404f2: jne 0x540500
  if ((fr!=0)) goto L_00540500;
  // 0x5404f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5404f6: mov word ptr [esi + 0x156], ax
  W16((uint32_t)(esi+0x156u),(eax&0xffffu));
  // 0x5404fd: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
L_00540500:;
  // 0x540500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00540510(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x540510: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540511: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x540512: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540513: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x540515: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540518: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540519: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54051a: call 0x4b6810
  esp-=4; W32(esp,0x54051fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54051f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540522: lea edi, [ebp + 0x134]
  edi=(uint32_t)((uint32_t)(ebp+0x134u));
  // 0x540528: call 0x60d8e0
  esp-=4; W32(esp,0x54052du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54052d: fadd dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=y1+v; }
  // 0x540533: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x54053a: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54053d: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
  // 0x540543: ja 0x541402
  if ((fa>fb)) goto L_00541402;
  // 0x540549: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54054a: jmp dword ptr [eax*4 + 0x541428]
  { uint32_t t=R32((uint32_t)(eax*4u+0x541428u)); switch (t) { case 0x540551u: goto L_00540551; case 0x5405ccu: goto L_005405cc; case 0x540c86u: goto L_00540c86; case 0x540d4fu: goto L_00540d4f; case 0x540e42u: goto L_00540e42; case 0x540fe7u: goto L_00540fe7; case 0x5410a7u: goto L_005410a7; case 0x5412bcu: goto L_005412bc; case 0x54137cu: goto L_0054137c; case 0x541401u: goto L_00541401; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00540551:;
  // 0x540551: call 0x60d8e0
  esp-=4; W32(esp,0x540556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540556: fmul dword ptr [esi + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa4u))); y1=y1*v; }
  // 0x54055c: fcom dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); rt_fcom(c, y1, v);  }
  // 0x54055f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x540561: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540564: jp 0x540570
  if (pf) goto L_00540570;
  // 0x540566: fld dword ptr [esi + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x540569: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x54056b: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x54056e: jmp 0x540577
  goto L_00540577;
L_00540570:;
  // 0x540570: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
L_00540577:;
  // 0x540577: fstp st(0)
  y1=y1; (void)0;
  // 0x540579: call 0x60d8e0
  esp-=4; W32(esp,0x54057eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54057e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540581: fmul dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y1=y1*v; }
  // 0x540587: fld dword ptr [ecx + 0x184]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x54058d: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y2, v); (void)0; }
  // 0x540593: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x540595: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540598: jne 0x5405ca
  if ((fr!=0)) goto L_005405ca;
  // 0x54059a: fadd dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); y1=y1+v; }
  // 0x5405a0: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x5405a6: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5405a9: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x5405af: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5405b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5405b7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5405ba: jp 0x5405cc
  if (pf) goto L_005405cc;
  // 0x5405bc: mov eax, dword ptr [ecx + 0x184]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x184u)));
  // 0x5405c2: mov dword ptr [ecx + 0x180], eax
  W32((uint32_t)(ecx+0x180u),eax);
  // 0x5405c8: jmp 0x5405cc
  goto L_005405cc;
L_005405ca:;
  // 0x5405ca: fstp st(0)
  y1=y1; (void)0;
L_005405cc:;
  // 0x5405cc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5405ce: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5405d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5405d3: call 0x46e4f0
  esp-=4; W32(esp,0x5405d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5405d8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5405db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5405dc: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5405df: ja 0x541401
  if ((fa>fb)) goto L_00541401;
  // 0x5405e5: jmp dword ptr [eax*4 + 0x54145c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54145cu)); switch (t) { case 0x5405ecu: goto L_005405ec; case 0x540706u: goto L_00540706; case 0x540806u: goto L_00540806; case 0x5408beu: goto L_005408be; case 0x54096cu: goto L_0054096c; case 0x540a53u: goto L_00540a53; case 0x540b04u: goto L_00540b04; case 0x540b9au: goto L_00540b9a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005405ec:;
  // 0x5405ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5405ed: call 0x4a3250
  esp-=4; W32(esp,0x5405f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5405f2: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5405f5: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5405f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5405fb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5405fd: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540600: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540603: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540606: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540609: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x54060f: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x540612: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540618: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x54061c: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x540623: call 0x53fd90
  esp-=4; W32(esp,0x540628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540628: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54062a: mov ebx, 0x25
  ebx=(uint32_t)(0x25u);
  // 0x54062f: je 0x5406af
  if ((fr==0)) goto L_005406af;
  // 0x540631: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540634: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540635: call 0x60bae0
  esp-=4; W32(esp,0x54063au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54063a: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x54063d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540640: call 0x60baa0
  esp-=4; W32(esp,0x540645u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540645: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x540647: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54064a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540650: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540652: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540655: jp 0x54065b
  if (pf) goto L_0054065b;
  // 0x540657: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x540659: jmp 0x54065d
  goto L_0054065d;
L_0054065b:;
  // 0x54065b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
L_0054065d:;
  // 0x54065d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54065e: call 0x5d2550
  esp-=4; W32(esp,0x540663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540663: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540666: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x540668: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540669: call 0x5d2530
  esp-=4; W32(esp,0x54066eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54066e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x540670: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540673: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x54067c: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x54067f: cmp word ptr [edi + 0x20], bx
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540683: jne 0x540693
  if ((fa!=fb)) goto L_00540693;
  // 0x540685: mov eax, 0xfffffc00
  eax=(uint32_t)(0xfffffc00u);
  // 0x54068a: mov word ptr [esi + 0x10a], ax
  W16((uint32_t)(esi+0x10au),(eax&0xffffu));
  // 0x540691: jmp 0x54069c
  goto L_0054069c;
L_00540693:;
  // 0x540693: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
L_0054069c:;
  // 0x54069c: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54069f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5406a0: mov word ptr [esi + 0x108], ax
  W16((uint32_t)(esi+0x108u),(eax&0xffffu));
  // 0x5406a7: call 0x472fe0
  esp-=4; W32(esp,0x5406acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5406ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005406af:;
  // 0x5406af: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x5406b5: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5406bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5406bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5406c0: jne 0x5406e8
  if ((fr!=0)) goto L_005406e8;
  // 0x5406c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5406c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5406c6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5406cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5406cc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5406d1: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5406d6: call 0x46cdf0
  esp-=4; W32(esp,0x5406dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5406db: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5406de: mov dword ptr [esi + 0xd8], 0
  W32((uint32_t)(esi+0xd8u),0x0u);
L_005406e8:;
  // 0x5406e8: cmp word ptr [edi + 0x20], bx
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5406ec: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5406ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5406f1: jne 0x5407f6
  if ((fa!=fb)) goto L_005407f6;
  // 0x5406f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5406f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5406f9: call 0x5b5820
  esp-=4; W32(esp,0x5406feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5406fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540701: jmp 0x541401
  goto L_00541401;
L_00540706:;
  // 0x540706: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540707: call 0x4a3250
  esp-=4; W32(esp,0x54070cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54070c: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x54070f: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540712: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540715: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x540717: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x54071a: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x54071d: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540720: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540723: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x540729: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x54072c: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540732: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540736: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x54073d: call 0x53fd90
  esp-=4; W32(esp,0x540742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540742: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x540744: je 0x5407bd
  if ((fr==0)) goto L_005407bd;
  // 0x540746: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540749: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54074a: call 0x60bae0
  esp-=4; W32(esp,0x54074fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54074f: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x540752: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540755: call 0x60baa0
  esp-=4; W32(esp,0x54075au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54075a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54075d: cmp word ptr [esi + 0x14e], 4
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540765: je 0x5413ff
  if ((fa==fb)) goto L_005413ff;
  // 0x54076b: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x54076d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540773: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540775: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540778: jp 0x54077e
  if (pf) goto L_0054077e;
  // 0x54077a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x54077c: jmp 0x540780
  goto L_00540780;
L_0054077e:;
  // 0x54077e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
L_00540780:;
  // 0x540780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540781: call 0x5d2550
  esp-=4; W32(esp,0x540786u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540786: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540789: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54078b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54078c: call 0x5d2530
  esp-=4; W32(esp,0x540791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540791: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540794: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x540796: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540797: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5407a0: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5407a3: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x5407ac: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x5407b3: call 0x472fe0
  esp-=4; W32(esp,0x5407b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5407b8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5407bb: jmp 0x5407bf
  goto L_005407bf;
L_005407bd:;
  // 0x5407bd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005407bf:;
  // 0x5407bf: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x5407c5: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5407cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5407cd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5407d0: jne 0x5407f2
  if ((fr!=0)) goto L_005407f2;
  // 0x5407d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5407d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5407d4: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5407d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5407da: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5407df: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5407e4: call 0x46cdf0
  esp-=4; W32(esp,0x5407e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5407e9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5407ec: mov dword ptr [esi + 0xd8], ebx
  W32((uint32_t)(esi+0xd8u),ebx);
L_005407f2:;
  // 0x5407f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5407f3: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
L_005407f6:;
  // 0x5407f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5407f7: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5407f9: call 0x53fd50
  esp-=4; W32(esp,0x5407feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5407fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540801: jmp 0x541401
  goto L_00541401;
L_00540806:;
  // 0x540806: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540807: call 0x4a3250
  esp-=4; W32(esp,0x54080cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54080c: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x54080f: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540812: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540815: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x540817: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x54081a: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x54081d: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540820: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540823: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x540829: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x54082c: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540832: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540836: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x54083d: call 0x53fd90
  esp-=4; W32(esp,0x540842u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540842: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x540844: je 0x5407bd
  if ((fr==0)) goto L_005407bd;
  // 0x54084a: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x54084d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54084e: call 0x60bae0
  esp-=4; W32(esp,0x540853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540853: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x540856: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540859: call 0x60baa0
  esp-=4; W32(esp,0x54085eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54085e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x540860: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x540864: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540865: call 0x5d2530
  esp-=4; W32(esp,0x54086au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54086a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x54086e: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x540870: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540873: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x54087c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540882: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540884: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540887: jp 0x54088d
  if (pf) goto L_0054088d;
  // 0x540889: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x54088b: jmp 0x54088f
  goto L_0054088f;
L_0054088d:;
  // 0x54088d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_0054088f:;
  // 0x54088f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540890: call 0x5d2550
  esp-=4; W32(esp,0x540895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540895: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540898: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54089b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54089d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54089e: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x5408a5: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x5408ae: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5408b1: call 0x472fe0
  esp-=4; W32(esp,0x5408b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5408b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5408b9: jmp 0x5407bf
  goto L_005407bf;
L_005408be:;
  // 0x5408be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5408bf: call 0x4a3250
  esp-=4; W32(esp,0x5408c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5408c4: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5408c7: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5408ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5408cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5408cf: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5408d2: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x5408d5: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x5408d8: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5408db: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x5408e1: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x5408e4: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x5408ea: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5408ee: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x5408f5: call 0x53fd90
  esp-=4; W32(esp,0x5408fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5408fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5408fc: je 0x5407bd
  if ((fr==0)) goto L_005407bd;
  // 0x540902: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540905: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540906: call 0x60bae0
  esp-=4; W32(esp,0x54090bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54090b: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x54090e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540911: call 0x60baa0
  esp-=4; W32(esp,0x540916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540916: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54091c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54091f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540921: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540924: jne 0x54092a
  if ((fr!=0)) goto L_0054092a;
  // 0x540926: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x540928: jmp 0x54092c
  goto L_0054092c;
L_0054092a:;
  // 0x54092a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
L_0054092c:;
  // 0x54092c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54092d: call 0x5d2550
  esp-=4; W32(esp,0x540932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540932: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540935: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x540937: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540938: call 0x5d2530
  esp-=4; W32(esp,0x54093du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54093d: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540940: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x540942: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540943: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x54094c: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x54094f: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x540958: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x54095f: call 0x472fe0
  esp-=4; W32(esp,0x540964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540964: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540967: jmp 0x5407bf
  goto L_005407bf;
L_0054096c:;
  // 0x54096c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54096d: call 0x4a3250
  esp-=4; W32(esp,0x540972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540972: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540975: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540978: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54097b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x54097d: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540980: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540983: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540986: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540989: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x54098f: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x540992: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540998: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x54099c: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x5409a3: call 0x53fd90
  esp-=4; W32(esp,0x5409a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5409a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5409aa: je 0x540d01
  if ((fr==0)) goto L_00540d01;
  // 0x5409b0: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5409b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5409b4: call 0x60bae0
  esp-=4; W32(esp,0x5409b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5409b9: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x5409bc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5409bf: call 0x60baa0
  esp-=4; W32(esp,0x5409c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5409c4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5409ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5409cd: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5409d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5409d4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5409d7: jne 0x5409ef
  if ((fr!=0)) goto L_005409ef;
  // 0x5409d9: cmp word ptr [esi + 0x14e], bx
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5409e0: je 0x5409ef
  if ((fa==fb)) goto L_005409ef;
  // 0x5409e2: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5409e4: fstp st(0)
  y1=y1; (void)0;
  // 0x5409e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5409e7: call 0x5d2550
  esp-=4; W32(esp,0x5409ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5409ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5409ed: jmp 0x540a18
  goto L_00540a18;
L_005409ef:;
  // 0x5409ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5409f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5409f7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5409fa: jp 0x541401
  if (pf) goto L_00541401;
  // 0x540a00: cmp word ptr [esi + 0x14e], 3
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540a08: je 0x541401
  if ((fa==fb)) goto L_00541401;
  // 0x540a0e: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x540a10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540a11: call 0x5d2550
  esp-=4; W32(esp,0x540a16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a16: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_00540a18:;
  // 0x540a18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540a19: call 0x5d2530
  esp-=4; W32(esp,0x540a1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a1e: mov ecx, 0xfffffe00
  ecx=(uint32_t)(0xfffffe00u);
  // 0x540a23: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540a26: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540a29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540a2a: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x540a31: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x540a38: mov word ptr [esi + 0x10a], cx
  W16((uint32_t)(esi+0x10au),(ecx&0xffffu));
  // 0x540a3f: mov word ptr [esi + 0x108], cx
  W16((uint32_t)(esi+0x108u),(ecx&0xffffu));
  // 0x540a46: call 0x472fe0
  esp-=4; W32(esp,0x540a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a4b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540a4e: jmp 0x540d01
  goto L_00540d01;
L_00540a53:;
  // 0x540a53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540a54: call 0x4a3250
  esp-=4; W32(esp,0x540a59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a59: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540a5c: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540a5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540a62: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x540a64: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540a67: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540a6a: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540a6d: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540a70: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x540a76: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x540a79: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540a7f: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540a83: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x540a8a: call 0x53fd90
  esp-=4; W32(esp,0x540a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x540a91: je 0x5407bd
  if ((fr==0)) goto L_005407bd;
  // 0x540a97: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x540a99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540a9a: call 0x5d2550
  esp-=4; W32(esp,0x540a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540a9f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x540aa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540aa2: call 0x5d2530
  esp-=4; W32(esp,0x540aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540aa7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x540aa9: mov ecx, 0xfffffe00
  ecx=(uint32_t)(0xfffffe00u);
  // 0x540aae: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x540ab7: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x540aba: mov word ptr [esi + 0x10a], cx
  W16((uint32_t)(esi+0x10au),(ecx&0xffffu));
  // 0x540ac1: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540ac5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540ac8: cmp ax, 0x21
  { uint32_t a=(eax&0xffffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540acc: je 0x540aec
  if ((fa==fb)) goto L_00540aec;
  // 0x540ace: cmp ax, 0x24
  { uint32_t a=(eax&0xffffu), b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540ad2: je 0x540aec
  if ((fa==fb)) goto L_00540aec;
  // 0x540ad4: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540ad7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540ad8: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x540adf: call 0x472fe0
  esp-=4; W32(esp,0x540ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ae4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540ae7: jmp 0x5407bf
  goto L_005407bf;
L_00540aec:;
  // 0x540aec: mov word ptr [esi + 0x108], cx
  W16((uint32_t)(esi+0x108u),(ecx&0xffffu));
  // 0x540af3: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540af6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540af7: call 0x472fe0
  esp-=4; W32(esp,0x540afcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540afc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540aff: jmp 0x5407bf
  goto L_005407bf;
L_00540b04:;
  // 0x540b04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540b05: call 0x4a3250
  esp-=4; W32(esp,0x540b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540b0a: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540b0d: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540b10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540b13: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x540b15: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540b18: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540b1b: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540b1e: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540b21: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x540b27: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x540b2a: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540b30: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540b34: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x540b3b: call 0x53fd90
  esp-=4; W32(esp,0x540b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540b40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x540b42: je 0x540d01
  if ((fr==0)) goto L_00540d01;
  // 0x540b48: cmp word ptr [esi + 0x14e], 4
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540b50: je 0x541401
  if ((fa==fb)) goto L_00541401;
  // 0x540b56: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x540b58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540b59: call 0x5d2550
  esp-=4; W32(esp,0x540b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540b5e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x540b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540b61: call 0x5d2530
  esp-=4; W32(esp,0x540b66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540b66: mov ecx, 0xfffffe00
  ecx=(uint32_t)(0xfffffe00u);
  // 0x540b6b: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540b6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540b6f: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x540b78: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x540b7f: mov word ptr [esi + 0x10a], cx
  W16((uint32_t)(esi+0x10au),(ecx&0xffffu));
  // 0x540b86: mov word ptr [esi + 0x108], cx
  W16((uint32_t)(esi+0x108u),(ecx&0xffffu));
  // 0x540b8d: call 0x472fe0
  esp-=4; W32(esp,0x540b92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540b92: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540b95: jmp 0x540d01
  goto L_00540d01;
L_00540b9a:;
  // 0x540b9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540b9b: call 0x4a3250
  esp-=4; W32(esp,0x540ba0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ba0: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540ba3: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540ba6: lea ebx, [edi + 0x10]
  ebx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540ba9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x540baa: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540bad: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540bb0: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540bb3: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540bb6: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x540bbc: fadd dword ptr [edi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x2cu))); y1=y1+v; }
  // 0x540bbf: fstp dword ptr [esi + 0xd0]
  W32((uint32_t)(esi+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x540bc5: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540bc9: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x540bd0: call 0x60bae0
  esp-=4; W32(esp,0x540bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540bd5: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x540bd8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540bdb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540bde: call 0x60baa0
  esp-=4; W32(esp,0x540be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540be3: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x540be5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540be8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540bee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540bf0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540bf3: jp 0x540bf9
  if (pf) goto L_00540bf9;
  // 0x540bf5: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x540bf7: jmp 0x540bfb
  goto L_00540bfb;
L_00540bf9:;
  // 0x540bf9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_00540bfb:;
  // 0x540bfb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540bfc: call 0x5d2550
  esp-=4; W32(esp,0x540c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c01: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540c04: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x540c06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540c07: call 0x5d2530
  esp-=4; W32(esp,0x540c0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c0c: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540c0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540c10: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x540c19: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x540c20: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x540c29: call 0x472fe0
  esp-=4; W32(esp,0x540c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c2e: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x540c35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540c37: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00540c39:;
  // 0x540c39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540c3a: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x540c3c: call 0x53fd50
  esp-=4; W32(esp,0x540c41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c41: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00540c44:;
  // 0x540c44: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x540c4a: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540c50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540c52: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540c55: jne 0x541401
  if ((fr!=0)) goto L_00541401;
  // 0x540c5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540c5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540c5f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x540c64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x540c65: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x540c6a: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x540c6f: call 0x46cdf0
  esp-=4; W32(esp,0x540c74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c74: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540c77: mov dword ptr [esi + 0xd8], 0
  W32((uint32_t)(esi+0xd8u),0x0u);
  // 0x540c81: jmp 0x541401
  goto L_00541401;
L_00540c86:;
  // 0x540c86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x540c88: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540c8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540c8d: call 0x46e4f0
  esp-=4; W32(esp,0x540c92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540c92: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540c95: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540c98: ja 0x540ce4
  if ((fa>fb)) goto L_00540ce4;
  // 0x540c9a: movzx ecx, byte ptr [eax + 0x541488]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x541488u)));
  // 0x540ca1: jmp dword ptr [ecx*4 + 0x54147c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x54147cu)); switch (t) { case 0x540ca8u: goto L_00540ca8; case 0x540ce4u: goto L_00540ce4; case 0x541401u: goto L_00541401; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00540ca8:;
  // 0x540ca8: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540cab: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540cae: fst dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1));
  // 0x540cb1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540cb7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540cb9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540cbc: jp 0x540cc5
  if (pf) goto L_00540cc5;
  // 0x540cbe: mov dword ptr [edi + 0x4c], 0x3f800000
  W32((uint32_t)(edi+0x4cu),0x3f800000u);
L_00540cc5:;
  // 0x540cc5: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540cca: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540ccd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540ccf: jne 0x541176
  if ((fa!=fb)) goto L_00541176;
  // 0x540cd5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540cd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540cd7: call 0x5b5820
  esp-=4; W32(esp,0x540cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540cdc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540cdf: jmp 0x540c44
  goto L_00540c44;
L_00540ce4:;
  // 0x540ce4: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540ce7: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540cea: fst dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1));
  // 0x540ced: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540cf3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540cf5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540cf8: jp 0x540d01
  if (pf) goto L_00540d01;
  // 0x540cfa: mov dword ptr [edi + 0x4c], 0x3f800000
  W32((uint32_t)(edi+0x4cu),0x3f800000u);
L_00540d01:;
  // 0x540d01: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x540d07: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540d0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540d0f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540d12: jne 0x540d3a
  if ((fr!=0)) goto L_00540d3a;
  // 0x540d14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540d16: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540d18: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x540d1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x540d1e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x540d23: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x540d28: call 0x46cdf0
  esp-=4; W32(esp,0x540d2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540d2d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540d30: mov dword ptr [esi + 0xd8], 0
  W32((uint32_t)(esi+0xd8u),0x0u);
L_00540d3a:;
  // 0x540d3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540d3c: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540d3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540d40: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x540d42: call 0x53fd50
  esp-=4; W32(esp,0x540d47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540d47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540d4a: jmp 0x541401
  goto L_00541401;
L_00540d4f:;
  // 0x540d4f: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540d53: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d57: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d59: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d5d: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d5f: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d63: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d65: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d69: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d6b: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d6f: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d71: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d75: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d77: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d7b: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d7d: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d81: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d83: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d87: je 0x540d93
  if ((fa==fb)) goto L_00540d93;
  // 0x540d89: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540d8d: jne 0x541401
  if ((fa!=fb)) goto L_00541401;
L_00540d93:;
  // 0x540d93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540d94: call 0x4a3250
  esp-=4; W32(esp,0x540d99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540d99: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540d9c: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540d9f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540da2: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540da5: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x540da8: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x540dab: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x540dae: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540db2: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x540db9: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540dc1: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x540dc8: jb 0x541401
  if ((fa<fb)) goto L_00541401;
  // 0x540dce: lea ebx, [edi + 0x10]
  ebx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540dd1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x540dd2: mov word ptr [esi + 0x10c], 0
  W16((uint32_t)(esi+0x10cu),0x0u);
  // 0x540ddb: call 0x60bae0
  esp-=4; W32(esp,0x540de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540de0: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x540de3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x540de6: call 0x60baa0
  esp-=4; W32(esp,0x540debu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540deb: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x540ded: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540df0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540df6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540df8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540dfb: jp 0x540e01
  if (pf) goto L_00540e01;
  // 0x540dfd: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x540dff: jmp 0x540e03
  goto L_00540e03;
L_00540e01:;
  // 0x540e01: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_00540e03:;
  // 0x540e03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540e04: call 0x5d2550
  esp-=4; W32(esp,0x540e09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540e09: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540e0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540e0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540e10: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x540e19: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x540e20: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x540e29: call 0x472fe0
  esp-=4; W32(esp,0x540e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540e2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540e30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540e31: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x540e33: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x540e35: call 0x53fd50
  esp-=4; W32(esp,0x540e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540e3a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540e3d: jmp 0x540c44
  goto L_00540c44;
L_00540e42:;
  // 0x540e42: call 0x60d8e0
  esp-=4; W32(esp,0x540e47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x540e47: fmul dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y1=y1*v; }
  // 0x540e4d: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540e50: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x540e52: fld dword ptr [ecx + 0x184]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x540e58: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y2, v); (void)0; }
  // 0x540e5e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x540e60: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540e63: jne 0x540e95
  if ((fr!=0)) goto L_00540e95;
  // 0x540e65: fadd dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); y1=y1+v; }
  // 0x540e6b: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x540e71: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x540e74: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x540e7a: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x540e80: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x540e82: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x540e85: jp 0x540e97
  if (pf) goto L_00540e97;
  // 0x540e87: mov edx, dword ptr [ecx + 0x184]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x184u)));
  // 0x540e8d: mov dword ptr [ecx + 0x180], edx
  W32((uint32_t)(ecx+0x180u),edx);
  // 0x540e93: jmp 0x540e97
  goto L_00540e97;
L_00540e95:;
  // 0x540e95: fstp st(0)
  y1=y1; (void)0;
L_00540e97:;
  // 0x540e97: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x540e99: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540e9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540e9e: call 0x46e4f0
  esp-=4; W32(esp,0x540ea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ea3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540ea6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x540ea7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540eaa: ja 0x541401
  if ((fa>fb)) goto L_00541401;
  // 0x540eb0: jmp dword ptr [eax*4 + 0x541490]
  { uint32_t t=R32((uint32_t)(eax*4u+0x541490u)); switch (t) { case 0x540eb7u: goto L_00540eb7; case 0x540f12u: goto L_00540f12; case 0x540f1fu: goto L_00540f1f; case 0x540f58u: goto L_00540f58; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00540eb7:;
  // 0x540eb7: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x540ebd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540ebe: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x540ec0: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x540ec6: call 0x4a3250
  esp-=4; W32(esp,0x540ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ecb: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540ece: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540ed2: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540ed5: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x540ed7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540ed8: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540edb: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x540ee2: call 0x5d2550
  esp-=4; W32(esp,0x540ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ee7: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540eea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x540eeb: call 0x472fe0
  esp-=4; W32(esp,0x540ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540ef0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540ef3: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540ef8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x540efa: jne 0x541173
  if ((fa!=fb)) goto L_00541173;
  // 0x540f00: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540f03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540f04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540f05: call 0x5b5820
  esp-=4; W32(esp,0x540f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540f0a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540f0d: jmp 0x540c44
  goto L_00540c44;
L_00540f12:;
  // 0x540f12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540f13: call 0x4a3250
  esp-=4; W32(esp,0x540f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540f18: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x540f1a: jmp 0x5411f5
  goto L_005411f5;
L_00540f1f:;
  // 0x540f1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540f20: call 0x4a3250
  esp-=4; W32(esp,0x540f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540f25: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x540f2b: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x540f2d: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x540f2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540f30: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x540f36: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540f3a: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540f3d: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540f40: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540f43: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x540f4a: call 0x5d2550
  esp-=4; W32(esp,0x540f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540f4f: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540f52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x540f53: jmp 0x541213
  goto L_00541213;
L_00540f58:;
  // 0x540f58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540f59: call 0x4a3250
  esp-=4; W32(esp,0x540f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540f5e: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x540f64: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x540f6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540f6d: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x540f73: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540f77: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x540f7a: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x540f7d: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x540f80: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x540f87: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540f8f: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x540f96: jb 0x541401
  if ((fa<fb)) goto L_00541401;
  // 0x540f9c: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x540f9e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x540fa0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540fa1: mov word ptr [esi + 0x10c], bx
  W16((uint32_t)(esi+0x10cu),(ebx&0xffffu));
  // 0x540fa8: call 0x5d2550
  esp-=4; W32(esp,0x540fadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540fad: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x540faf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x540fb0: call 0x5d2530
  esp-=4; W32(esp,0x540fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540fb5: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x540fb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x540fb9: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x540fc2: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x540fc5: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x540fce: call 0x472fe0
  esp-=4; W32(esp,0x540fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540fd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x540fd4: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x540fd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x540fd8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x540fda: call 0x53fd50
  esp-=4; W32(esp,0x540fdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x540fdf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x540fe2: jmp 0x540c44
  goto L_00540c44;
L_00540fe7:;
  // 0x540fe7: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x540feb: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540fef: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x540ff1: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540ff5: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x540ff7: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x540ffb: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x540ffd: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541001: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x541003: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541007: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x541009: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54100d: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x54100f: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541013: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x541015: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541019: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x54101b: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54101f: je 0x54102b
  if ((fa==fb)) goto L_0054102b;
  // 0x541021: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541025: jne 0x541401
  if ((fa!=fb)) goto L_00541401;
L_0054102b:;
  // 0x54102b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54102c: call 0x4a3250
  esp-=4; W32(esp,0x541031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541031: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x541037: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x54103d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541040: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x541046: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x54104a: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x54104d: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x541050: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541053: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x54105a: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541062: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x541069: jb 0x541401
  if ((fa<fb)) goto L_00541401;
  // 0x54106f: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x541071: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x541073: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541074: mov word ptr [esi + 0x10c], bx
  W16((uint32_t)(esi+0x10cu),(ebx&0xffffu));
  // 0x54107b: call 0x5d2550
  esp-=4; W32(esp,0x541080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541080: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x541083: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541084: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x54108d: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x541090: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x541099: call 0x472fe0
  esp-=4; W32(esp,0x54109eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54109e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54109f: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5410a2: jmp 0x540c39
  goto L_00540c39;
L_005410a7:;
  // 0x5410a7: call 0x60d8e0
  esp-=4; W32(esp,0x5410acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5410ac: fmul dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y1=y1*v; }
  // 0x5410b2: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5410b5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5410b7: fld dword ptr [ecx + 0x184]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x5410bd: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5410c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5410c5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5410c8: jne 0x5410fa
  if ((fr!=0)) goto L_005410fa;
  // 0x5410ca: fadd dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); y1=y1+v; }
  // 0x5410d0: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x5410d6: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5410d9: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x5410df: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5410e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5410e7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5410ea: jp 0x5410fc
  if (pf) goto L_005410fc;
  // 0x5410ec: mov eax, dword ptr [ecx + 0x184]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x184u)));
  // 0x5410f2: mov dword ptr [ecx + 0x180], eax
  W32((uint32_t)(ecx+0x180u),eax);
  // 0x5410f8: jmp 0x5410fc
  goto L_005410fc;
L_005410fa:;
  // 0x5410fa: fstp st(0)
  y1=y1; (void)0;
L_005410fc:;
  // 0x5410fc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5410fe: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x541102: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541103: call 0x46e4f0
  esp-=4; W32(esp,0x541108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541108: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54110b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54110c: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54110f: ja 0x541401
  if ((fa>fb)) goto L_00541401;
  // 0x541115: jmp dword ptr [eax*4 + 0x5414b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5414b4u)); switch (t) { case 0x54111cu: goto L_0054111c; case 0x541186u: goto L_00541186; case 0x5411dfu: goto L_005411df; case 0x54122du: goto L_0054122d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054111c:;
  // 0x54111c: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x541122: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541123: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x541125: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x54112b: call 0x4a3250
  esp-=4; W32(esp,0x541130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541130: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x541133: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x541137: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x54113a: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x54113c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54113d: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541140: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x541147: call 0x5d2550
  esp-=4; W32(esp,0x54114cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54114c: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54114f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541150: call 0x472fe0
  esp-=4; W32(esp,0x541155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541155: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541158: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54115d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54115f: jne 0x541173
  if ((fa!=fb)) goto L_00541173;
  // 0x541161: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x541164: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541165: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541166: call 0x5b5820
  esp-=4; W32(esp,0x54116bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54116b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54116e: jmp 0x540c44
  goto L_00540c44;
L_00541173:;
  // 0x541173: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
L_00541176:;
  // 0x541176: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541177: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x541179: call 0x53fd50
  esp-=4; W32(esp,0x54117eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54117e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541181: jmp 0x540c44
  goto L_00540c44;
L_00541186:;
  // 0x541186: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541187: call 0x4a3250
  esp-=4; W32(esp,0x54118cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54118c: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x54118f: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x541192: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x541196: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x541198: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541199: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x54119c: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x5411a3: call 0x5d2550
  esp-=4; W32(esp,0x5411a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5411a8: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5411ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5411ac: call 0x472fe0
  esp-=4; W32(esp,0x5411b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5411b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5411b3: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5411b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5411b7: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5411b9: call 0x53fd50
  esp-=4; W32(esp,0x5411beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5411be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5411c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5411c2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5411c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5411c8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5411cd: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5411d2: call 0x46cdf0
  esp-=4; W32(esp,0x5411d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5411d7: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5411da: jmp 0x541401
  goto L_00541401;
L_005411df:;
  // 0x5411df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5411e0: call 0x4a3250
  esp-=4; W32(esp,0x5411e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5411e5: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x5411eb: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5411ed: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x5411ef: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
L_005411f5:;
  // 0x5411f5: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5411f8: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5411fc: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5411ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541200: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541203: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x54120a: call 0x5d2550
  esp-=4; W32(esp,0x54120fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54120f: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x541212: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00541213:;
  // 0x541213: call 0x472fe0
  esp-=4; W32(esp,0x541218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541218: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54121a: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x54121d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54121e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x541220: call 0x53fd50
  esp-=4; W32(esp,0x541225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541225: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541228: jmp 0x540c44
  goto L_00540c44;
L_0054122d:;
  // 0x54122d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54122e: call 0x4a3250
  esp-=4; W32(esp,0x541233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541233: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x541239: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x54123f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541242: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x541248: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x54124c: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x54124f: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x541252: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541255: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x54125c: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541264: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x54126b: jb 0x541401
  if ((fa<fb)) goto L_00541401;
  // 0x541271: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x541273: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x541275: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541276: mov word ptr [esi + 0x10c], bx
  W16((uint32_t)(esi+0x10cu),(ebx&0xffffu));
  // 0x54127d: call 0x5d2550
  esp-=4; W32(esp,0x541282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541282: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x541284: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541285: call 0x5d2530
  esp-=4; W32(esp,0x54128au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54128a: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54128d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54128e: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x541297: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x54129a: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x5412a3: call 0x472fe0
  esp-=4; W32(esp,0x5412a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5412a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5412a9: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5412ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5412ad: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5412af: call 0x53fd50
  esp-=4; W32(esp,0x5412b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5412b4: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5412b7: jmp 0x540c44
  goto L_00540c44;
L_005412bc:;
  // 0x5412bc: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5412c0: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412c4: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412c6: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412ca: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412cc: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412d0: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412d2: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412d6: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412d8: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412dc: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412de: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412e2: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412e4: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412e8: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412ea: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412ee: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412f0: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412f4: je 0x541300
  if ((fa==fb)) goto L_00541300;
  // 0x5412f6: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5412fa: jne 0x541401
  if ((fa!=fb)) goto L_00541401;
L_00541300:;
  // 0x541300: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541301: call 0x4a3250
  esp-=4; W32(esp,0x541306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541306: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x54130c: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x541312: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541315: fstp dword ptr [esi + 0xcc]
  W32((uint32_t)(esi+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x54131b: mov dx, word ptr [edi + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x54131f: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x541322: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x541325: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541328: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x54132f: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541337: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x54133e: jb 0x541401
  if ((fa<fb)) goto L_00541401;
  // 0x541344: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x541346: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x541348: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541349: mov word ptr [esi + 0x10c], bx
  W16((uint32_t)(esi+0x10cu),(ebx&0xffffu));
  // 0x541350: call 0x5d2550
  esp-=4; W32(esp,0x541355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541355: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x541358: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541359: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x541362: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x541365: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x54136e: call 0x472fe0
  esp-=4; W32(esp,0x541373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541373: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x541374: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x541377: jmp 0x540c39
  goto L_00540c39;
L_0054137c:;
  // 0x54137c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x54137e: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x541382: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541383: call 0x46e4f0
  esp-=4; W32(esp,0x541388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541388: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54138b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54138d: je 0x541401
  if ((fr==0)) goto L_00541401;
  // 0x54138f: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541397: je 0x541401
  if ((fa==fb)) goto L_00541401;
  // 0x541399: cmp byte ptr [esi + 0x131], 4
  { uint32_t a=R8((uint32_t)(esi+0x131u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5413a0: jbe 0x541401
  if ((fa<=fb)) goto L_00541401;
  // 0x5413a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5413a3: mov byte ptr [esi + 0x131], 0
  W8((uint32_t)(esi+0x131u),0x0u);
  // 0x5413aa: call 0x4a3250
  esp-=4; W32(esp,0x5413afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5413af: fld dword ptr [esi + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x148u))));
  // 0x5413b5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5413bb: mov ax, word ptr [esi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x152u)))&0xffffu);
  // 0x5413c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5413c5: cmp ax, 0x22
  { uint32_t a=(eax&0xffffu), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5413c9: fstp dword ptr [esi + 0x148]
  W32((uint32_t)(esi+0x148u), rt_u32f((float)y1)); (void)0;
  // 0x5413cf: mov ebx, 0x25
  ebx=(uint32_t)(0x25u);
  // 0x5413d4: jne 0x5413e6
  if ((fa!=fb)) goto L_005413e6;
  // 0x5413d6: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x5413d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5413d9: call 0x5d2550
  esp-=4; W32(esp,0x5413deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5413de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5413e1: jmp 0x5406e8
  goto L_005406e8;
L_005413e6:;
  // 0x5413e6: cmp ax, 0x23
  { uint32_t a=(eax&0xffffu), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5413ea: jne 0x5406e8
  if ((fa!=fb)) goto L_005406e8;
  // 0x5413f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5413f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5413f2: call 0x5d2550
  esp-=4; W32(esp,0x5413f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5413f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5413fa: jmp 0x5406e8
  goto L_005406e8;
L_005413ff:;
  // 0x5413ff: fstp st(0)
  y1=y1; (void)0;
L_00541401:;
  // 0x541401: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00541402:;
  // 0x541402: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541403: call 0x5d21f0
  esp-=4; W32(esp,0x541408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541408: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54140b: call 0x60d8e0
  esp-=4; W32(esp,0x541410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541410: fadd dword ptr [esi + 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xbcu))); y1=y1+v; }
  // 0x541416: fstp dword ptr [esi + 0xbc]
  W32((uint32_t)(esi+0xbcu), rt_u32f((float)y1)); (void)0;
  // 0x54141c: mov dword ptr [edi + 0x30], 0
  W32((uint32_t)(edi+0x30u),0x0u);
  // 0x541423: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x541424: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x541425: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x541426: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x541427: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005414e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5414e0: sub esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5414e6: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5414ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5414eb: call 0x60bf80
  esp-=4; W32(esp,0x5414f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5414f0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5414f3: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5414f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5414f7: lea eax, [esp + 0x78]
  eax=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5414fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5414fc: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x541500: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541501: call 0x60c280
  esp-=4; W32(esp,0x541506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541506: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x541509: fmul dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1*v; }
  // 0x54150c: mov dl, 3
  edx=(edx&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x54150e: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x541513: mov byte ptr [esp + 0x21], dl
  W8((uint32_t)(esp+0x21u),(edx&0xffu));
  // 0x541517: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x54151b: mov byte ptr [esp + 0x51], dl
  W8((uint32_t)(esp+0x51u),(edx&0xffu));
  // 0x54151f: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x541522: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x541527: fmul dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1*v; }
  // 0x54152a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54152e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x541532: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x541536: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54153a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54153b: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x54153e: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x541545: fmul dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1*v; }
  // 0x541548: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x54154c: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x541550: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541551: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x541555: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x541559: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54155a: mov byte ptr [esp + 0x2c], 1
  W8((uint32_t)(esp+0x2cu),0x1u);
  // 0x54155f: mov byte ptr [esp + 0x5c], 1
  W8((uint32_t)(esp+0x5cu),0x1u);
  // 0x541564: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x54156c: call 0x60bec0
  esp-=4; W32(esp,0x541571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541571: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541574: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541575: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x541579: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54157a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x54157e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54157f: call 0x60bee0
  esp-=4; W32(esp,0x541584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541584: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x541588: fsub dword ptr [esi + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x54u))); y1=y1-v; }
  // 0x54158b: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x54158f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541590: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x541594: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x541598: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541599: fld dword ptr [esi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x54159c: fmul dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1*v; }
  // 0x54159f: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5415a3: call 0x60bf30
  esp-=4; W32(esp,0x5415a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5415a8: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5415ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5415ad: lea edx, [esp + 0x94]
  edx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5415b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5415b5: call 0x60bf30
  esp-=4; W32(esp,0x5415bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5415ba: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5415bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5415bf: push 0x53f830
  { uint32_t v=0x53f830u; esp-=4; W32(esp,v); }
  // 0x5415c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5415c5: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5415cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5415cd: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5415d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5415d2: call 0x4b33b0
  esp-=4; W32(esp,0x5415d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5415d7: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5415da: add esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5415e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005415f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5415f0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5415f3: call 0x4adca0
  esp-=4; W32(esp,0x5415f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004adca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5415f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5415fa: jne 0x541622
  if ((fr!=0)) goto L_00541622;
  // 0x5415fc: mov eax, dword ptr [0x6db7d8]
  eax=(uint32_t)(R32((uint32_t)(0x6db7d8u)));
  // 0x541601: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x541604: mov ecx, dword ptr [0x6db7dc]
  ecx=(uint32_t)(R32((uint32_t)(0x6db7dcu)));
  // 0x54160a: mov dword ptr [edi + 0x2c], ecx
  W32((uint32_t)(edi+0x2cu),ecx);
  // 0x54160d: mov edx, dword ptr [0x6db7e0]
  edx=(uint32_t)(R32((uint32_t)(0x6db7e0u)));
  // 0x541613: mov dword ptr [edi + 0x30], edx
  W32((uint32_t)(edi+0x30u),edx);
  // 0x541616: mov eax, dword ptr [0x6db7e4]
  eax=(uint32_t)(R32((uint32_t)(0x6db7e4u)));
  // 0x54161b: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
  // 0x54161e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541621: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00541622:;
  // 0x541622: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x541626: add eax, 0xffffec0d
  { uint32_t a=eax, b=0xffffec0du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54162b: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54162e: ja 0x541754
  if ((fa>fb)) goto L_00541754;
  // 0x541634: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x541635: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541636: jmp dword ptr [eax*4 + 0x541758]
  { uint32_t t=R32((uint32_t)(eax*4u+0x541758u)); switch (t) { case 0x54163du: goto L_0054163d; case 0x541646u: goto L_00541646; case 0x54164fu: goto L_0054164f; case 0x541656u: goto L_00541656; case 0x541752u: goto L_00541752; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0054163d:;
  // 0x54163d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x54163f: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x541644: jmp 0x54165d
  goto L_0054165d;
L_00541646:;
  // 0x541646: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x541648: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x54164d: jmp 0x54165d
  goto L_0054165d;
L_0054164f:;
  // 0x54164f: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x541654: jmp 0x54165b
  goto L_0054165b;
L_00541656:;
  // 0x541656: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0054165b:;
  // 0x54165b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0054165d:;
  // 0x54165d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x541660: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x541661: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541662: call 0x475430
  esp-=4; W32(esp,0x541667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541667: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x54166a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54166b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x54166d: call 0x4752b0
  esp-=4; W32(esp,0x541672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541672: movzx ecx, word ptr [ebp + 8]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x8u)));
  // 0x541676: movzx edx, word ptr [ebp + 6]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x6u)));
  // 0x54167a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x54167d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x541681: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541684: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x541686: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x54168a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x54168e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x54168f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x541693: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x541697: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54169d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54169f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5416a2: jp 0x5416ac
  if (pf) goto L_005416ac;
  // 0x5416a4: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5416aa: jmp 0x5416cb
  goto L_005416cb;
L_005416ac:;
  // 0x5416ac: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x5416b0: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5416b4: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5416b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5416b8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5416bb: jne 0x5416c7
  if ((fr!=0)) goto L_005416c7;
  // 0x5416bd: fstp st(0)
  y1=y1; (void)0;
  // 0x5416bf: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5416c5: jmp 0x5416cb
  goto L_005416cb;
L_005416c7:;
  // 0x5416c7: fdivr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v/y1; }
L_005416cb:;
  // 0x5416cb: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5416ce: add esi, 0x6db7d8
  { uint32_t a=esi, b=0x6db7d8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5416d4: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5416d6: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5416d9: fsub dword ptr [ebx + 0x6db7d8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x6db7d8u))); y2=y2-v; }
  // 0x5416df: lea eax, [ebx + 0x6db7d8]
  eax=(uint32_t)((uint32_t)(ebx+0x6db7d8u));
  // 0x5416e5: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5416e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5416e9: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y3=y3-v; }
  // 0x5416ec: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5416f0: fld dword ptr [esi + 8]
  y4=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5416f3: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4-v; }
  // 0x5416f6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x5416fa: fld dword ptr [esi + 0xc]
  y4=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5416fd: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y4=y4-v; }
  // 0x541700: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x541704: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541705: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541706: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x54170a: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x54170c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x54170e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x541712: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x541714: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x541718: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x54171c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54171e: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x541722: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x541726: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x541728: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x54172c: fstp st(0)
  y1=y1; (void)0;
  // 0x54172e: call 0x60bee0
  esp-=4; W32(esp,0x541733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541733: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x541737: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x54173b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x54173f: mov dword ptr [edi + 0x28], edx
  W32((uint32_t)(edi+0x28u),edx);
  // 0x541742: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x541746: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541749: mov dword ptr [edi + 0x2c], eax
  W32((uint32_t)(edi+0x2cu),eax);
  // 0x54174c: mov dword ptr [edi + 0x30], ecx
  W32((uint32_t)(edi+0x30u),ecx);
  // 0x54174f: mov dword ptr [edi + 0x60], edx
  W32((uint32_t)(edi+0x60u),edx);
L_00541752:;
  // 0x541752: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x541753: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00541754:;
  // 0x541754: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541757: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00541780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x541780: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541783: cmp word ptr [esi + 0x152], 0x26
  { uint32_t a=R16((uint32_t)(esi+0x152u)), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54178b: je 0x541830
  if ((fa==fb)) goto L_00541830;
  // 0x541791: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541795: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x541799: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54179a: call 0x60bf30
  esp-=4; W32(esp,0x54179fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54179f: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5417a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5417a3: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5417a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5417a8: call 0x60bf30
  esp-=4; W32(esp,0x5417adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5417ad: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5417b1: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x5417b7: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x5417bc: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5417c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5417c1: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5417c5: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5417c9: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5417cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5417ce: fadd dword ptr [0x694c34]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c34u))); y1=y1+v; }
  // 0x5417d4: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5417d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5417da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5417db: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5417df: call 0x4b1a10
  esp-=4; W32(esp,0x5417e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5417e4: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5417e8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5417eb: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5417ee: je 0x541862
  if ((fa==fb)) goto L_00541862;
  // 0x5417f0: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5417f8: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x541800: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x541808: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x541810: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x541818: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x541820: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x541828: mov dword ptr [esp + 0x48], 0xbf800000
  W32((uint32_t)(esp+0x48u),0xbf800000u);
L_00541830:;
  // 0x541830: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541833: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x541837: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x54183a: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54183d: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x541841: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541842: add edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x541848: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541849: call 0x60bf30
  esp-=4; W32(esp,0x54184eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54184e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541851: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x541855: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541858: mov dword ptr [eax + 0x110], ecx
  W32((uint32_t)(eax+0x110u),ecx);
  // 0x54185e: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541861: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00541862:;
  // 0x541862: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541865: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x541869: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x54186c: fcomp dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541872: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541874: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541877: jne 0x541830
  if ((fr!=0)) goto L_00541830;
  // 0x541879: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54187a: mov edi, 0x13f3
  edi=(uint32_t)(0x13f3u);
  // 0x54187f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541880: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x541883: call 0x473b20
  esp-=4; W32(esp,0x541888u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541888: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54188b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54188c: push 0x71c98c
  { uint32_t v=0x71c98cu; esp-=4; W32(esp,v); }
  // 0x541891: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x541893: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x541895: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541896: call 0x474260
  esp-=4; W32(esp,0x54189bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54189b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54189e: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5418a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5418a4: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x5418a7: call 0x4751c0
  esp-=4; W32(esp,0x5418acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5418ac: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5418af: mov dword ptr [esi + 0x6c], 0
  W32((uint32_t)(esi+0x6cu),0x0u);
  // 0x5418b6: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5418b8: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x5418be: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5418c1: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5418c4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5418c8: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5418cb: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y1=y1-v; }
  // 0x5418d1: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5418d5: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5418d8: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x5418de: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5418e2: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5418e5: fsub dword ptr [eax + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xdcu))); y1=y1-v; }
  // 0x5418eb: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5418ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5418f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5418f1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5418f5: call 0x62a5f0
  esp-=4; W32(esp,0x5418fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5418fa: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5418fe: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x541900: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541901: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x541904: call 0x5d2550
  esp-=4; W32(esp,0x541909u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541909: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x54190b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54190c: call 0x5d2530
  esp-=4; W32(esp,0x541911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541911: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541914: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x541915: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541918: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00541920(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x541920: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541923: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x541927: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541928: call 0x472fe0
  esp-=4; W32(esp,0x54192du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54192d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541930: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x541932: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541935: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x541939: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x54193d: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x541940: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x541944: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x541948: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x54194b: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x54194f: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x541953: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x541957: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x54195b: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x54195f: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x541963: fld st(1)
  { double v=y1; y3=(v); }
  // 0x541965: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x541967: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x541969: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x54196b: fsqrt 
  y2=sqrt(y2);
  // 0x54196d: fstp st(1)
  y1=y2; (void)0;
  // 0x54196f: fld dword ptr [esi + 0x78]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x541972: fmul dword ptr [esi + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x74u))); y2=y2*v; }
  // 0x541975: fld st(1)
  { double v=y1; y3=(v); }
  // 0x541977: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x541979: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x54197b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54197e: jnp 0x54199a
  if (!pf) goto L_0054199a;
  // 0x541980: fld dword ptr [esi + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x541983: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y2=y2+v; }
  // 0x541989: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x54198b: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x54198d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54198f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541992: jnp 0x54199c
  if (!pf) goto L_0054199c;
L_00541994:;
  // 0x541994: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541996: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541999: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0054199a:;
  // 0x54199a: fstp st(0)
  y1=y1; (void)0;
L_0054199c:;
  // 0x54199c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5419a0: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5419a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5419a8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5419ab: jp 0x541994
  if (pf) goto L_00541994;
  // 0x5419ad: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5419b2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5419b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005419c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5419c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5419c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5419c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5419c6: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5419c9: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5419cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5419ce: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5419d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5419d3: call 0x4a34a0
  esp-=4; W32(esp,0x5419d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5419d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5419db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5419dd: je 0x541a47
  if ((fr==0)) goto L_00541a47;
  // 0x5419df: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5419e2: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5419e4: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5419e8: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5419eb: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5419ef: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5419f2: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x5419f6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5419f8: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5419fa: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5419fc: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5419fe: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x541a00: fld st(1)
  { double v=y2; y4=(v); }
  // 0x541a02: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x541a04: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x541a06: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x541a08: fsqrt 
  y3=sqrt(y3);
  // 0x541a0a: fstp st(2)
  y1=y3; (void)0;
  // 0x541a0c: fstp st(0)
  y2=y2; (void)0;
  // 0x541a0e: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x541a12: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x541a18: fld dword ptr [esi + 0xec]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xecu))));
  // 0x541a1e: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y2=y2*v; }
  // 0x541a24: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x541a26: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541a28: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541a2b: jp 0x541a47
  if (pf) goto L_00541a47;
  // 0x541a2d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x541a30: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x541a34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541a35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541a36: call 0x60bf30
  esp-=4; W32(esp,0x541a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541a3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541a3e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x541a43: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x541a45: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x541a46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00541a47:;
  // 0x541a47: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541a49: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x541a4b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x541a4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00541a50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x541a50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541a53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541a54: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x541a58: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x541a5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541a5b: call 0x5d2550
  esp-=4; W32(esp,0x541a60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541a60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541a63: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x541a66: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x541a69: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x541a6c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x541a6f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x541a72: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x541a75: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x541a78: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x541a7b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x541a7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541a7f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x541a83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541a84: call 0x60bf30
  esp-=4; W32(esp,0x541a89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541a89: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x541a8c: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x541a92: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541a95: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x541a99: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x541a9c: call 0x5414e0
  esp-=4; W32(esp,0x541aa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541aa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x541aa2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541aa5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00541ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x541ab0: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541ab3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x541ab4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x541ab5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x541ab6: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x541aba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541abb: call 0x5404a0
  esp-=4; W32(esp,0x541ac0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005404a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541ac0: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541ac3: call 0x60d8e0
  esp-=4; W32(esp,0x541ac8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541ac8: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x541ace: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x541ad2: call 0x60d8e0
  esp-=4; W32(esp,0x541ad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541ad7: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x541add: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x541ae1: call 0x60d8e0
  esp-=4; W32(esp,0x541ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541ae6: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x541ae8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x541aec: call 0x60d8e0
  esp-=4; W32(esp,0x541af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541af1: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x541af7: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x541afb: call 0x60d8e0
  esp-=4; W32(esp,0x541b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541b00: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x541b07: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x541b0d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x541b0f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541b12: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x541b16: ja 0x542074
  if ((fa>fb)) goto L_00542074;
  // 0x541b1c: jmp dword ptr [eax*4 + 0x54226c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x54226cu)); switch (t) { case 0x541b23u: goto L_00541b23; case 0x541b5du: goto L_00541b5d; case 0x541e2fu: goto L_00541e2f; case 0x541e8au: goto L_00541e8a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00541b23:;
  // 0x541b23: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x541b26: mov ebp, 0x13e3
  ebp=(uint32_t)(0x13e3u);
  // 0x541b2b: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x541b2d: je 0x541b53
  if ((fa==fb)) goto L_00541b53;
  // 0x541b2f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541b32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541b33: mov dword ptr [esi + 0x5c], ebp
  W32((uint32_t)(esi+0x5cu),ebp);
  // 0x541b36: call 0x473b20
  esp-=4; W32(esp,0x541b3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541b3b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x541b3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541b3f: push 0x71c8cc
  { uint32_t v=0x71c8ccu; esp-=4; W32(esp,v); }
  // 0x541b44: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x541b46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x541b47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541b48: call 0x474260
  esp-=4; W32(esp,0x541b4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541b4d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541b50: mov dword ptr [esi + 0x58], ebp
  W32((uint32_t)(esi+0x58u),ebp);
L_00541b53:;
  // 0x541b53: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x541b5a: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
L_00541b5d:;
  // 0x541b5d: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x541b61: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x541b67: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x541b6d: fcomp dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541b73: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541b75: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541b78: jne 0x541b84
  if ((fr!=0)) goto L_00541b84;
  // 0x541b7a: mov dword ptr [edi + 0x118], 0x43960000
  W32((uint32_t)(edi+0x118u),0x43960000u);
L_00541b84:;
  // 0x541b84: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x541b88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541b89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541b8a: call 0x60bf30
  esp-=4; W32(esp,0x541b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541b8f: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x541b93: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x541b99: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541b9c: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x541ba0: call 0x60d8e0
  esp-=4; W32(esp,0x541ba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541ba5: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x541ba8: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x541bab: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541bb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541bb3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541bb6: jne 0x541d11
  if ((fr!=0)) goto L_00541d11;
  // 0x541bbc: call 0x60bc50
  esp-=4; W32(esp,0x541bc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541bc1: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x541bc4: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541bc7: je 0x541bec
  if ((fr==0)) goto L_00541bec;
  // 0x541bc9: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x541bcf: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x541bd3: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541bd9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541bdb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541bde: jne 0x541c11
  if ((fr!=0)) goto L_00541c11;
  // 0x541be0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x541be4: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x541bea: jmp 0x541c0d
  goto L_00541c0d;
L_00541bec:;
  // 0x541bec: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x541bf2: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x541bf6: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541bfc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541bfe: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541c01: jp 0x541c11
  if (pf) goto L_00541c11;
  // 0x541c03: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x541c07: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_00541c0d:;
  // 0x541c0d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_00541c11:;
  // 0x541c11: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x541c15: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x541c1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541c1b: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x541c1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541c20: call 0x60bba0
  esp-=4; W32(esp,0x541c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541c25: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x541c29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541c2a: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x541c2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541c2f: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x541c33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541c34: call 0x60bee0
  esp-=4; W32(esp,0x541c39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541c39: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x541c3e: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x541c43: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x541c48: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x541c4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541c4d: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x541c51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541c52: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x541c56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541c57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541c58: call 0x5d3510
  esp-=4; W32(esp,0x541c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541c5d: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541c60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x541c62: je 0x541d09
  if ((fr==0)) goto L_00541d09;
  // 0x541c68: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x541c6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541c6d: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x541c71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541c72: call 0x60bf30
  esp-=4; W32(esp,0x541c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541c77: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x541c7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541c7b: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x541c7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541c80: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x541c84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541c85: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x541c89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541c8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541c8b: call 0x5d31d0
  esp-=4; W32(esp,0x541c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541c90: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x541c94: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x541c98: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x541c9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541c9d: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x541ca1: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x541ca5: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x541ca9: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x541cad: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x541cb1: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x541cb5: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x541cb9: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x541cbd: fsub dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1-v; }
  // 0x541cc1: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x541cc5: call 0x60bae0
  esp-=4; W32(esp,0x541ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541cca: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x541cce: fst dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y1));
  // 0x541cd5: mov ecx, dword ptr [esp + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x541cdc: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541cdf: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541ce2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541ce3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541ce4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541ce5: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x541cec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541ced: call 0x5d2260
  esp-=4; W32(esp,0x541cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541cf2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541cf5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x541cf7: jne 0x541d02
  if ((fr!=0)) goto L_00541d02;
  // 0x541cf9: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00541d02:;
  // 0x541d02: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x541d06: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
L_00541d09:;
  // 0x541d09: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x541d0c: jmp 0x542074
  goto L_00542074;
L_00541d11:;
  // 0x541d11: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541d14: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x541d19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541d1a: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x541d1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541d1f: call 0x60bba0
  esp-=4; W32(esp,0x541d24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541d24: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x541d28: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541d29: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x541d2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541d2e: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x541d32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541d33: call 0x60bee0
  esp-=4; W32(esp,0x541d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541d38: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x541d3d: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x541d42: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x541d46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541d47: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x541d4b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541d4c: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x541d50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541d51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541d52: call 0x5d4140
  esp-=4; W32(esp,0x541d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d4140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541d57: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541d5a: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x541d5c: je 0x541dfc
  if ((fa==fb)) goto L_00541dfc;
  // 0x541d62: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541d63: je 0x541dd7
  if (zf) goto L_00541dd7;
  // 0x541d65: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541d66: jne 0x542074
  if (!zf) goto L_00542074;
  // 0x541d6c: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x541d70: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x541d74: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x541d78: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541d79: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x541d7d: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x541d81: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x541d85: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541d89: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x541d8d: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x541d91: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x541d95: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x541d99: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x541d9d: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x541da1: call 0x60bae0
  esp-=4; W32(esp,0x541da6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541da6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x541daa: fst dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1));
  // 0x541dae: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x541db2: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541db5: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541db8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541db9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541dba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541dbb: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x541dc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541dc3: call 0x5d2260
  esp-=4; W32(esp,0x541dc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541dc8: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x541dcf: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x541dd2: jmp 0x542071
  goto L_00542071;
L_00541dd7:;
  // 0x541dd7: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x541ddb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541ddc: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x541ddf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541de0: call 0x60bf30
  esp-=4; W32(esp,0x541de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541de5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x541de8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541deb: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x541dee: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x541df7: jmp 0x542074
  goto L_00542074;
L_00541dfc:;
  // 0x541dfc: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x541dff: call 0x60bc10
  esp-=4; W32(esp,0x541e04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541e04: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x541e0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541e0b: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x541e11: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x541e17: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x541e1a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x541e1d: call 0x60baa0
  esp-=4; W32(esp,0x541e22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541e22: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x541e26: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x541e2a: jmp 0x542044
  goto L_00542044;
L_00541e2f:;
  // 0x541e2f: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x541e35: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x541e39: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x541e3f: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541e43: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541e45: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541e48: jp 0x541e54
  if (pf) goto L_00541e54;
  // 0x541e4a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x541e4e: mov dword ptr [edi + 0x118], eax
  W32((uint32_t)(edi+0x118u),eax);
L_00541e54:;
  // 0x541e54: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x541e58: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x541e5b: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541e5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541e5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541e60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541e61: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x541e68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541e69: call 0x5d2260
  esp-=4; W32(esp,0x541e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541e6e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541e71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x541e73: je 0x541e7e
  if ((fr==0)) goto L_00541e7e;
  // 0x541e75: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_00541e7e:;
  // 0x541e7e: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x541e82: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x541e85: jmp 0x542074
  goto L_00542074;
L_00541e8a:;
  // 0x541e8a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x541e8e: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x541e94: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x541e9a: fcomp dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x541ea0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541ea2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541ea5: jne 0x541eb1
  if ((fr!=0)) goto L_00541eb1;
  // 0x541ea7: mov dword ptr [edi + 0x118], 0x43960000
  W32((uint32_t)(edi+0x118u),0x43960000u);
L_00541eb1:;
  // 0x541eb1: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x541eb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541eb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541eb7: call 0x60bf30
  esp-=4; W32(esp,0x541ebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541ebc: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x541ec0: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x541ec6: lea ebp, [esi + 8]
  ebp=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x541ec9: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x541ecd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x541ece: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541ecf: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x541ed3: call 0x60bf30
  esp-=4; W32(esp,0x541ed8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541ed8: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x541edc: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x541ee2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541ee5: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x541ee9: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x541eed: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x541ef1: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x541ef5: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x541ef8: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x541efe: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x541f01: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541f02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541f03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x541f04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541f05: call 0x5d49b0
  esp-=4; W32(esp,0x541f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541f0a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541f0d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x541f0f: je 0x542016
  if ((fa==fb)) goto L_00542016;
  // 0x541f15: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541f16: je 0x541fb4
  if (zf) goto L_00541fb4;
  // 0x541f1c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x541f1d: jne 0x542074
  if (!zf) goto L_00542074;
  // 0x541f23: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x541f27: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x541f2b: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x541f2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541f30: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x541f34: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x541f38: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x541f3c: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541f40: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x541f44: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x541f48: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x541f4c: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x541f50: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x541f54: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x541f58: call 0x60bae0
  esp-=4; W32(esp,0x541f5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541f5d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x541f61: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x541f65: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x541f69: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541f6c: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541f6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541f70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541f71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541f72: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x541f79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541f7a: call 0x5d2260
  esp-=4; W32(esp,0x541f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x541f7f: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x541f86: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x541f89: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x541f8c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x541f8e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x541f90: call 0x540090
  esp-=4; W32(esp,0x541f95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00540090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541f95: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x541f9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x541f9d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x541fa0: jp 0x542074
  if (pf) goto L_00542074;
  // 0x541fa6: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x541faf: jmp 0x542074
  goto L_00542074;
L_00541fb4:;
  // 0x541fb4: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x541fb8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x541fbc: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x541fc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x541fc1: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x541fc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x541fc6: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x541fca: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x541fce: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x541fd2: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x541fd6: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x541fda: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x541fde: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x541fe2: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x541fe6: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x541fea: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x541fee: call 0x60bae0
  esp-=4; W32(esp,0x541ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x541ff3: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x541ff6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x541ff9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x541ffa: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x542001: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542002: call 0x5d2260
  esp-=4; W32(esp,0x542007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542007: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x54200e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542011: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x542014: jmp 0x542074
  goto L_00542074;
L_00542016:;
  // 0x542016: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x542019: call 0x60bc10
  esp-=4; W32(esp,0x54201eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54201e: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x542024: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542025: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x54202b: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x542031: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x542034: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x542037: call 0x60baa0
  esp-=4; W32(esp,0x54203cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54203c: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x542040: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
L_00542044:;
  // 0x542044: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x542048: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x54204b: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x54204e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54204f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542050: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x542057: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542058: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542059: call 0x5d2260
  esp-=4; W32(esp,0x54205eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54205e: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x542065: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x542068: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_00542071:;
  // 0x542071: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00542074:;
  // 0x542074: call 0x60d8e0
  esp-=4; W32(esp,0x542079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542079: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x54207f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x542083: call 0x60d8e0
  esp-=4; W32(esp,0x542088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542088: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x54208e: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x542092: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x542098: call 0x662c40
  esp-=4; W32(esp,0x54209du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54209d: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x5420a2: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5420a4: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5420aa: jg 0x5420b1
  if (((int32_t)fa>(int32_t)fb)) goto L_005420b1;
  // 0x5420ac: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_005420b1:;
  // 0x5420b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5420b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5420b3: call 0x4751c0
  esp-=4; W32(esp,0x5420b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5420b8: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5420bb: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x5420c1: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5420c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5420c7: call 0x60d8e0
  esp-=4; W32(esp,0x5420ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5420cc: fmul dword ptr [ebp + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x118u))); y1=y1*v; }
  // 0x5420d2: fld dword ptr [ebp + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x124u))));
  // 0x5420d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5420da: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5420dc: push 0x3f333333
  { uint32_t v=0x3f333333u; esp-=4; W32(esp,v); }
  // 0x5420e1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5420e3: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2+v; }
  // 0x5420e6: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y2)); (void)0;
  // 0x5420e9: fld dword ptr [ebp + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x124u))));
  // 0x5420ef: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5420f1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5420f3: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2+v; }
  // 0x5420f6: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5420f9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5420fc: mov eax, dword ptr [ecx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x542102: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542105: fstp st(0)
  y1=y1; (void)0;
  // 0x542107: jne 0x542110
  if ((fa!=fb)) goto L_00542110;
  // 0x542109: call 0x53fa30
  esp-=4; W32(esp,0x54210eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fa30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54210e: jmp 0x542115
  goto L_00542115;
L_00542110:;
  // 0x542110: call 0x53f960
  esp-=4; W32(esp,0x542115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053f960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00542115:;
  // 0x542115: mov al, byte ptr [esi + 0x128]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x128u)))&0xffu);
  // 0x54211b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54211e: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542120: je 0x542158
  if ((fa==fb)) goto L_00542158;
  // 0x542122: mov edx, dword ptr [esi + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x542128: mov dword ptr [esp + 0x1c], 0x4048dc62
  W32((uint32_t)(esp+0x1cu),0x4048dc62u);
  // 0x542130: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x542134: call 0x60d8e0
  esp-=4; W32(esp,0x542139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542139: fsubr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v-y1; }
  // 0x54213d: fst dword ptr [esi + 0x90]
  W32((uint32_t)(esi+0x90u), rt_u32f((float)y1));
  // 0x542143: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542149: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54214b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54214e: jp 0x542160
  if (pf) goto L_00542160;
  // 0x542150: mov byte ptr [esi + 0x128], bl
  W8((uint32_t)(esi+0x128u),(ebx&0xffu));
  // 0x542156: jmp 0x542160
  goto L_00542160;
L_00542158:;
  // 0x542158: mov dword ptr [esp + 0x1c], 0x3f490fdb
  W32((uint32_t)(esp+0x1cu),0x3f490fdbu);
L_00542160:;
  // 0x542160: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x542164: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542165: call 0x5419c0
  esp-=4; W32(esp,0x54216au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005419c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54216a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54216d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54216f: je 0x5421a5
  if ((fr==0)) goto L_005421a5;
  // 0x542171: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x542173: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542174: call 0x5d2550
  esp-=4; W32(esp,0x542179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542179: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54217c: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542184: je 0x542192
  if ((fa==fb)) goto L_00542192;
  // 0x542186: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x54218f: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
L_00542192:;
  // 0x542192: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x542196: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542197: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x54219a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54219b: call 0x60bf30
  esp-=4; W32(esp,0x5421a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5421a0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5421a3: jmp 0x542211
  goto L_00542211;
L_005421a5:;
  // 0x5421a5: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x5421a8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5421ac: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x5421b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5421b3: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5421b6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5421b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5421ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5421bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5421bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5421bd: call 0x5d62c0
  esp-=4; W32(esp,0x5421c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5421c2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5421c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5421c7: jne 0x5421e4
  if ((fr!=0)) goto L_005421e4;
  // 0x5421c9: call 0x541920
  esp-=4; W32(esp,0x5421ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00541920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5421ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5421d0: jne 0x5421e4
  if ((fr!=0)) goto L_005421e4;
  // 0x5421d2: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x5421d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5421d8: call 0x5d27a0
  esp-=4; W32(esp,0x5421ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5421dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5421e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5421e2: je 0x542221
  if ((fr==0)) goto L_00542221;
L_005421e4:;
  // 0x5421e4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5421e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5421e7: call 0x5d2550
  esp-=4; W32(esp,0x5421ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5421ec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5421ef: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5421f7: je 0x542205
  if ((fa==fb)) goto L_00542205;
  // 0x5421f9: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x542202: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
L_00542205:;
  // 0x542205: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x542208: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542209: call 0x472fe0
  esp-=4; W32(esp,0x54220eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54220e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00542211:;
  // 0x542211: mov dword ptr [esi + 0x94], 0x40a00000
  W32((uint32_t)(esi+0x94u),0x40a00000u);
  // 0x54221b: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
L_00542221:;
  // 0x542221: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542224: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x542227: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54222a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54222d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x542230: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x542233: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x542236: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x542239: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54223c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54223f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542240: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x542244: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542245: call 0x60bf30
  esp-=4; W32(esp,0x54224au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54224a: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54224d: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x542253: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542256: fsub dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1-v; }
  // 0x54225a: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54225d: call 0x5414e0
  esp-=4; W32(esp,0x542262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542262: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x542263: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x542264: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x542265: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x542266: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542269: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00542280(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x542280: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x542281: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x542283: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x542286: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542289: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54228a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54228b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54228c: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x54228f: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542292: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x542294: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x542295: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x542299: call 0x5d29f0
  esp-=4; W32(esp,0x54229eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54229e: fcom dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v);  }
  // 0x5422a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5422a7: mov ecx, 0x13e5
  ecx=(uint32_t)(0x13e5u);
  // 0x5422ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5422ae: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5422b1: jne 0x5422c7
  if ((fr!=0)) goto L_005422c7;
  // 0x5422b3: cmp dword ptr [edi + 0x58], 0x13e3
  { uint32_t a=R32((uint32_t)(edi+0x58u)), b=0x13e3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5422ba: jne 0x5422c7
  if ((fa!=fb)) goto L_005422c7;
  // 0x5422bc: fstp st(0)
  y1=y1; (void)0;
  // 0x5422be: mov word ptr [edi + 0x154], si
  W16((uint32_t)(edi+0x154u),(esi&0xffffu));
  // 0x5422c5: jmp 0x542315
  goto L_00542315;
L_005422c7:;
  // 0x5422c7: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5422cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5422cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5422d2: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x5422d5: jp 0x542311
  if (pf) goto L_00542311;
  // 0x5422d7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5422d9: jne 0x5422e6
  if ((fa!=fb)) goto L_005422e6;
  // 0x5422db: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5422df: mov word ptr [edi + 0x154], si
  W16((uint32_t)(edi+0x154u),(esi&0xffffu));
L_005422e6:;
  // 0x5422e6: mov ecx, dword ptr [edi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x5422e9: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5422ed: call 0x60d8e0
  esp-=4; W32(esp,0x5422f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5422f2: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
L_005422f8:;
  // 0x5422f8: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5422fc: call 0x60c370
  esp-=4; W32(esp,0x542301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542301: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542303: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x542307: jbe 0x542334
  if ((fa<=fb)) goto L_00542334;
  // 0x542309: fmul dword ptr [0x694bf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bf4u))); y1=y1*v; }
  // 0x54230f: jmp 0x54233a
  goto L_0054233a;
L_00542311:;
  // 0x542311: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542313: jne 0x5422e6
  if ((fa!=fb)) goto L_005422e6;
L_00542315:;
  // 0x542315: mov eax, dword ptr [edi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(edi+0xb0u)));
  // 0x54231b: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
  // 0x542323: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x542327: call 0x60d8e0
  esp-=4; W32(esp,0x54232cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54232c: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x542332: jmp 0x5422f8
  goto L_005422f8;
L_00542334:;
  // 0x542334: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
L_0054233a:;
  // 0x54233a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54233e: call 0x60d8e0
  esp-=4; W32(esp,0x542343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542343: fmul dword ptr [0x691b5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b5cu))); y1=y1*v; }
  // 0x542349: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x54234d: call 0x53f840
  esp-=4; W32(esp,0x542352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053f840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542352: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542354: jne 0x542379
  if ((fr!=0)) goto L_00542379;
  // 0x542356: call 0x60c370
  esp-=4; W32(esp,0x54235bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54235b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x54235f: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542361: jbe 0x54236f
  if ((fa<=fb)) goto L_0054236f;
  // 0x542363: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542365: jne 0x54236f
  if ((fa!=fb)) goto L_0054236f;
  // 0x542367: fmul dword ptr [0x68f120]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f120u))); y1=y1*v; }
  // 0x54236d: jmp 0x542375
  goto L_00542375;
L_0054236f:;
  // 0x54236f: fmul dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); y1=y1*v; }
L_00542375:;
  // 0x542375: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_00542379:;
  // 0x542379: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x54237d: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x542381: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542382: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x542384: mov dword ptr [ebx + 0x118], edx
  W32((uint32_t)(ebx+0x118u),edx);
  // 0x54238a: call 0x5419c0
  esp-=4; W32(esp,0x54238fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005419c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54238f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542392: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542394: je 0x5423a9
  if ((fr==0)) goto L_005423a9;
  // 0x542396: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x54239a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54239b: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x54239e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54239f: call 0x60bf30
  esp-=4; W32(esp,0x5423a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5423a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5423a7: jmp 0x5423f6
  goto L_005423f6;
L_005423a9:;
  // 0x5423a9: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x5423ac: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5423af: fmul dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); y1=y1*v; }
  // 0x5423b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5423b6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5423b9: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x5423be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5423bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5423c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5423c1: call 0x5d62c0
  esp-=4; W32(esp,0x5423c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d62c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5423c6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5423c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5423cb: jne 0x5423ea
  if ((fr!=0)) goto L_005423ea;
  // 0x5423cd: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5423cf: call 0x541920
  esp-=4; W32(esp,0x5423d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00541920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5423d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5423d6: jne 0x5423ea
  if ((fr!=0)) goto L_005423ea;
  // 0x5423d8: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x5423dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5423de: call 0x5d27a0
  esp-=4; W32(esp,0x5423e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d27a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5423e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5423e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5423e8: je 0x542400
  if ((fr==0)) goto L_00542400;
L_005423ea:;
  // 0x5423ea: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5423ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5423ee: call 0x472fe0
  esp-=4; W32(esp,0x5423f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5423f3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005423f6:;
  // 0x5423f6: mov dword ptr [edi + 0x94], 0x40a00000
  W32((uint32_t)(edi+0x94u),0x40a00000u);
L_00542400:;
  // 0x542400: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x542402: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x542405: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x542407: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x54240a: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x54240d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x54240f: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x542411: fld st(2)
  { double v=y1; y4=(v); }
  // 0x542413: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x542415: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x542417: fsqrt 
  y3=sqrt(y3);
  // 0x542419: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x54241d: fstp st(0)
  y2=y2; (void)0;
  // 0x54241f: fstp st(0)
  y1=y1; (void)0;
  // 0x542421: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x542425: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54242b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54242d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542430: jne 0x54243a
  if ((fr!=0)) goto L_0054243a;
  // 0x542432: fld dword ptr [0x68ec00]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x542438: jmp 0x542475
  goto L_00542475;
L_0054243a:;
  // 0x54243a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x54243e: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542444: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542446: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542449: jp 0x542453
  if (pf) goto L_00542453;
  // 0x54244b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x542451: jmp 0x542475
  goto L_00542475;
L_00542453:;
  // 0x542453: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x542457: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x54245d: fmul dword ptr [0x694bec]
  { double v=(double)rt_f32(R32((uint32_t)(0x694becu))); y1=y1*v; }
  // 0x542463: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x542469: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x54246f: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
L_00542475:;
  // 0x542475: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x54247c: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x542480: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542483: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x542487: ja 0x542aed
  if ((fa>fb)) goto L_00542aed;
  // 0x54248d: jmp dword ptr [eax*4 + 0x542c4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x542c4cu)); switch (t) { case 0x542494u: goto L_00542494; case 0x542508u: goto L_00542508; case 0x5427a4u: goto L_005427a4; case 0x542953u: goto L_00542953; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00542494:;
  // 0x542494: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x542498: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54249a: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x54249d: je 0x5424c4
  if ((fr==0)) goto L_005424c4;
  // 0x54249f: mov esi, 0x13e5
  esi=(uint32_t)(0x13e5u);
  // 0x5424a4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5424a6: je 0x5424f2
  if ((fa==fb)) goto L_005424f2;
  // 0x5424a8: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5424ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5424ac: mov dword ptr [edi + 0x5c], esi
  W32((uint32_t)(edi+0x5cu),esi);
  // 0x5424af: call 0x473b20
  esp-=4; W32(esp,0x5424b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5424b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5424b5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5424b8: push 0x71c8e4
  { uint32_t v=0x71c8e4u; esp-=4; W32(esp,v); }
  // 0x5424bd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5424bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5424c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5424c2: jmp 0x5424e7
  goto L_005424e7;
L_005424c4:;
  // 0x5424c4: mov esi, 0x13e3
  esi=(uint32_t)(0x13e3u);
  // 0x5424c9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5424cb: je 0x5424f2
  if ((fa==fb)) goto L_005424f2;
  // 0x5424cd: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5424d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5424d1: mov dword ptr [edi + 0x5c], esi
  W32((uint32_t)(edi+0x5cu),esi);
  // 0x5424d4: call 0x473b20
  esp-=4; W32(esp,0x5424d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5424d9: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5424dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5424dd: push 0x71c8cc
  { uint32_t v=0x71c8ccu; esp-=4; W32(esp,v); }
  // 0x5424e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5424e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5424e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_005424e7:;
  // 0x5424e7: call 0x474260
  esp-=4; W32(esp,0x5424ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5424ec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5424ef: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
L_005424f2:;
  // 0x5424f2: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x5424f9: mov dword ptr [edi + 0xe8], 0x3f800000
  W32((uint32_t)(edi+0xe8u),0x3f800000u);
  // 0x542503: jmp 0x542aed
  goto L_00542aed;
L_00542508:;
  // 0x542508: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x54250c: fadd dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1+v; }
  // 0x542512: fstp dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x542518: call 0x60d8e0
  esp-=4; W32(esp,0x54251du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54251d: fsubr dword ptr [edi + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xe8u))); y1=v-y1; }
  // 0x542523: fstp dword ptr [edi + 0xe8]
  W32((uint32_t)(edi+0xe8u), rt_u32f((float)y1)); (void)0;
  // 0x542529: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x54252f: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542533: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542535: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542538: jne 0x542544
  if ((fr!=0)) goto L_00542544;
  // 0x54253a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x54253e: mov dword ptr [ebx + 0x118], eax
  W32((uint32_t)(ebx+0x118u),eax);
L_00542544:;
  // 0x542544: mov cl, byte ptr [edi + 0x128]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x128u)))&0xffu);
  // 0x54254a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54254c: cmp cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54254e: je 0x54255c
  if ((fa==fb)) goto L_0054255c;
  // 0x542550: mov byte ptr [edi + 0x128], al
  W8((uint32_t)(edi+0x128u),(eax&0xffu));
  // 0x542556: mov dword ptr [edi + 0x98], eax
  W32((uint32_t)(edi+0x98u),eax);
L_0054255c:;
  // 0x54255c: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x542560: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x542561: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542562: call 0x60bf30
  esp-=4; W32(esp,0x542567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542567: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x54256b: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x542571: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x542575: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542576: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542577: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y1)); (void)0;
  // 0x54257b: call 0x60bf30
  esp-=4; W32(esp,0x542580u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542580: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x542584: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542587: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x54258d: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x542591: fld dword ptr [edi + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x98u))));
  // 0x542597: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54259d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54259f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5425a2: jnp 0x5425b4
  if (!pf) goto L_005425b4;
  // 0x5425a4: cmp dword ptr [edi + 0x94], 0x40a00000
  { uint32_t a=R32((uint32_t)(edi+0x94u)), b=0x40a00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5425ae: jne 0x5426c0
  if ((fa!=fb)) goto L_005426c0;
L_005425b4:;
  // 0x5425b4: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x5425b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5425b8: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x5425be: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5425c2: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5425c6: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5425ca: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5425cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5425ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5425cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5425d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5425d1: mov dword ptr [edi + 0x98], 0x3f800000
  W32((uint32_t)(edi+0x98u),0x3f800000u);
  // 0x5425db: call 0x5d49b0
  esp-=4; W32(esp,0x5425e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5425e0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5425e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5425e5: je 0x5426a4
  if ((fr==0)) goto L_005426a4;
  // 0x5425eb: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5425ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5425f0: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5425f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5425f5: call 0x60bf30
  esp-=4; W32(esp,0x5425fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5425fa: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x5425fd: fmul dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1*v; }
  // 0x542603: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542606: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x54260a: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x54260e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x542611: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x542616: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x54261b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54261c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54261d: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x542621: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x542622: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542623: call 0x5d3510
  esp-=4; W32(esp,0x542628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542628: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54262b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54262d: jne 0x542641
  if ((fr!=0)) goto L_00542641;
  // 0x54262f: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x542633: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542634: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x542638: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542639: call 0x60bf30
  esp-=4; W32(esp,0x54263eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54263e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00542641:;
  // 0x542641: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x542645: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x542649: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x54264b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54264c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x542650: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x542654: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x542657: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x54265b: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x54265f: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x542662: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x542666: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x54266a: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x54266d: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x542671: call 0x60bae0
  esp-=4; W32(esp,0x542676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542676: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x54267a: fst dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1));
  // 0x54267e: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x542682: fstp dword ptr [edi + 0x9c]
  W32((uint32_t)(edi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x542688: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x54268b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54268c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54268d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54268e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x542692: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542693: call 0x5d2260
  esp-=4; W32(esp,0x542698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542698: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x54269c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54269f: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x5426a2: jmp 0x5426c0
  goto L_005426c0;
L_005426a4:;
  // 0x5426a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5426a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5426a7: call 0x5d2550
  esp-=4; W32(esp,0x5426acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5426ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5426af: mov byte ptr [edi + 0x128], 1
  W8((uint32_t)(edi+0x128u),0x1u);
  // 0x5426b6: mov dword ptr [edi + 0x90], 0x40000000
  W32((uint32_t)(edi+0x90u),0x40000000u);
L_005426c0:;
  // 0x5426c0: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5426c2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5426c4: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5426c7: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5426ca: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5426cd: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x5426d0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5426d2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5426d4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5426d6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5426d8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5426da: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5426dc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5426de: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5426e0: fsqrt 
  y4=sqrt(y4);
  // 0x5426e2: fstp st(3)
  y1=y4; (void)0;
  // 0x5426e4: fstp st(0)
  y3=y3; (void)0;
  // 0x5426e6: fstp st(0)
  y2=y2; (void)0;
  // 0x5426e8: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5426ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5426f0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5426f3: jp 0x542712
  if (pf) goto L_00542712;
  // 0x5426f5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5426f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5426f8: mov byte ptr [edi + 0x12a], 2
  W8((uint32_t)(edi+0x12au),0x2u);
  // 0x5426ff: call 0x5d2550
  esp-=4; W32(esp,0x542704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542704: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542707: mov word ptr [edi + 0x154], 2
  W16((uint32_t)(edi+0x154u),0x2u);
  // 0x542710: jmp 0x54276a
  goto L_0054276a;
L_00542712:;
  // 0x542712: fld dword ptr [edi + 0xe8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xe8u))));
  // 0x542718: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54271e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542720: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542723: jp 0x54276a
  if (pf) goto L_0054276a;
  // 0x542725: call 0x60bc10
  esp-=4; W32(esp,0x54272au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54272a: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542730: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542732: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542735: jne 0x542760
  if ((fr!=0)) goto L_00542760;
  // 0x542737: call 0x540040
  esp-=4; W32(esp,0x54273cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00540040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54273c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54273e: jne 0x542760
  if ((fr!=0)) goto L_00542760;
  // 0x542740: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x542742: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542743: call 0x5d2550
  esp-=4; W32(esp,0x542748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542748: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54274b: mov word ptr [edi + 0x154], 3
  W16((uint32_t)(edi+0x154u),0x3u);
  // 0x542754: mov dword ptr [edi + 0xe8], 0x40e00000
  W32((uint32_t)(edi+0xe8u),0x40e00000u);
  // 0x54275e: jmp 0x54276a
  goto L_0054276a;
L_00542760:;
  // 0x542760: mov dword ptr [edi + 0xe8], 0x3f800000
  W32((uint32_t)(edi+0xe8u),0x3f800000u);
L_0054276a:;
  // 0x54276a: call 0x60d8e0
  esp-=4; W32(esp,0x54276fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54276f: fsubr dword ptr [edi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x98u))); y1=v-y1; }
  // 0x542775: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x542779: mov edx, dword ptr [edi + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x9cu)));
  // 0x54277f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542780: fstp dword ptr [edi + 0x98]
  W32((uint32_t)(edi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x542786: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x542789: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54278a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54278b: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x54278f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542790: call 0x5d2260
  esp-=4; W32(esp,0x542795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542795: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x542799: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54279c: mov dword ptr [ebx + 0x14], edx
  W32((uint32_t)(ebx+0x14u),edx);
  // 0x54279f: jmp 0x542aed
  goto L_00542aed;
L_005427a4:;
  // 0x5427a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5427a5: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x5427af: call 0x472fe0
  esp-=4; W32(esp,0x5427b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5427b4: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5427b6: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x5427b8: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5427bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5427bd: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5427c1: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5427c4: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x5427c7: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5427cb: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5427ce: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x5427d1: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5427d5: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5427d8: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x5427db: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5427df: call 0x60bae0
  esp-=4; W32(esp,0x5427e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5427e4: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5427e8: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x5427ec: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5427f0: fstp dword ptr [edi + 0x9c]
  W32((uint32_t)(edi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5427f6: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5427f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5427fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5427fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5427fc: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x542800: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542801: call 0x5d2260
  esp-=4; W32(esp,0x542806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542806: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x542809: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x54280d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54280e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54280f: call 0x4f23e0
  esp-=4; W32(esp,0x542814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f23e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542814: fcom dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v);  }
  // 0x54281a: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x54281e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542821: mov dword ptr [ebx + 0x14], ecx
  W32((uint32_t)(ebx+0x14u),ecx);
  // 0x542824: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x542826: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542829: je 0x542838
  if ((fr==0)) goto L_00542838;
  // 0x54282b: fcom dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); rt_fcom(c, y1, v);  }
  // 0x542831: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x542833: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542836: jp 0x542883
  if (pf) goto L_00542883;
L_00542838:;
  // 0x542838: cmp byte ptr [edi + 0x12a], 1
  { uint32_t a=R8((uint32_t)(edi+0x12au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54283f: je 0x542883
  if ((fa==fb)) goto L_00542883;
  // 0x542841: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x542844: fstp st(0)
  y1=y1; (void)0;
  // 0x542846: cmp eax, 0x13e3
  { uint32_t a=eax, b=0x13e3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54284b: je 0x54287a
  if ((fa==fb)) goto L_0054287a;
  // 0x54284d: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542850: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542851: mov dword ptr [edi + 0x5c], 0x13e3
  W32((uint32_t)(edi+0x5cu),0x13e3u);
  // 0x542858: call 0x473b20
  esp-=4; W32(esp,0x54285du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54285d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54285e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542861: push 0x71c8cc
  { uint32_t v=0x71c8ccu; esp-=4; W32(esp,v); }
  // 0x542866: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x542868: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54286a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54286b: call 0x474260
  esp-=4; W32(esp,0x542870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542870: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542873: mov dword ptr [edi + 0x58], 0x13e3
  W32((uint32_t)(edi+0x58u),0x13e3u);
L_0054287a:;
  // 0x54287a: mov byte ptr [edi + 0x12a], 1
  W8((uint32_t)(edi+0x12au),0x1u);
  // 0x542881: jmp 0x5428e8
  goto L_005428e8;
L_00542883:;
  // 0x542883: fcom dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v);  }
  // 0x542889: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x54288b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54288e: jp 0x5428e6
  if (pf) goto L_005428e6;
  // 0x542890: fcomp dword ptr [0x68f210]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f210u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542896: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542898: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54289b: jne 0x5428e8
  if ((fr!=0)) goto L_005428e8;
  // 0x54289d: mov al, byte ptr [edi + 0x12a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x12au)))&0xffu);
  // 0x5428a3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5428a5: je 0x5428e8
  if ((fr==0)) goto L_005428e8;
  // 0x5428a7: cmp dword ptr [edi + 0x58], 0x13e2
  { uint32_t a=R32((uint32_t)(edi+0x58u)), b=0x13e2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5428ae: je 0x5428dd
  if ((fa==fb)) goto L_005428dd;
  // 0x5428b0: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5428b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5428b4: mov dword ptr [edi + 0x5c], 0x13e2
  W32((uint32_t)(edi+0x5cu),0x13e2u);
  // 0x5428bb: call 0x473b20
  esp-=4; W32(esp,0x5428c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5428c0: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5428c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5428c4: push 0x71c8c0
  { uint32_t v=0x71c8c0u; esp-=4; W32(esp,v); }
  // 0x5428c9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5428cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5428cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5428ce: call 0x474260
  esp-=4; W32(esp,0x5428d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5428d3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5428d6: mov dword ptr [edi + 0x58], 0x13e2
  W32((uint32_t)(edi+0x58u),0x13e2u);
L_005428dd:;
  // 0x5428dd: mov byte ptr [edi + 0x12a], 0
  W8((uint32_t)(edi+0x12au),0x0u);
  // 0x5428e4: jmp 0x5428e8
  goto L_005428e8;
L_005428e6:;
  // 0x5428e6: fstp st(0)
  y1=y1; (void)0;
L_005428e8:;
  // 0x5428e8: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5428ea: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5428ec: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x5428ef: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x5428f2: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x5428f5: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x5428f8: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5428fa: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5428fc: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5428fe: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x542900: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x542902: fld st(3)
  { double v=y1; y5=(v); }
  // 0x542904: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x542906: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x542908: fsqrt 
  y4=sqrt(y4);
  // 0x54290a: fstp st(3)
  y1=y4; (void)0;
  // 0x54290c: fstp st(0)
  y3=y3; (void)0;
  // 0x54290e: fstp st(0)
  y2=y2; (void)0;
  // 0x542910: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x542916: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542918: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54291b: jne 0x542aed
  if ((fr!=0)) goto L_00542aed;
  // 0x542921: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x542923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542924: call 0x5d2550
  esp-=4; W32(esp,0x542929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542929: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54292c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x54292e: call 0x53f760
  esp-=4; W32(esp,0x542933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053f760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542933: mov byte ptr [edi + 0x128], 1
  W8((uint32_t)(edi+0x128u),0x1u);
  // 0x54293a: mov dword ptr [edi + 0x90], 0x40000000
  W32((uint32_t)(edi+0x90u),0x40000000u);
  // 0x542944: mov dword ptr [edi + 0x98], 0
  W32((uint32_t)(edi+0x98u),0x0u);
  // 0x54294e: jmp 0x542aed
  goto L_00542aed;
L_00542953:;
  // 0x542953: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542954: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x54295e: call 0x472fe0
  esp-=4; W32(esp,0x542963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542963: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x542965: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x542967: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x54296b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54296c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x542970: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x542973: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x542976: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x54297a: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x54297d: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x542980: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x542984: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x542987: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x54298a: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x54298e: call 0x60bae0
  esp-=4; W32(esp,0x542993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542993: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x542997: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1));
  // 0x54299b: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x54299f: fstp dword ptr [edi + 0x9c]
  W32((uint32_t)(edi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5429a5: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5429a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5429a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5429aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5429ab: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5429af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5429b0: call 0x5d2260
  esp-=4; W32(esp,0x5429b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5429b5: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5429b8: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5429bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5429bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5429be: call 0x4f23e0
  esp-=4; W32(esp,0x5429c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f23e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5429c3: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5429c7: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5429cb: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5429cf: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5429d5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5429d8: mov dword ptr [ebx + 0x14], ecx
  W32((uint32_t)(ebx+0x14u),ecx);
  // 0x5429db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5429dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5429e0: je 0x542a53
  if ((fr==0)) goto L_00542a53;
  // 0x5429e2: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5429e6: fcomp dword ptr [0x68f1fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5429ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5429ee: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5429f1: jnp 0x542a53
  if (!pf) goto L_00542a53;
  // 0x5429f3: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5429f7: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5429fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5429ff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542a02: jp 0x542a8b
  if (pf) goto L_00542a8b;
  // 0x542a08: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x542a0c: fcomp dword ptr [0x68f210]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f210u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542a12: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542a14: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542a17: jne 0x542a8b
  if ((fr!=0)) goto L_00542a8b;
  // 0x542a19: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x542a1c: mov esi, 0x13e2
  esi=(uint32_t)(0x13e2u);
  // 0x542a21: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542a23: je 0x542a4a
  if ((fa==fb)) goto L_00542a4a;
  // 0x542a25: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542a28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542a29: mov dword ptr [edi + 0x5c], esi
  W32((uint32_t)(edi+0x5cu),esi);
  // 0x542a2c: call 0x473b20
  esp-=4; W32(esp,0x542a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542a31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542a32: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542a35: push 0x71c8c0
  { uint32_t v=0x71c8c0u; esp-=4; W32(esp,v); }
  // 0x542a3a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x542a3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542a3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542a3f: call 0x474260
  esp-=4; W32(esp,0x542a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542a44: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542a47: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
L_00542a4a:;
  // 0x542a4a: mov byte ptr [edi + 0x12a], 0
  W8((uint32_t)(edi+0x12au),0x0u);
  // 0x542a51: jmp 0x542a8b
  goto L_00542a8b;
L_00542a53:;
  // 0x542a53: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x542a56: mov esi, 0x13e3
  esi=(uint32_t)(0x13e3u);
  // 0x542a5b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542a5d: je 0x542a84
  if ((fa==fb)) goto L_00542a84;
  // 0x542a5f: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542a62: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542a63: mov dword ptr [edi + 0x5c], esi
  W32((uint32_t)(edi+0x5cu),esi);
  // 0x542a66: call 0x473b20
  esp-=4; W32(esp,0x542a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542a6b: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542a6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542a6f: push 0x71c8cc
  { uint32_t v=0x71c8ccu; esp-=4; W32(esp,v); }
  // 0x542a74: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x542a76: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542a78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542a79: call 0x474260
  esp-=4; W32(esp,0x542a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542a7e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542a81: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
L_00542a84:;
  // 0x542a84: mov byte ptr [edi + 0x12a], 1
  W8((uint32_t)(edi+0x12au),0x1u);
L_00542a8b:;
  // 0x542a8b: call 0x60d8e0
  esp-=4; W32(esp,0x542a90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542a90: fsubr dword ptr [edi + 0xe8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xe8u))); y1=v-y1; }
  // 0x542a96: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542a99: mov dword ptr [esp + 0x2c], 0x447a0000
  W32((uint32_t)(esp+0x2cu),0x447a0000u);
  // 0x542aa1: fst dword ptr [edi + 0xe8]
  W32((uint32_t)(edi+0xe8u), rt_u32f((float)y1));
  // 0x542aa7: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x542aad: cmp ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542ab0: je 0x542aba
  if ((fa==fb)) goto L_00542aba;
  // 0x542ab2: mov dword ptr [esp + 0x2c], 0x453b8000
  W32((uint32_t)(esp+0x2cu),0x453b8000u);
L_00542aba:;
  // 0x542aba: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542ac0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542ac2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542ac5: jnp 0x542ae4
  if (!pf) goto L_00542ae4;
  // 0x542ac7: call 0x540040
  esp-=4; W32(esp,0x542accu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00540040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542acc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542ace: jne 0x542ae4
  if ((fr!=0)) goto L_00542ae4;
  // 0x542ad0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x542ad1: call 0x5d23f0
  esp-=4; W32(esp,0x542ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d23f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542ad6: fcomp dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542ada: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542add: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542adf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542ae2: jp 0x542aed
  if (pf) goto L_00542aed;
L_00542ae4:;
  // 0x542ae4: mov word ptr [edi + 0x154], 0
  W16((uint32_t)(edi+0x154u),0x0u);
L_00542aed:;
  // 0x542aed: call 0x60d8e0
  esp-=4; W32(esp,0x542af2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542af2: fsubr dword ptr [edi + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x94u))); y1=v-y1; }
  // 0x542af8: fst dword ptr [edi + 0x94]
  W32((uint32_t)(edi+0x94u), rt_u32f((float)y1));
  // 0x542afe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542b04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542b06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542b09: jp 0x542b16
  if (pf) goto L_00542b16;
  // 0x542b0b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x542b0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542b0e: call 0x5d2550
  esp-=4; W32(esp,0x542b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542b13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00542b16:;
  // 0x542b16: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x542b1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542b1c: je 0x542b70
  if ((fr==0)) goto L_00542b70;
  // 0x542b1e: call 0x60d8e0
  esp-=4; W32(esp,0x542b23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542b23: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x542b29: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x542b2d: call 0x60d8e0
  esp-=4; W32(esp,0x542b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542b32: fmul dword ptr [0x694c6c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c6cu))); y1=y1*v; }
  // 0x542b38: fdivr dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=v/y1; }
  // 0x542b3c: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x542b42: call 0x662c40
  esp-=4; W32(esp,0x542b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542b47: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x542b4c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x542b4e: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542b54: jg 0x542b5b
  if (((int32_t)fa>(int32_t)fb)) goto L_00542b5b;
  // 0x542b56: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_00542b5b:;
  // 0x542b5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542b5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x542b5d: call 0x4751c0
  esp-=4; W32(esp,0x542b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542b62: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x542b65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542b68: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x542b6e: jmp 0x542bb6
  goto L_00542bb6;
L_00542b70:;
  // 0x542b70: cmp word ptr [edi + 0x154], 2
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542b78: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x542b7a: push 0x43c80000
  { uint32_t v=0x43c80000u; esp-=4; W32(esp,v); }
  // 0x542b7f: jne 0x542ba5
  if ((fa!=fb)) goto L_00542ba5;
  // 0x542b81: mov dword ptr [ebx + 0x118], 0x43480000
  W32((uint32_t)(ebx+0x118u),0x43480000u);
  // 0x542b8b: call 0x53fcc0
  esp-=4; W32(esp,0x542b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542b90: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x542b93: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x542b9d: mov dword ptr [ebx + 0x124], edx
  W32((uint32_t)(ebx+0x124u),edx);
  // 0x542ba3: jmp 0x542bb3
  goto L_00542bb3;
L_00542ba5:;
  // 0x542ba5: call 0x53fcc0
  esp-=4; W32(esp,0x542baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542baa: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x542bad: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
L_00542bb3:;
  // 0x542bb3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00542bb6:;
  // 0x542bb6: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542bb9: call 0x60d8e0
  esp-=4; W32(esp,0x542bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542bbe: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x542bc4: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x542bca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x542bcc: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x542bce: push 0x3f333333
  { uint32_t v=0x3f333333u; esp-=4; W32(esp,v); }
  // 0x542bd3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x542bd5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x542bd7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x542bd9: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x542bdf: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x542be1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x542be3: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x542be6: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x542be9: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542bec: mov eax, dword ptr [ecx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x542bf2: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542bf5: fstp st(0)
  y1=y1; (void)0;
  // 0x542bf7: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x542bf9: jne 0x542c02
  if ((fa!=fb)) goto L_00542c02;
  // 0x542bfb: call 0x53fa30
  esp-=4; W32(esp,0x542c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fa30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542c00: jmp 0x542c07
  goto L_00542c07;
L_00542c02:;
  // 0x542c02: call 0x53f960
  esp-=4; W32(esp,0x542c07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053f960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00542c07:;
  // 0x542c07: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x542c0a: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x542c0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542c10: mov ecx, 7
  ecx=(uint32_t)(0x7u);
L_00542c15:;
  // 0x542c15: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x542c16: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x542c19: jne 0x542c15
  if (!zf) goto L_00542c15;
  // 0x542c1b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x542c1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542c1f: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x542c23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542c24: call 0x60bf30
  esp-=4; W32(esp,0x542c29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542c29: fld dword ptr [edi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x542c2c: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x542c32: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542c35: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x542c37: fsub dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1-v; }
  // 0x542c3b: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x542c3e: call 0x5414e0
  esp-=4; W32(esp,0x542c43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542c43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x542c44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x542c45: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x542c46: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x542c48: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x542c49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00542c60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x542c60: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542c63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542c64: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x542c68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542c69: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542c6c: call 0x60d8e0
  esp-=4; W32(esp,0x542c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542c71: fstp st(0)
  y1=y1; (void)0;
  // 0x542c73: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x542c7a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x542c7d: je 0x542cd2
  if ((fa==fb)) goto L_00542cd2;
  // 0x542c7f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x542c80: je 0x542cc2
  if (zf) goto L_00542cc2;
  // 0x542c82: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x542c83: jne 0x542d10
  if (!zf) goto L_00542d10;
  // 0x542c89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542c8a: call 0x475250
  esp-=4; W32(esp,0x542c8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542c8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542c92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542c94: je 0x542d10
  if ((fr==0)) goto L_00542d10;
  // 0x542c96: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x542c98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542c99: call 0x5d2550
  esp-=4; W32(esp,0x542c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542c9e: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x542ca1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542ca2: call 0x472fe0
  esp-=4; W32(esp,0x542ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542ca7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542ca9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542cab: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x542cb0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542cb1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x542cb6: push 0x4a
  { uint32_t v=0x4au; esp-=4; W32(esp,v); }
  // 0x542cb8: call 0x46cdf0
  esp-=4; W32(esp,0x542cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542cbd: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542cc0: jmp 0x542d10
  goto L_00542d10;
L_00542cc2:;
  // 0x542cc2: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x542cc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542cc8: call 0x4751c0
  esp-=4; W32(esp,0x542ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542ccd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542cd0: jmp 0x542d09
  goto L_00542d09;
L_00542cd2:;
  // 0x542cd2: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542cd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542cd6: mov dword ptr [esi + 0x5c], 0x13e9
  W32((uint32_t)(esi+0x5cu),0x13e9u);
  // 0x542cdd: call 0x473b20
  esp-=4; W32(esp,0x542ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542ce2: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542ce5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542ce6: push 0x71c914
  { uint32_t v=0x71c914u; esp-=4; W32(esp,v); }
  // 0x542ceb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x542ced: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542cef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542cf0: call 0x474260
  esp-=4; W32(esp,0x542cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542cf5: mov dword ptr [esi + 0x58], 0x13e9
  W32((uint32_t)(esi+0x58u),0x13e9u);
  // 0x542cfc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542cff: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
L_00542d09:;
  // 0x542d09: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00542d10:;
  // 0x542d10: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542d13: call 0x60d8e0
  esp-=4; W32(esp,0x542d18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542d18: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x542d1e: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x542d24: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x542d26: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x542d28: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x542d2a: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x542d2c: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x542d32: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x542d34: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x542d36: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x542d39: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x542d3c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542d3f: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x542d42: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x542d45: fstp st(0)
  y1=y1; (void)0;
  // 0x542d47: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x542d4a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x542d4d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x542d50: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x542d53: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x542d56: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x542d59: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x542d5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542d5d: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x542d61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542d62: call 0x60bf30
  esp-=4; W32(esp,0x542d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542d67: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x542d6a: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x542d70: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542d73: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x542d77: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x542d7a: call 0x5414e0
  esp-=4; W32(esp,0x542d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542d7f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x542d80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x542d81: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542d84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00542d90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x542d90: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542d93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542d94: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x542d98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542d99: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x542d9c: call 0x60d8e0
  esp-=4; W32(esp,0x542da1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542da1: fmul dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); y1=y1*v; }
  // 0x542da7: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x542dae: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x542db1: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x542db5: je 0x542fdd
  if ((fa==fb)) goto L_00542fdd;
  // 0x542dbb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x542dbc: je 0x542dd5
  if (zf) goto L_00542dd5;
  // 0x542dbe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x542dbf: jne 0x54308a
  if (!zf) goto L_0054308a;
  // 0x542dc5: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x542dc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542dc8: call 0x5d2550
  esp-=4; W32(esp,0x542dcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542dcd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542dd0: jmp 0x54308a
  goto L_0054308a;
L_00542dd5:;
  // 0x542dd5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x542dd6: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x542ddb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542ddc: call 0x4751c0
  esp-=4; W32(esp,0x542de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542de1: lea ebp, [esi + 8]
  ebp=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x542de4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x542de5: call 0x472fe0
  esp-=4; W32(esp,0x542deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542dea: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x542ded: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x542def: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x542df3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542df4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x542df8: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x542dfb: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x542dfe: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x542e02: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x542e05: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x542e08: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x542e0c: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x542e0f: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x542e12: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x542e16: call 0x60bae0
  esp-=4; W32(esp,0x542e1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542e1b: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x542e1f: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x542e23: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x542e27: fstp dword ptr [esi + 0x9c]
  W32((uint32_t)(esi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x542e2d: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x542e30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542e31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x542e32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542e33: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x542e37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x542e38: call 0x5d2260
  esp-=4; W32(esp,0x542e3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542e3d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x542e41: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x542e46: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x542e49: call 0x4a3230
  esp-=4; W32(esp,0x542e4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542e4e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542e51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542e53: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x542e54: jne 0x542eaa
  if ((fr!=0)) goto L_00542eaa;
  // 0x542e56: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x542e59: push 0x451c4000
  { uint32_t v=0x451c4000u; esp-=4; W32(esp,v); }
  // 0x542e5e: push 0x3d4104fb
  { uint32_t v=0x3d4104fbu; esp-=4; W32(esp,v); }
  // 0x542e63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x542e64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542e65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542e66: call 0x5d6440
  esp-=4; W32(esp,0x542e6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542e6b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542e6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542e70: je 0x542eaa
  if ((fr==0)) goto L_00542eaa;
  // 0x542e72: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x542e75: fsub dword ptr [esi + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc0u))); y1=y1-v; }
  // 0x542e7b: fabs 
  y1=fabs(y1);
  // 0x542e7d: fcomp dword ptr [esi + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542e83: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542e85: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542e88: jne 0x542eaa
  if ((fr!=0)) goto L_00542eaa;
  // 0x542e8a: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x542e8d: mov dword ptr [esi + 0xc0], ecx
  W32((uint32_t)(esi+0xc0u),ecx);
  // 0x542e93: mov cl, byte ptr [esi + 0x12d]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12du)))&0xffu);
  // 0x542e99: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x542e9b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x542ea2: mov byte ptr [esi + 0x12d], cl
  W8((uint32_t)(esi+0x12du),(ecx&0xffu));
  // 0x542ea8: jmp 0x542f26
  goto L_00542f26;
L_00542eaa:;
  // 0x542eaa: mov al, byte ptr [esi + 0x12b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12bu)))&0xffu);
  // 0x542eb0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542eb2: je 0x542ef7
  if ((fr==0)) goto L_00542ef7;
  // 0x542eb4: fld dword ptr [esi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x542eba: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542ec0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542ec2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542ec5: jnp 0x542ef7
  if (!pf) goto L_00542ef7;
  // 0x542ec7: cmp byte ptr [esi + 0x12d], 3
  { uint32_t a=R8((uint32_t)(esi+0x12du)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542ece: ja 0x542ef7
  if ((fa>fb)) goto L_00542ef7;
  // 0x542ed0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542ed1: call 0x5d29f0
  esp-=4; W32(esp,0x542ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542ed6: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542edc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542edf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542ee1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542ee4: je 0x542ef7
  if ((fr==0)) goto L_00542ef7;
  // 0x542ee6: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x542eeb: call 0x4a3230
  esp-=4; W32(esp,0x542ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542ef0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542ef3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x542ef5: je 0x542f26
  if ((fr==0)) goto L_00542f26;
L_00542ef7:;
  // 0x542ef7: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x542ef9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x542efa: call 0x5d2550
  esp-=4; W32(esp,0x542effu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542eff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542f02: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542f0a: je 0x542f1c
  if ((fa==fb)) goto L_00542f1c;
  // 0x542f0c: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x542f15: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
L_00542f1c:;
  // 0x542f1c: mov dword ptr [esi + 0xb4], 0x40000000
  W32((uint32_t)(esi+0xb4u),0x40000000u);
L_00542f26:;
  // 0x542f26: fld dword ptr [esi + 0xc4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc4u))));
  // 0x542f2c: fsub dword ptr [0x694bfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bfcu))); y1=y1-v; }
  // 0x542f32: fstp dword ptr [esi + 0xc4]
  W32((uint32_t)(esi+0xc4u), rt_u32f((float)y1)); (void)0;
  // 0x542f38: fld dword ptr [esi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x542f3e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542f44: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542f46: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542f49: jne 0x542f64
  if ((fr!=0)) goto L_00542f64;
  // 0x542f4b: mov edx, dword ptr [esi + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x542f51: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x542f55: call 0x60d8e0
  esp-=4; W32(esp,0x542f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x542f5a: fsubr dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=v-y1; }
  // 0x542f5e: fstp dword ptr [esi + 0xb8]
  W32((uint32_t)(esi+0xb8u), rt_u32f((float)y1)); (void)0;
L_00542f64:;
  // 0x542f64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542f65: call 0x4752b0
  esp-=4; W32(esp,0x542f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542f6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542f6d: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542f71: jb 0x542f7d
  if ((fa<fb)) goto L_00542f7d;
  // 0x542f73: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x542f79: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542f7b: je 0x542f9d
  if ((fr==0)) goto L_00542f9d;
L_00542f7d:;
  // 0x542f7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542f7e: call 0x4752b0
  esp-=4; W32(esp,0x542f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542f83: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542f86: cmp ax, 0x10
  { uint32_t a=(eax&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542f8a: jb 0x54308a
  if ((fa<fb)) goto L_0054308a;
  // 0x542f90: cmp byte ptr [esi + 0x12f], 1
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542f97: jne 0x54308a
  if ((fa!=fb)) goto L_0054308a;
L_00542f9d:;
  // 0x542f9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542f9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x542fa1: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x542fa6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542fa7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x542fac: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x542fb1: call 0x46cdf0
  esp-=4; W32(esp,0x542fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x542fb6: mov cl, byte ptr [esi + 0x12f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x542fbc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x542fbf: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x542fc1: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x542fc3: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x542fc5: mov byte ptr [esi + 0x12f], cl
  W8((uint32_t)(esi+0x12fu),(ecx&0xffu));
  // 0x542fcb: jne 0x54308a
  if ((fa!=fb)) goto L_0054308a;
  // 0x542fd1: mov byte ptr [esi + 0x12f], 0
  W8((uint32_t)(esi+0x12fu),0x0u);
  // 0x542fd8: jmp 0x54308a
  goto L_0054308a;
L_00542fdd:;
  // 0x542fdd: mov al, byte ptr [esi + 0x12b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12bu)))&0xffu);
  // 0x542fe3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542fe5: je 0x543019
  if ((fr==0)) goto L_00543019;
  // 0x542fe7: fld dword ptr [esi + 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb4u))));
  // 0x542fed: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x542ff3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x542ff5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x542ff8: je 0x543019
  if ((fr==0)) goto L_00543019;
  // 0x542ffa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x542ffb: call 0x5d29f0
  esp-=4; W32(esp,0x543000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543000: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543006: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543009: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54300b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54300e: je 0x543019
  if ((fr==0)) goto L_00543019;
  // 0x543010: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x543017: jmp 0x54303e
  goto L_0054303e;
L_00543019:;
  // 0x543019: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54301b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54301c: call 0x5d2550
  esp-=4; W32(esp,0x543021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543021: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543024: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54302c: je 0x54303e
  if ((fa==fb)) goto L_0054303e;
  // 0x54302e: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x543037: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
L_0054303e:;
  // 0x54303e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543041: mov edi, 0x13fe
  edi=(uint32_t)(0x13feu);
  // 0x543046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543047: mov dword ptr [esi + 0xb8], 0x40400000
  W32((uint32_t)(esi+0xb8u),0x40400000u);
  // 0x543051: mov dword ptr [esi + 0xc4], 0x3db2b8c3
  W32((uint32_t)(esi+0xc4u),0x3db2b8c3u);
  // 0x54305b: mov byte ptr [esi + 0x12d], 0
  W8((uint32_t)(esi+0x12du),0x0u);
  // 0x543062: mov byte ptr [esi + 0x12f], 0
  W8((uint32_t)(esi+0x12fu),0x0u);
  // 0x543069: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x54306c: call 0x473b20
  esp-=4; W32(esp,0x543071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543071: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543074: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543075: push 0x71ca10
  { uint32_t v=0x71ca10u; esp-=4; W32(esp,v); }
  // 0x54307a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54307c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54307e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54307f: call 0x474260
  esp-=4; W32(esp,0x543084u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543084: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543087: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_0054308a:;
  // 0x54308a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54308d: call 0x60d8e0
  esp-=4; W32(esp,0x543092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543092: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x543098: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x54309e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5430a0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5430a2: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x5430a4: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x5430a6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x5430ac: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5430ae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5430b0: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x5430b3: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5430b6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5430b9: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5430bc: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5430bf: fstp st(0)
  y1=y1; (void)0;
  // 0x5430c1: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5430c4: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5430c7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5430ca: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5430cd: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5430d0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5430d3: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5430d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5430d7: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5430db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5430dc: call 0x60bf30
  esp-=4; W32(esp,0x5430e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5430e1: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5430e4: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5430ea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5430ed: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5430f1: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5430f4: call 0x5414e0
  esp-=4; W32(esp,0x5430f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5430f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5430fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5430fb: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5430fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543100(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543100: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543104: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x543108: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543109: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54310c: call 0x60d8e0
  esp-=4; W32(esp,0x543111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543111: fstp st(0)
  y1=y1; (void)0;
  // 0x543113: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54311a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54311d: je 0x543160
  if ((fa==fb)) goto L_00543160;
  // 0x54311f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543120: je 0x543150
  if (zf) goto L_00543150;
  // 0x543122: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543123: jne 0x54319e
  if (!zf) goto L_0054319e;
  // 0x543125: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543126: call 0x475250
  esp-=4; W32(esp,0x54312bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54312b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54312e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543130: je 0x54319e
  if ((fr==0)) goto L_0054319e;
  // 0x543132: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x543134: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543135: mov dword ptr [esi + 0xc8], 0x40000000
  W32((uint32_t)(esi+0xc8u),0x40000000u);
  // 0x54313f: call 0x5d2550
  esp-=4; W32(esp,0x543144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543144: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543147: mov dword ptr [esi + 0x48], 0x40a00000
  W32((uint32_t)(esi+0x48u),0x40a00000u);
  // 0x54314e: jmp 0x54319e
  goto L_0054319e;
L_00543150:;
  // 0x543150: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x543155: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543156: call 0x4751c0
  esp-=4; W32(esp,0x54315bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54315b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54315e: jmp 0x543197
  goto L_00543197;
L_00543160:;
  // 0x543160: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543163: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543164: mov dword ptr [esi + 0x5c], 0x13eb
  W32((uint32_t)(esi+0x5cu),0x13ebu);
  // 0x54316b: call 0x473b20
  esp-=4; W32(esp,0x543170u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543170: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543173: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543174: push 0x71c92c
  { uint32_t v=0x71c92cu; esp-=4; W32(esp,v); }
  // 0x543179: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54317b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54317d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54317e: call 0x474260
  esp-=4; W32(esp,0x543183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543183: mov dword ptr [esi + 0x58], 0x13eb
  W32((uint32_t)(esi+0x58u),0x13ebu);
  // 0x54318a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54318d: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
L_00543197:;
  // 0x543197: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054319e:;
  // 0x54319e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5431a1: call 0x60d8e0
  esp-=4; W32(esp,0x5431a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5431a6: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x5431ac: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x5431b2: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5431b4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5431b6: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x5431b8: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x5431ba: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x5431c0: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5431c2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5431c4: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x5431c7: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5431ca: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5431cd: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5431d0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5431d3: fstp st(0)
  y1=y1; (void)0;
  // 0x5431d5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5431d8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5431db: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5431de: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5431e1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5431e4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5431e7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5431ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5431eb: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5431ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5431f0: call 0x60bf30
  esp-=4; W32(esp,0x5431f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5431f5: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5431f8: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5431fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543201: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x543205: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x543208: call 0x5414e0
  esp-=4; W32(esp,0x54320du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54320d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54320e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54320f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543212: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543220(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543220: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543223: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543224: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543225: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x543229: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x54322c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54322d: call 0x60d8e0
  esp-=4; W32(esp,0x543232u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543232: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543238: movzx eax, word ptr [ebp + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x154u)));
  // 0x54323f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543242: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x543246: je 0x543442
  if ((fa==fb)) goto L_00543442;
  // 0x54324c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54324d: je 0x54340b
  if (zf) goto L_0054340b;
  // 0x543253: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543254: jne 0x543487
  if (!zf) goto L_00543487;
  // 0x54325a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54325c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54325d: call 0x4b5ef0
  esp-=4; W32(esp,0x543262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543262: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543264: push 0x8e
  { uint32_t v=0x8eu; esp-=4; W32(esp,v); }
  // 0x543269: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54326b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54326c: call 0x4b5f10
  esp-=4; W32(esp,0x543271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543271: mov al, byte ptr [ebp + 0x129]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x129u)))&0xffu);
  // 0x543277: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54327a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54327c: je 0x5432ae
  if ((fr==0)) goto L_005432ae;
  // 0x54327e: call 0x60d8e0
  esp-=4; W32(esp,0x543283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543283: fmul dword ptr [0x691b5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b5cu))); y1=y1*v; }
  // 0x543289: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54328a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x54328d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54328e: call 0x5d2a40
  esp-=4; W32(esp,0x543293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543293: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x543296: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x543299: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54329a: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x54329e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54329f: call 0x5d2260
  esp-=4; W32(esp,0x5432a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5432a4: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5432a8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5432ab: mov dword ptr [ebx + 0x14], edx
  W32((uint32_t)(ebx+0x14u),edx);
L_005432ae:;
  // 0x5432ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5432af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5432b0: call 0x4752b0
  esp-=4; W32(esp,0x5432b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5432b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5432b8: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5432bc: jb 0x543307
  if ((fa<fb)) goto L_00543307;
  // 0x5432be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5432bf: call 0x4752b0
  esp-=4; W32(esp,0x5432c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5432c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5432c7: cmp ax, 0x10
  { uint32_t a=(eax&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5432cb: ja 0x543307
  if ((fa>fb)) goto L_00543307;
  // 0x5432cd: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5432d5: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5432dd: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5432e5: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5432ed: call 0x60d8e0
  esp-=4; W32(esp,0x5432f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5432f2: fmul dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1*v; }
  // 0x5432f8: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5432fc: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5432fe: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x543302: call 0x53fd10
  esp-=4; W32(esp,0x543307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00543307:;
  // 0x543307: push 0x13e7
  { uint32_t v=0x13e7u; esp-=4; W32(esp,v); }
  // 0x54330c: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x54330e: call 0x5415f0
  esp-=4; W32(esp,0x543313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543313: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x543319: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x54331d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543320: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x543321: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x543327: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54332d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54332f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543332: jp 0x54333e
  if (pf) goto L_0054333e;
  // 0x543334: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_0054333e:;
  // 0x54333e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54333f: call 0x4752b0
  esp-=4; W32(esp,0x543344u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543344: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543347: cmp ax, 0xf
  { uint32_t a=(eax&0xffffu), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54334b: jb 0x543357
  if ((fa<fb)) goto L_00543357;
  // 0x54334d: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x543353: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543355: je 0x54336f
  if ((fr==0)) goto L_0054336f;
L_00543357:;
  // 0x543357: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543358: call 0x4752b0
  esp-=4; W32(esp,0x54335du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54335d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543360: cmp ax, 0x16
  { uint32_t a=(eax&0xffffu), b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543364: jb 0x543399
  if ((fa<fb)) goto L_00543399;
  // 0x543366: cmp byte ptr [ebp + 0x12f], 1
  { uint32_t a=R8((uint32_t)(ebp+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54336d: jne 0x543399
  if ((fa!=fb)) goto L_00543399;
L_0054336f:;
  // 0x54336f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543371: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543373: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x543378: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543379: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x54337e: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x543383: call 0x46cdf0
  esp-=4; W32(esp,0x543388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543388: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x54338e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543391: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x543393: mov byte ptr [ebp + 0x12f], al
  W8((uint32_t)(ebp+0x12fu),(eax&0xffu));
L_00543399:;
  // 0x543399: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54339a: call 0x4752b0
  esp-=4; W32(esp,0x54339fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54339f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5433a2: cmp ax, 0xe
  { uint32_t a=(eax&0xffffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5433a6: jb 0x5433dc
  if ((fa<fb)) goto L_005433dc;
  // 0x5433a8: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x5433ae: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5433b0: jne 0x5433dc
  if ((fr!=0)) goto L_005433dc;
  // 0x5433b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5433b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5433b6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5433bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5433bc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5433c1: push 0x10e
  { uint32_t v=0x10eu; esp-=4; W32(esp,v); }
  // 0x5433c6: call 0x46cdf0
  esp-=4; W32(esp,0x5433cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5433cb: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x5433d1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5433d4: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5433d6: mov byte ptr [ebp + 0x130], al
  W8((uint32_t)(ebp+0x130u),(eax&0xffu));
L_005433dc:;
  // 0x5433dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5433dd: call 0x475250
  esp-=4; W32(esp,0x5433e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5433e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5433e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5433e7: je 0x543487
  if ((fr==0)) goto L_00543487;
  // 0x5433ed: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5433ef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5433f0: mov dword ptr [ebp + 0xc8], 0x40000000
  W32((uint32_t)(ebp+0xc8u),0x40000000u);
  // 0x5433fa: call 0x5d2550
  esp-=4; W32(esp,0x5433ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5433ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543402: mov dword ptr [ebp + 0x48], 0x40a00000
  W32((uint32_t)(ebp+0x48u),0x40a00000u);
  // 0x543409: jmp 0x543487
  goto L_00543487;
L_0054340b:;
  // 0x54340b: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x543410: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543411: call 0x4751c0
  esp-=4; W32(esp,0x543416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543416: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x54341c: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x543420: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543423: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x543429: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54342f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543431: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543434: jp 0x543480
  if (pf) goto L_00543480;
  // 0x543436: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x543440: jmp 0x543480
  goto L_00543480;
L_00543442:;
  // 0x543442: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543445: mov esi, 0x13e7
  esi=(uint32_t)(0x13e7u);
  // 0x54344a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54344b: mov dword ptr [ebp + 0x5c], esi
  W32((uint32_t)(ebp+0x5cu),esi);
  // 0x54344e: call 0x473b20
  esp-=4; W32(esp,0x543453u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543453: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543456: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543457: push 0x71c8fc
  { uint32_t v=0x71c8fcu; esp-=4; W32(esp,v); }
  // 0x54345c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54345e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543460: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543461: call 0x474260
  esp-=4; W32(esp,0x543466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543466: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543467: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x54346a: call 0x4b5eb0
  esp-=4; W32(esp,0x54346fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54346f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543472: mov byte ptr [ebp + 0x12f], 0
  W8((uint32_t)(ebp+0x12fu),0x0u);
  // 0x543479: mov byte ptr [ebp + 0x130], 0
  W8((uint32_t)(ebp+0x130u),0x0u);
L_00543480:;
  // 0x543480: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
L_00543487:;
  // 0x543487: mov esi, dword ptr [ebp + 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x54348a: call 0x60d8e0
  esp-=4; W32(esp,0x54348fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54348f: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x543495: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x54349b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x54349d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x54349f: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x5434a1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5434a3: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5434a9: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5434ab: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5434ad: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x5434b0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5434b3: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5434b6: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5434b9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5434bc: fstp st(0)
  y1=y1; (void)0;
  // 0x5434be: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5434c1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5434c4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5434c7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5434ca: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5434cd: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5434d0: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5434d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5434d4: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5434d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5434d9: call 0x60bf30
  esp-=4; W32(esp,0x5434deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5434de: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x5434e1: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5434e7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5434ea: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5434ec: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5434f0: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5434f3: call 0x5414e0
  esp-=4; W32(esp,0x5434f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5434f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5434f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5434fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5434fb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5434fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543500: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543503: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543504: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543505: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x543509: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x54350c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54350d: call 0x60d8e0
  esp-=4; W32(esp,0x543512u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543512: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543518: movzx eax, word ptr [ebp + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x154u)));
  // 0x54351f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543522: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x543526: je 0x5436e0
  if ((fa==fb)) goto L_005436e0;
  // 0x54352c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54352d: je 0x5436a9
  if (zf) goto L_005436a9;
  // 0x543533: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543534: jne 0x54373e
  if (!zf) goto L_0054373e;
  // 0x54353a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54353b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54353d: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x543542: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543544: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543545: call 0x4b5f10
  esp-=4; W32(esp,0x54354au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54354a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54354b: call 0x4752b0
  esp-=4; W32(esp,0x543550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543550: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543553: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543557: jb 0x5435a2
  if ((fa<fb)) goto L_005435a2;
  // 0x543559: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54355a: call 0x4752b0
  esp-=4; W32(esp,0x54355fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54355f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543562: cmp ax, 0xd
  { uint32_t a=(eax&0xffffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543566: ja 0x5435a2
  if ((fa>fb)) goto L_005435a2;
  // 0x543568: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x543570: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x543578: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x543580: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x543588: call 0x60d8e0
  esp-=4; W32(esp,0x54358du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54358d: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543593: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x543597: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x543599: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54359d: call 0x53fd10
  esp-=4; W32(esp,0x5435a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005435a2:;
  // 0x5435a2: push 0x13e8
  { uint32_t v=0x13e8u; esp-=4; W32(esp,v); }
  // 0x5435a7: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5435a9: call 0x5415f0
  esp-=4; W32(esp,0x5435aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5435ae: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x5435b4: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5435b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5435bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5435bc: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x5435c2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5435c8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5435ca: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5435cd: jp 0x5435d9
  if (pf) goto L_005435d9;
  // 0x5435cf: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_005435d9:;
  // 0x5435d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5435da: call 0x4752b0
  esp-=4; W32(esp,0x5435dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5435df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5435e2: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5435e6: jb 0x5435f2
  if ((fa<fb)) goto L_005435f2;
  // 0x5435e8: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x5435ee: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5435f0: je 0x54360a
  if ((fr==0)) goto L_0054360a;
L_005435f2:;
  // 0x5435f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5435f3: call 0x4752b0
  esp-=4; W32(esp,0x5435f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5435f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5435fb: cmp ax, 0x16
  { uint32_t a=(eax&0xffffu), b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5435ff: jb 0x543634
  if ((fa<fb)) goto L_00543634;
  // 0x543601: cmp byte ptr [ebp + 0x12f], 1
  { uint32_t a=R8((uint32_t)(ebp+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543608: jne 0x543634
  if ((fa!=fb)) goto L_00543634;
L_0054360a:;
  // 0x54360a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54360c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54360e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x543613: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543614: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x543619: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x54361e: call 0x46cdf0
  esp-=4; W32(esp,0x543623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543623: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x543629: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54362c: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54362e: mov byte ptr [ebp + 0x12f], al
  W8((uint32_t)(ebp+0x12fu),(eax&0xffu));
L_00543634:;
  // 0x543634: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543635: call 0x4752b0
  esp-=4; W32(esp,0x54363au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54363a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54363d: cmp ax, 0xc
  { uint32_t a=(eax&0xffffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543641: jb 0x543677
  if ((fa<fb)) goto L_00543677;
  // 0x543643: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x543649: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54364b: jne 0x543677
  if ((fr!=0)) goto L_00543677;
  // 0x54364d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54364f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543651: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x543656: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543657: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x54365c: push 0x10e
  { uint32_t v=0x10eu; esp-=4; W32(esp,v); }
  // 0x543661: call 0x46cdf0
  esp-=4; W32(esp,0x543666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543666: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x54366c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54366f: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x543671: mov byte ptr [ebp + 0x130], al
  W8((uint32_t)(ebp+0x130u),(eax&0xffu));
L_00543677:;
  // 0x543677: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543678: call 0x475250
  esp-=4; W32(esp,0x54367du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54367d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543680: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543682: je 0x54373e
  if ((fr==0)) goto L_0054373e;
  // 0x543688: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x54368a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54368b: mov dword ptr [ebp + 0xc8], 0x40000000
  W32((uint32_t)(ebp+0xc8u),0x40000000u);
  // 0x543695: call 0x5d2550
  esp-=4; W32(esp,0x54369au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54369a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54369d: mov dword ptr [ebp + 0x48], 0x40a00000
  W32((uint32_t)(ebp+0x48u),0x40a00000u);
  // 0x5436a4: jmp 0x54373e
  goto L_0054373e;
L_005436a9:;
  // 0x5436a9: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x5436ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5436af: call 0x4751c0
  esp-=4; W32(esp,0x5436b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5436b4: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x5436ba: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x5436be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5436c1: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x5436c7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5436cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5436cf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5436d2: jp 0x543737
  if (pf) goto L_00543737;
  // 0x5436d4: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
  // 0x5436de: jmp 0x543737
  goto L_00543737;
L_005436e0:;
  // 0x5436e0: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5436e3: mov esi, 0x13e8
  esi=(uint32_t)(0x13e8u);
  // 0x5436e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5436e9: mov dword ptr [ebp + 0x5c], esi
  W32((uint32_t)(ebp+0x5cu),esi);
  // 0x5436ec: call 0x473b20
  esp-=4; W32(esp,0x5436f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5436f1: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5436f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5436f5: push 0x71c908
  { uint32_t v=0x71c908u; esp-=4; W32(esp,v); }
  // 0x5436fa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5436fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5436fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5436ff: call 0x474260
  esp-=4; W32(esp,0x543704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543704: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543705: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x543708: call 0x4b5eb0
  esp-=4; W32(esp,0x54370du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54370d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54370f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543711: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x543716: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543717: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x54371c: push 0x10e
  { uint32_t v=0x10eu; esp-=4; W32(esp,v); }
  // 0x543721: call 0x46cdf0
  esp-=4; W32(esp,0x543726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543726: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543729: mov byte ptr [ebp + 0x12f], 0
  W8((uint32_t)(ebp+0x12fu),0x0u);
  // 0x543730: mov byte ptr [ebp + 0x130], 0
  W8((uint32_t)(ebp+0x130u),0x0u);
L_00543737:;
  // 0x543737: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
L_0054373e:;
  // 0x54373e: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543741: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x543744: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543747: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54374a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54374d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543750: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543753: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543756: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543759: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54375c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54375d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x543761: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543762: call 0x60bf30
  esp-=4; W32(esp,0x543767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543767: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x54376a: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x543770: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543773: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x543775: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x543779: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54377c: call 0x5414e0
  esp-=4; W32(esp,0x543781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543781: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x543782: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x543783: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x543784: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543790(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543790: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543793: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543794: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543795: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x543799: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x54379c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54379d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54379e: call 0x60d8e0
  esp-=4; W32(esp,0x5437a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5437a3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5437a9: movzx eax, word ptr [ebp + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x154u)));
  // 0x5437b0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5437b2: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5437b4: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5437b8: je 0x54394c
  if ((fa==fb)) goto L_0054394c;
  // 0x5437be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5437bf: je 0x543919
  if (zf) goto L_00543919;
  // 0x5437c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5437c6: jne 0x54398f
  if (!zf) goto L_0054398f;
  // 0x5437cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5437cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5437ce: call 0x4b5ef0
  esp-=4; W32(esp,0x5437d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5437d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5437d4: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x5437d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5437da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5437db: call 0x4b5f10
  esp-=4; W32(esp,0x5437e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5437e0: mov al, byte ptr [ebp + 0x129]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x129u)))&0xffu);
  // 0x5437e6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5437e9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5437eb: je 0x54381d
  if ((fr==0)) goto L_0054381d;
  // 0x5437ed: call 0x60d8e0
  esp-=4; W32(esp,0x5437f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5437f2: fmul dword ptr [0x691b5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b5cu))); y1=y1*v; }
  // 0x5437f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5437f9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5437fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5437fd: call 0x5d2a40
  esp-=4; W32(esp,0x543802u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543802: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x543805: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x543808: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543809: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x54380d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54380e: call 0x5d2260
  esp-=4; W32(esp,0x543813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543813: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x543817: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54381a: mov dword ptr [ebx + 0x14], edx
  W32((uint32_t)(ebx+0x14u),edx);
L_0054381d:;
  // 0x54381d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54381e: call 0x4752b0
  esp-=4; W32(esp,0x543823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543823: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543826: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54382a: jb 0x543877
  if ((fa<fb)) goto L_00543877;
  // 0x54382c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54382d: call 0x4752b0
  esp-=4; W32(esp,0x543832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543832: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543835: cmp ax, 0x10
  { uint32_t a=(eax&0xffffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543839: ja 0x543877
  if ((fa>fb)) goto L_00543877;
  // 0x54383b: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x543843: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x54384b: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x543853: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x54385b: call 0x60d8e0
  esp-=4; W32(esp,0x543860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543860: fmul dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1*v; }
  // 0x543866: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x54386a: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x54386c: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x543870: call 0x53fd10
  esp-=4; W32(esp,0x543875u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543875: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00543877:;
  // 0x543877: push 0x13e7
  { uint32_t v=0x13e7u; esp-=4; W32(esp,v); }
  // 0x54387c: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x54387e: call 0x5415f0
  esp-=4; W32(esp,0x543883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543883: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x543889: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x54388d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543890: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x543896: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54389c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54389e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5438a1: jp 0x5438a9
  if (pf) goto L_005438a9;
  // 0x5438a3: mov dword ptr [ebx + 0x118], esi
  W32((uint32_t)(ebx+0x118u),esi);
L_005438a9:;
  // 0x5438a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5438aa: call 0x4752b0
  esp-=4; W32(esp,0x5438afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5438af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5438b2: cmp ax, 0xe
  { uint32_t a=(eax&0xffffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5438b6: jb 0x5438ea
  if ((fa<fb)) goto L_005438ea;
  // 0x5438b8: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x5438be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5438c0: jne 0x5438ea
  if ((fr!=0)) goto L_005438ea;
  // 0x5438c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5438c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5438c4: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5438c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5438ca: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5438cf: push 0x10e
  { uint32_t v=0x10eu; esp-=4; W32(esp,v); }
  // 0x5438d4: call 0x46cdf0
  esp-=4; W32(esp,0x5438d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5438d9: mov al, byte ptr [ebp + 0x130]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x130u)))&0xffu);
  // 0x5438df: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5438e2: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5438e4: mov byte ptr [ebp + 0x130], al
  W8((uint32_t)(ebp+0x130u),(eax&0xffu));
L_005438ea:;
  // 0x5438ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5438eb: call 0x475250
  esp-=4; W32(esp,0x5438f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5438f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5438f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5438f5: je 0x54398f
  if ((fr==0)) goto L_0054398f;
  // 0x5438fb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5438fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5438fe: mov dword ptr [ebp + 0xc8], 0x40000000
  W32((uint32_t)(ebp+0xc8u),0x40000000u);
  // 0x543908: call 0x5d2550
  esp-=4; W32(esp,0x54390du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54390d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543910: mov dword ptr [ebp + 0x48], 0x40a00000
  W32((uint32_t)(ebp+0x48u),0x40a00000u);
  // 0x543917: jmp 0x54398f
  goto L_0054398f;
L_00543919:;
  // 0x543919: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x54391e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54391f: call 0x4751c0
  esp-=4; W32(esp,0x543924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543924: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x54392a: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x54392e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543931: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x543937: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54393d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54393f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543942: jp 0x543988
  if (pf) goto L_00543988;
  // 0x543944: mov dword ptr [ebx + 0x118], esi
  W32((uint32_t)(ebx+0x118u),esi);
  // 0x54394a: jmp 0x543988
  goto L_00543988;
L_0054394c:;
  // 0x54394c: mov dword ptr [ebx + 0x118], esi
  W32((uint32_t)(ebx+0x118u),esi);
  // 0x543952: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543955: mov edi, 0x13e7
  edi=(uint32_t)(0x13e7u);
  // 0x54395a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54395b: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x54395e: call 0x473b20
  esp-=4; W32(esp,0x543963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543963: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543966: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543967: push 0x71c8fc
  { uint32_t v=0x71c8fcu; esp-=4; W32(esp,v); }
  // 0x54396c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54396e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54396f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543970: call 0x474260
  esp-=4; W32(esp,0x543975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543975: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x543976: mov dword ptr [ebp + 0x58], edi
  W32((uint32_t)(ebp+0x58u),edi);
  // 0x543979: call 0x4b5eb0
  esp-=4; W32(esp,0x54397eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54397e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543981: mov byte ptr [ebp + 0x130], 0
  W8((uint32_t)(ebp+0x130u),0x0u);
L_00543988:;
  // 0x543988: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
L_0054398f:;
  // 0x54398f: mov esi, dword ptr [ebp + 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x543992: call 0x60d8e0
  esp-=4; W32(esp,0x543997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543997: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x54399d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5439a3: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x5439a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5439a7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x5439a9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x5439ab: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x5439b1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x5439b3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5439b5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x5439b8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5439bb: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5439be: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5439c1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5439c4: fstp st(0)
  y1=y1; (void)0;
  // 0x5439c6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5439c9: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5439cc: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5439cf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5439d2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5439d5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5439d8: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5439db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5439dc: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5439e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5439e1: call 0x60bf30
  esp-=4; W32(esp,0x5439e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5439e6: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x5439e9: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5439ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5439f2: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5439f4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5439f8: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5439fb: call 0x5414e0
  esp-=4; W32(esp,0x543a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a00: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x543a01: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x543a02: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x543a03: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x543a04: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543a07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543a10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543a10: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543a13: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543a14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543a15: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x543a19: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543a1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543a1d: call 0x60d8e0
  esp-=4; W32(esp,0x543a22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543a22: fstp st(0)
  y1=y1; (void)0;
  // 0x543a24: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x543a2b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543a2e: je 0x543ad5
  if ((fa==fb)) goto L_00543ad5;
  // 0x543a34: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543a35: jne 0x543b13
  if (!zf) goto L_00543b13;
  // 0x543a3b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543a3c: call 0x4752b0
  esp-=4; W32(esp,0x543a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a41: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543a44: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543a48: jbe 0x543a83
  if ((fa<=fb)) goto L_00543a83;
  // 0x543a4a: mov al, byte ptr [esi + 0x12c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12cu)))&0xffu);
  // 0x543a50: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543a52: je 0x543a83
  if ((fr==0)) goto L_00543a83;
  // 0x543a54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543a56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543a58: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x543a5d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543a5e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x543a63: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x543a65: call 0x46cdf0
  esp-=4; W32(esp,0x543a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543a6c: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x543a71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543a73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543a74: call 0x4b5f10
  esp-=4; W32(esp,0x543a79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a79: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543a7c: mov byte ptr [esi + 0x12c], 0
  W8((uint32_t)(esi+0x12cu),0x0u);
L_00543a83:;
  // 0x543a83: push 0x13ea
  { uint32_t v=0x13eau; esp-=4; W32(esp,v); }
  // 0x543a88: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x543a8a: call 0x5415f0
  esp-=4; W32(esp,0x543a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a8f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543a90: call 0x475250
  esp-=4; W32(esp,0x543a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543a95: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543a98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543a9a: je 0x543b13
  if ((fr==0)) goto L_00543b13;
  // 0x543a9c: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x543a9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543a9f: call 0x5d2550
  esp-=4; W32(esp,0x543aa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543aa4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543aa7: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543aaf: je 0x543ac1
  if ((fa==fb)) goto L_00543ac1;
  // 0x543ab1: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x543aba: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
L_00543ac1:;
  // 0x543ac1: mov eax, dword ptr [esi + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x543ac7: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x543acd: dec byte ptr [esi + 0x12b]
  { uint32_t a=R8((uint32_t)(esi+0x12bu)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x12bu),r); }
  // 0x543ad3: jmp 0x543b13
  goto L_00543b13;
L_00543ad5:;
  // 0x543ad5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543ad8: mov edi, 0x13ea
  edi=(uint32_t)(0x13eau);
  // 0x543add: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543ade: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x543ae1: call 0x473b20
  esp-=4; W32(esp,0x543ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543ae6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543ae9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543aea: push 0x71c920
  { uint32_t v=0x71c920u; esp-=4; W32(esp,v); }
  // 0x543aef: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x543af1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x543af3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x543af4: call 0x474260
  esp-=4; W32(esp,0x543af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543af9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543afa: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x543afd: call 0x4b5eb0
  esp-=4; W32(esp,0x543b02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543b02: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543b05: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x543b0c: mov byte ptr [esi + 0x12c], 1
  W8((uint32_t)(esi+0x12cu),0x1u);
L_00543b13:;
  // 0x543b13: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543b16: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x543b19: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543b1c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543b1f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543b22: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543b25: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543b28: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543b2b: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543b2e: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543b31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543b32: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x543b36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543b37: call 0x60bf30
  esp-=4; W32(esp,0x543b3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543b3c: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x543b3f: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x543b45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543b48: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x543b4c: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x543b4f: call 0x5414e0
  esp-=4; W32(esp,0x543b54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543b54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x543b55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x543b56: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x543b57: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543b5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543b60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543b60: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543b63: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543b64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543b65: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x543b69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543b6a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543b6d: call 0x60d8e0
  esp-=4; W32(esp,0x543b72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543b72: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543b78: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x543b7f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x543b81: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543b83: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x543b87: je 0x543c37
  if ((fa==fb)) goto L_00543c37;
  // 0x543b8d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543b8e: je 0x543c70
  if (zf) goto L_00543c70;
  // 0x543b94: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543b95: jne 0x543ca9
  if (!zf) goto L_00543ca9;
  // 0x543b9b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543ba1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543ba5: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543bab: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543bb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543bb3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543bb6: jp 0x543bbe
  if (pf) goto L_00543bbe;
  // 0x543bb8: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543bbe:;
  // 0x543bbe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543bc0: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x543bc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543bc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543bc9: call 0x4751c0
  esp-=4; W32(esp,0x543bceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543bce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543bcf: call 0x475250
  esp-=4; W32(esp,0x543bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543bd4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543bd7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543bd9: je 0x543bfb
  if ((fr==0)) goto L_00543bfb;
  // 0x543bdb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x543bdd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543bde: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x543be5: call 0x5d2550
  esp-=4; W32(esp,0x543beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543bea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543beb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543bec: call 0x5d2530
  esp-=4; W32(esp,0x543bf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543bf1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543bf4: mov word ptr [esi + 0x108], bp
  W16((uint32_t)(esi+0x108u),(ebp&0xffffu));
L_00543bfb:;
  // 0x543bfb: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x543c01: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543c07: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543c09: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543c0c: jnp 0x543c22
  if (!pf) goto L_00543c22;
  // 0x543c0e: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x543c11: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543c17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543c19: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543c1c: jne 0x543ca9
  if ((fr!=0)) goto L_00543ca9;
L_00543c22:;
  // 0x543c22: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x543c24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543c25: call 0x5d2550
  esp-=4; W32(esp,0x543c2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543c2a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x543c2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543c2d: call 0x5d2530
  esp-=4; W32(esp,0x543c32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543c32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543c35: jmp 0x543ca9
  goto L_00543ca9;
L_00543c37:;
  // 0x543c37: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543c3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543c3b: mov dword ptr [esi + 0x5c], 0x13ec
  W32((uint32_t)(esi+0x5cu),0x13ecu);
  // 0x543c42: call 0x473b20
  esp-=4; W32(esp,0x543c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543c47: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543c4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543c4b: push 0x71c938
  { uint32_t v=0x71c938u; esp-=4; W32(esp,v); }
  // 0x543c50: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x543c52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543c53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x543c54: call 0x474260
  esp-=4; W32(esp,0x543c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543c59: mov dword ptr [esi + 0x58], 0x13ec
  W32((uint32_t)(esi+0x58u),0x13ecu);
  // 0x543c60: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543c63: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
  // 0x543c69: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543c70:;
  // 0x543c70: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543c76: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543c7a: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543c80: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543c86: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543c88: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543c8b: jp 0x543c93
  if (pf) goto L_00543c93;
  // 0x543c8d: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543c93:;
  // 0x543c93: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543c94: call 0x4752b0
  esp-=4; W32(esp,0x543c99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543c99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543c9c: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543ca0: jb 0x543ca9
  if ((fa<fb)) goto L_00543ca9;
  // 0x543ca2: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543ca9:;
  // 0x543ca9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543cac: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x543caf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543cb2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543cb5: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543cb8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543cbb: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543cbe: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543cc1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543cc4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543cc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543cc8: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x543ccc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543ccd: call 0x60bf30
  esp-=4; W32(esp,0x543cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543cd2: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x543cd5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x543cdb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543cde: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x543ce2: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x543ce5: call 0x5414e0
  esp-=4; W32(esp,0x543ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543cea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x543ceb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x543cec: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x543ced: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543cf0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543d00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543d00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543d03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543d04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543d05: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x543d09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543d0a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543d0d: call 0x60d8e0
  esp-=4; W32(esp,0x543d12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543d12: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543d18: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x543d1f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x543d21: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543d23: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x543d27: je 0x543dd7
  if ((fa==fb)) goto L_00543dd7;
  // 0x543d2d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543d2e: je 0x543e10
  if (zf) goto L_00543e10;
  // 0x543d34: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543d35: jne 0x543e49
  if (!zf) goto L_00543e49;
  // 0x543d3b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543d41: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543d45: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543d4b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543d51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543d53: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543d56: jp 0x543d5e
  if (pf) goto L_00543d5e;
  // 0x543d58: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543d5e:;
  // 0x543d5e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543d60: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x543d67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543d68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543d69: call 0x4751c0
  esp-=4; W32(esp,0x543d6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543d6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543d6f: call 0x475250
  esp-=4; W32(esp,0x543d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543d74: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543d77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543d79: je 0x543d9b
  if ((fr==0)) goto L_00543d9b;
  // 0x543d7b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x543d7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543d7e: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x543d85: call 0x5d2550
  esp-=4; W32(esp,0x543d8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543d8a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543d8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543d8c: call 0x5d2530
  esp-=4; W32(esp,0x543d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543d91: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543d94: mov word ptr [esi + 0x108], bp
  W16((uint32_t)(esi+0x108u),(ebp&0xffffu));
L_00543d9b:;
  // 0x543d9b: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x543da1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543da7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543da9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543dac: jnp 0x543dc2
  if (!pf) goto L_00543dc2;
  // 0x543dae: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x543db1: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543db7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543db9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543dbc: jne 0x543e49
  if ((fr!=0)) goto L_00543e49;
L_00543dc2:;
  // 0x543dc2: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x543dc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543dc5: call 0x5d2550
  esp-=4; W32(esp,0x543dcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543dca: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x543dcc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543dcd: call 0x5d2530
  esp-=4; W32(esp,0x543dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543dd2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543dd5: jmp 0x543e49
  goto L_00543e49;
L_00543dd7:;
  // 0x543dd7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543dda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543ddb: mov dword ptr [esi + 0x5c], 0x13ed
  W32((uint32_t)(esi+0x5cu),0x13edu);
  // 0x543de2: call 0x473b20
  esp-=4; W32(esp,0x543de7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543de7: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543dea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543deb: push 0x71c944
  { uint32_t v=0x71c944u; esp-=4; W32(esp,v); }
  // 0x543df0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x543df2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543df3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x543df4: call 0x474260
  esp-=4; W32(esp,0x543df9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543df9: mov dword ptr [esi + 0x58], 0x13ed
  W32((uint32_t)(esi+0x58u),0x13edu);
  // 0x543e00: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543e03: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
  // 0x543e09: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543e10:;
  // 0x543e10: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543e16: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543e1a: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543e20: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543e26: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543e28: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543e2b: jp 0x543e33
  if (pf) goto L_00543e33;
  // 0x543e2d: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543e33:;
  // 0x543e33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543e34: call 0x4752b0
  esp-=4; W32(esp,0x543e39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543e39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543e3c: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x543e40: jb 0x543e49
  if ((fa<fb)) goto L_00543e49;
  // 0x543e42: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543e49:;
  // 0x543e49: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543e4c: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x543e4f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543e52: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543e55: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543e58: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543e5b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543e5e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543e61: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543e64: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543e67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543e68: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x543e6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543e6d: call 0x60bf30
  esp-=4; W32(esp,0x543e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543e72: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x543e75: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x543e7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543e7e: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x543e82: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x543e85: call 0x5414e0
  esp-=4; W32(esp,0x543e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543e8a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x543e8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x543e8c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x543e8d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543e90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00543ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x543ea0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543ea3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543ea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543ea5: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x543ea9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543eaa: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543ead: call 0x60d8e0
  esp-=4; W32(esp,0x543eb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x543eb2: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x543eb8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x543ebf: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x543ec1: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x543ec3: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x543ec7: je 0x543f72
  if ((fa==fb)) goto L_00543f72;
  // 0x543ecd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543ece: je 0x543fab
  if (zf) goto L_00543fab;
  // 0x543ed4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x543ed5: jne 0x543fe3
  if (!zf) goto L_00543fe3;
  // 0x543edb: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543ee1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543ee5: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543eeb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543ef1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543ef3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543ef6: jp 0x543efe
  if (pf) goto L_00543efe;
  // 0x543ef8: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543efe:;
  // 0x543efe: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x543f03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543f04: call 0x4751c0
  esp-=4; W32(esp,0x543f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543f0a: call 0x475250
  esp-=4; W32(esp,0x543f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f0f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543f12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x543f14: je 0x543f36
  if ((fr==0)) goto L_00543f36;
  // 0x543f16: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x543f18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543f19: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x543f20: call 0x5d2550
  esp-=4; W32(esp,0x543f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f25: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543f26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543f27: call 0x5d2530
  esp-=4; W32(esp,0x543f2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f2c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543f2f: mov word ptr [esi + 0x108], bp
  W16((uint32_t)(esi+0x108u),(ebp&0xffffu));
L_00543f36:;
  // 0x543f36: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x543f3c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543f42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543f44: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543f47: jnp 0x543f5d
  if (!pf) goto L_00543f5d;
  // 0x543f49: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x543f4c: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543f52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543f54: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543f57: jne 0x543fe3
  if ((fr!=0)) goto L_00543fe3;
L_00543f5d:;
  // 0x543f5d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x543f5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543f60: call 0x5d2550
  esp-=4; W32(esp,0x543f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f65: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x543f67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x543f68: call 0x5d2530
  esp-=4; W32(esp,0x543f6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f6d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543f70: jmp 0x543fe3
  goto L_00543fe3;
L_00543f72:;
  // 0x543f72: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543f75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543f76: mov dword ptr [esi + 0x5c], 0x13ec
  W32((uint32_t)(esi+0x5cu),0x13ecu);
  // 0x543f7d: call 0x473b20
  esp-=4; W32(esp,0x543f82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f82: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543f85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x543f86: push 0x71c938
  { uint32_t v=0x71c938u; esp-=4; W32(esp,v); }
  // 0x543f8b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x543f8d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x543f8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x543f8f: call 0x474260
  esp-=4; W32(esp,0x543f94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543f94: mov dword ptr [esi + 0x58], 0x13ec
  W32((uint32_t)(esi+0x58u),0x13ecu);
  // 0x543f9b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543f9e: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
  // 0x543fa4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543fab:;
  // 0x543fab: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x543fb1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x543fb5: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x543fbb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x543fc1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x543fc3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x543fc6: jp 0x543fce
  if (pf) goto L_00543fce;
  // 0x543fc8: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_00543fce:;
  // 0x543fce: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x543fd3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x543fd4: call 0x4751c0
  esp-=4; W32(esp,0x543fd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x543fd9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x543fdc: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00543fe3:;
  // 0x543fe3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x543fe6: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x543fe9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543fec: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543fef: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543ff2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543ff5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x543ff8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x543ffb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x543ffe: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544001: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544002: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544007: call 0x60bf30
  esp-=4; W32(esp,0x54400cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54400c: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54400f: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x544015: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544018: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x54401c: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54401f: call 0x5414e0
  esp-=4; W32(esp,0x544024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544024: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x544025: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x544026: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x544027: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54402a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544030(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544030: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544033: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x544034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544035: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x544039: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54403a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54403d: call 0x60d8e0
  esp-=4; W32(esp,0x544042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544042: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544048: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54404f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x544051: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544053: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x544057: je 0x544102
  if ((fa==fb)) goto L_00544102;
  // 0x54405d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54405e: je 0x54413b
  if (zf) goto L_0054413b;
  // 0x544064: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544065: jne 0x544173
  if (!zf) goto L_00544173;
  // 0x54406b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544071: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544075: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54407b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544081: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544083: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544086: jp 0x54408e
  if (pf) goto L_0054408e;
  // 0x544088: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_0054408e:;
  // 0x54408e: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x544093: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544094: call 0x4751c0
  esp-=4; W32(esp,0x544099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544099: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54409a: call 0x475250
  esp-=4; W32(esp,0x54409fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54409f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5440a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5440a4: je 0x5440c6
  if ((fr==0)) goto L_005440c6;
  // 0x5440a6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5440a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5440a9: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x5440b0: call 0x5d2550
  esp-=4; W32(esp,0x5440b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5440b5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5440b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5440b7: call 0x5d2530
  esp-=4; W32(esp,0x5440bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5440bc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5440bf: mov word ptr [esi + 0x108], bp
  W16((uint32_t)(esi+0x108u),(ebp&0xffffu));
L_005440c6:;
  // 0x5440c6: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x5440cc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5440d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5440d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5440d7: jnp 0x5440ed
  if (!pf) goto L_005440ed;
  // 0x5440d9: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x5440dc: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5440e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5440e4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5440e7: jne 0x544173
  if ((fr!=0)) goto L_00544173;
L_005440ed:;
  // 0x5440ed: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5440ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5440f0: call 0x5d2550
  esp-=4; W32(esp,0x5440f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5440f5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5440f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5440f8: call 0x5d2530
  esp-=4; W32(esp,0x5440fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5440fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544100: jmp 0x544173
  goto L_00544173;
L_00544102:;
  // 0x544102: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544105: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544106: mov dword ptr [esi + 0x5c], 0x13ed
  W32((uint32_t)(esi+0x5cu),0x13edu);
  // 0x54410d: call 0x473b20
  esp-=4; W32(esp,0x544112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544112: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544115: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544116: push 0x71c944
  { uint32_t v=0x71c944u; esp-=4; W32(esp,v); }
  // 0x54411b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x54411d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54411e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54411f: call 0x474260
  esp-=4; W32(esp,0x544124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544124: mov dword ptr [esi + 0x58], 0x13ed
  W32((uint32_t)(esi+0x58u),0x13edu);
  // 0x54412b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54412e: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
  // 0x544134: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0054413b:;
  // 0x54413b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544141: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544145: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54414b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544151: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544153: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544156: jp 0x54415e
  if (pf) goto L_0054415e;
  // 0x544158: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_0054415e:;
  // 0x54415e: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x544163: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544164: call 0x4751c0
  esp-=4; W32(esp,0x544169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544169: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54416c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00544173:;
  // 0x544173: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544176: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x544179: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54417c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54417f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544182: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544185: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544188: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54418b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54418e: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544191: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544192: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544197: call 0x60bf30
  esp-=4; W32(esp,0x54419cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54419c: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54419f: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5441a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5441a8: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5441ac: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5441af: call 0x5414e0
  esp-=4; W32(esp,0x5441b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5441b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5441b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5441b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5441b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5441ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544144(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544144: and cl, bl
  { uint32_t r=(ecx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544146: xchg edi, eax
  { uint32_t t0=edi, t1=eax; edi=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x544147: sbb byte ptr [ecx], al
  { uint32_t a=R8((uint32_t)(ecx)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx),r); }
  // 0x544149: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x54414b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544151: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544153: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544156: jp 0x54415e
  if (pf) goto L_0054415e;
  // 0x544158: mov dword ptr [edi + 0x118], ebp
  W32((uint32_t)(edi+0x118u),ebp);
L_0054415e:;
  // 0x54415e: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x544163: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544164: call 0x4751c0
  esp-=4; W32(esp,0x544169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544169: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54416c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x544173: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544176: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x544179: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54417c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54417f: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544182: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544185: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544188: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54418b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54418e: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544191: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544192: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544197: call 0x60bf30
  esp-=4; W32(esp,0x54419cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x54419c: fld dword ptr [esi + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54419f: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); x0=x0*v; }
  // 0x5441a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5441a8: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
  // 0x5441ac: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)x0)); (void)0;
  // 0x5441af: call 0x5414e0
  esp-=4; W32(esp,0x5441b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5441b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5441b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5441b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5441b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5441ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_005441c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5441c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5441c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5441c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5441c5: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5441c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5441ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5441cb: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5441ce: call 0x60d8e0
  esp-=4; W32(esp,0x5441d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5441d3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5441d9: movzx eax, word ptr [ebp + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x154u)));
  // 0x5441e0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5441e2: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5441e4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5441e8: je 0x5442fb
  if ((fa==fb)) goto L_005442fb;
  // 0x5441ee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5441ef: je 0x54435b
  if (zf) goto L_0054435b;
  // 0x5441f5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5441f6: jne 0x54439a
  if (!zf) goto L_0054439a;
  // 0x5441fc: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544202: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x544206: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54420c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544212: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544214: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544217: jp 0x54421f
  if (pf) goto L_0054421f;
  // 0x544219: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_0054421f:;
  // 0x54421f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544220: call 0x4752b0
  esp-=4; W32(esp,0x544225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544225: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x54422a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54422d: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544230: jb 0x54427b
  if ((fa<fb)) goto L_0054427b;
  // 0x544232: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544233: call 0x4752b0
  esp-=4; W32(esp,0x544238u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544238: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54423b: cmp ax, 9
  { uint32_t a=(eax&0xffffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54423f: ja 0x54427b
  if ((fa>fb)) goto L_0054427b;
  // 0x544241: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544249: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544251: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x544259: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x544261: call 0x60d8e0
  esp-=4; W32(esp,0x544266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544266: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x54426c: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544270: fchs 
  y1=-y1;
  // 0x544272: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x544276: call 0x53fd10
  esp-=4; W32(esp,0x54427bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0054427b:;
  // 0x54427b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54427c: call 0x4752b0
  esp-=4; W32(esp,0x544281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544281: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544284: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544288: jb 0x544294
  if ((fa<fb)) goto L_00544294;
  // 0x54428a: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x544290: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544292: je 0x5442ab
  if ((fr==0)) goto L_005442ab;
L_00544294:;
  // 0x544294: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544295: call 0x4752b0
  esp-=4; W32(esp,0x54429au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54429a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54429d: cmp ax, 0x1f
  { uint32_t a=(eax&0xffffu), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5442a1: jb 0x5442d5
  if ((fa<fb)) goto L_005442d5;
  // 0x5442a3: cmp byte ptr [ebp + 0x12f], bl
  { uint32_t a=R8((uint32_t)(ebp+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5442a9: jne 0x5442d5
  if ((fa!=fb)) goto L_005442d5;
L_005442ab:;
  // 0x5442ab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5442ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5442af: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5442b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5442b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5442ba: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x5442bf: call 0x46cdf0
  esp-=4; W32(esp,0x5442c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5442c4: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x5442ca: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5442cd: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5442cf: mov byte ptr [ebp + 0x12f], al
  W8((uint32_t)(ebp+0x12fu),(eax&0xffu));
L_005442d5:;
  // 0x5442d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5442d6: call 0x475250
  esp-=4; W32(esp,0x5442dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5442db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5442de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5442e0: je 0x54439a
  if ((fr==0)) goto L_0054439a;
  // 0x5442e6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5442e8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5442e9: mov byte ptr [ebp + 0x128], bl
  W8((uint32_t)(ebp+0x128u),(ebx&0xffu));
  // 0x5442ef: call 0x5d2550
  esp-=4; W32(esp,0x5442f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5442f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5442f6: jmp 0x544391
  goto L_00544391;
L_005442fb:;
  // 0x5442fb: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544301: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x544307: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54430d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54430f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544312: jnp 0x544387
  if (!pf) goto L_00544387;
  // 0x544314: fld dword ptr [ebp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x544317: fcomp dword ptr [ebp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54431d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54431f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544322: je 0x544387
  if ((fr==0)) goto L_00544387;
  // 0x544324: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x544327: mov esi, 0x13ee
  esi=(uint32_t)(0x13eeu);
  // 0x54432c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54432d: mov dword ptr [ebp + 0x5c], esi
  W32((uint32_t)(ebp+0x5cu),esi);
  // 0x544330: call 0x473b20
  esp-=4; W32(esp,0x544335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544335: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x544338: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544339: push 0x71c950
  { uint32_t v=0x71c950u; esp-=4; W32(esp,v); }
  // 0x54433e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x544340: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544341: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544342: call 0x474260
  esp-=4; W32(esp,0x544347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544347: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54434a: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
  // 0x544351: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x544354: mov byte ptr [ebp + 0x12f], 0
  W8((uint32_t)(ebp+0x12fu),0x0u);
L_0054435b:;
  // 0x54435b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544361: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x544365: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54436b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544371: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544373: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544376: jp 0x54437e
  if (pf) goto L_0054437e;
  // 0x544378: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_0054437e:;
  // 0x54437e: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
  // 0x544385: jmp 0x54439a
  goto L_0054439a;
L_00544387:;
  // 0x544387: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x544389: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54438a: call 0x5d2550
  esp-=4; W32(esp,0x54438fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54438f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00544391:;
  // 0x544391: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x544392: call 0x5d2530
  esp-=4; W32(esp,0x544397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544397: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0054439a:;
  // 0x54439a: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x54439d: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5443a0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5443a3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5443a6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5443a9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5443ac: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5443af: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5443b2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5443b5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5443b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5443b9: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5443bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5443be: call 0x60bf30
  esp-=4; W32(esp,0x5443c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5443c3: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x5443c6: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5443cc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5443cf: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5443d1: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5443d5: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5443d8: call 0x5414e0
  esp-=4; W32(esp,0x5443ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5443dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5443de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5443df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5443e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5443e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5443e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005443f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5443f0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5443f3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5443f4: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5443f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5443f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5443fa: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5443fd: call 0x60d8e0
  esp-=4; W32(esp,0x544402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544402: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544408: movzx eax, word ptr [ebp + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x154u)));
  // 0x54440f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544412: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x544416: je 0x544502
  if ((fa==fb)) goto L_00544502;
  // 0x54441c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54441d: je 0x544567
  if (zf) goto L_00544567;
  // 0x544423: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544424: jne 0x5445aa
  if (!zf) goto L_005445aa;
  // 0x54442a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54442b: call 0x4752b0
  esp-=4; W32(esp,0x544430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544430: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544433: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544437: jb 0x544480
  if ((fa<fb)) goto L_00544480;
  // 0x544439: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54443a: call 0x4752b0
  esp-=4; W32(esp,0x54443fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54443f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544442: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544446: ja 0x544480
  if ((fa>fb)) goto L_00544480;
  // 0x544448: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00544450(c); return;
L_00544480:;
  // 0x544480: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544481: call 0x4752b0
  esp-=4; W32(esp,0x544486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544486: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544489: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54448d: jb 0x544499
  if ((fa<fb)) goto L_00544499;
  // 0x54448f: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x544495: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544497: je 0x5444b1
  if ((fr==0)) goto L_005444b1;
L_00544499:;
  // 0x544499: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54449a: call 0x4752b0
  esp-=4; W32(esp,0x54449fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54449f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444a2: cmp ax, 0x19
  { uint32_t a=(eax&0xffffu), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5444a6: jb 0x5444db
  if ((fa<fb)) goto L_005444db;
  // 0x5444a8: cmp byte ptr [ebp + 0x12f], 1
  { uint32_t a=R8((uint32_t)(ebp+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5444af: jne 0x5444db
  if ((fa!=fb)) goto L_005444db;
L_005444b1:;
  // 0x5444b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444b5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5444ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5444bb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5444c0: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x5444c5: call 0x46cdf0
  esp-=4; W32(esp,0x5444cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444ca: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x5444d0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444d3: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5444d5: mov byte ptr [ebp + 0x12f], al
  W8((uint32_t)(ebp+0x12fu),(eax&0xffu));
L_005444db:;
  // 0x5444db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5444dc: call 0x475250
  esp-=4; W32(esp,0x5444e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5444e6: je 0x5445aa
  if ((fr==0)) goto L_005445aa;
  // 0x5444ec: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5444ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5444ef: mov byte ptr [ebp + 0x128], 1
  W8((uint32_t)(ebp+0x128u),0x1u);
  // 0x5444f6: call 0x5d2550
  esp-=4; W32(esp,0x5444fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444fd: jmp 0x5445a1
  goto L_005445a1;
L_00544502:;
  // 0x544502: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544508: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x544512: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544518: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54451a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54451d: jnp 0x544597
  if (!pf) goto L_00544597;
  // 0x54451f: fld dword ptr [ebp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x544522: fcomp dword ptr [ebp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544528: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54452a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54452d: je 0x544597
  if ((fr==0)) goto L_00544597;
  // 0x54452f: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x544532: mov esi, 0x13ef
  esi=(uint32_t)(0x13efu);
  // 0x544537: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544538: mov dword ptr [ebp + 0x5c], esi
  W32((uint32_t)(ebp+0x5cu),esi);
  // 0x54453b: call 0x473b20
  esp-=4; W32(esp,0x544540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544540: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x544543: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544544: push 0x71c95c
  { uint32_t v=0x71c95cu; esp-=4; W32(esp,v); }
  // 0x544549: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x54454b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x54454d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54454e: call 0x474260
  esp-=4; W32(esp,0x544553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544553: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544556: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
  // 0x54455d: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x544560: mov byte ptr [ebp + 0x12f], 0
  W8((uint32_t)(ebp+0x12fu),0x0u);
L_00544567:;
  // 0x544567: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x54456d: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544571: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x544577: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54457d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54457f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544582: jp 0x54458e
  if (pf) goto L_0054458e;
  // 0x544584: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
L_0054458e:;
  // 0x54458e: inc word ptr [ebp + 0x154]
  { uint32_t r=(R16((uint32_t)(ebp+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x154u),r); }
  // 0x544595: jmp 0x5445aa
  goto L_005445aa;
L_00544597:;
  // 0x544597: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x544599: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54459a: call 0x5d2550
  esp-=4; W32(esp,0x54459fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54459f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_005445a1:;
  // 0x5445a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5445a2: call 0x5d2530
  esp-=4; W32(esp,0x5445a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005445aa:;
  // 0x5445aa: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5445ad: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5445b0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445b3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445b6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5445b9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5445bc: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445bf: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5445c2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5445c5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5445c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5445c9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5445cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5445ce: call 0x60bf30
  esp-=4; W32(esp,0x5445d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445d3: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x5445d6: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5445dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5445df: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5445e1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5445e5: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5445e8: call 0x5414e0
  esp-=4; W32(esp,0x5445edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5445ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5445ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5445f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5445f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544450(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544450: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544458: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544460: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x544468: call 0x60d8e0
  esp-=4; W32(esp,0x54446du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54446d: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x544473: lea esi, [esp + 0xc]
  esi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x544477: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x54447b: call 0x53fd10
  esp-=4; W32(esp,0x544480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544480: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544481: call 0x4752b0
  esp-=4; W32(esp,0x544486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544486: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544489: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54448d: jb 0x544499
  if ((fa<fb)) goto L_00544499;
  // 0x54448f: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x544495: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544497: je 0x5444b1
  if ((fr==0)) goto L_005444b1;
L_00544499:;
  // 0x544499: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54449a: call 0x4752b0
  esp-=4; W32(esp,0x54449fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54449f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444a2: cmp ax, 0x19
  { uint32_t a=(eax&0xffffu), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5444a6: jb 0x5444db
  if ((fa<fb)) goto L_005444db;
  // 0x5444a8: cmp byte ptr [ebp + 0x12f], 1
  { uint32_t a=R8((uint32_t)(ebp+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5444af: jne 0x5444db
  if ((fa!=fb)) goto L_005444db;
L_005444b1:;
  // 0x5444b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444b5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5444ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5444bb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5444c0: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x5444c5: call 0x46cdf0
  esp-=4; W32(esp,0x5444cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444ca: mov al, byte ptr [ebp + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x12fu)))&0xffu);
  // 0x5444d0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444d3: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5444d5: mov byte ptr [ebp + 0x12f], al
  W8((uint32_t)(ebp+0x12fu),(eax&0xffu));
L_005444db:;
  // 0x5444db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5444dc: call 0x475250
  esp-=4; W32(esp,0x5444e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5444e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5444e6: je 0x5445aa
  if ((fr==0)) goto L_005445aa;
  // 0x5444ec: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5444ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5444ef: mov byte ptr [ebp + 0x128], 1
  W8((uint32_t)(ebp+0x128u),0x1u);
  // 0x5444f6: call 0x5d2550
  esp-=4; W32(esp,0x5444fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5444fb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5444fd: jmp 0x5445a1
  goto L_005445a1;
L_005445a1:;
  // 0x5445a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5445a2: call 0x5d2530
  esp-=4; W32(esp,0x5445a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005445aa:;
  // 0x5445aa: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5445ad: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x5445b0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445b3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445b6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5445b9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5445bc: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5445bf: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5445c2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5445c5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5445c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5445c9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5445cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5445ce: call 0x60bf30
  esp-=4; W32(esp,0x5445d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445d3: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x5445d6: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5445dc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5445df: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5445e1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5445e5: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5445e8: call 0x5414e0
  esp-=4; W32(esp,0x5445edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5445ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5445ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5445ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5445f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5445f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544600(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544600: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544603: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544604: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544605: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x544609: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54460a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54460d: call 0x60d8e0
  esp-=4; W32(esp,0x544612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544612: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544618: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54461f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x544621: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544623: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x544627: je 0x544746
  if ((fa==fb)) goto L_00544746;
  // 0x54462d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54462e: je 0x544785
  if (zf) goto L_00544785;
  // 0x544634: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544635: jne 0x5447be
  if (!zf) goto L_005447be;
  // 0x54463b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544641: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x544645: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x54464b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544651: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544653: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544656: jp 0x54465e
  if (pf) goto L_0054465e;
  // 0x544658: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_0054465e:;
  // 0x54465e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544660: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x544667: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544668: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544669: call 0x4751c0
  esp-=4; W32(esp,0x54466eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54466e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54466f: call 0x475250
  esp-=4; W32(esp,0x544674u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544674: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544677: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x544679: je 0x54469b
  if ((fr==0)) goto L_0054469b;
  // 0x54467b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x54467d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54467e: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x544685: call 0x5d2550
  esp-=4; W32(esp,0x54468au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54468a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x54468b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54468c: call 0x5d2530
  esp-=4; W32(esp,0x544691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544691: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544694: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
L_0054469b:;
  // 0x54469b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54469c: call 0x4752b0
  esp-=4; W32(esp,0x5446a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5446a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5446a4: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446a8: jb 0x5446b2
  if ((fa<fb)) goto L_005446b2;
  // 0x5446aa: cmp byte ptr [esi + 0x12f], bl
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446b0: je 0x5446e2
  if ((fa==fb)) goto L_005446e2;
L_005446b2:;
  // 0x5446b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5446b3: call 0x4752b0
  esp-=4; W32(esp,0x5446b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5446b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5446bb: cmp ax, 0xe
  { uint32_t a=(eax&0xffffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446bf: jb 0x5446ca
  if ((fa<fb)) goto L_005446ca;
  // 0x5446c1: cmp byte ptr [esi + 0x12f], 1
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446c8: je 0x5446e2
  if ((fa==fb)) goto L_005446e2;
L_005446ca:;
  // 0x5446ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5446cb: call 0x4752b0
  esp-=4; W32(esp,0x5446d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5446d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5446d3: cmp ax, 0x1c
  { uint32_t a=(eax&0xffffu), b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446d7: jb 0x54470a
  if ((fa<fb)) goto L_0054470a;
  // 0x5446d9: cmp byte ptr [esi + 0x12f], 2
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5446e0: jne 0x54470a
  if ((fa!=fb)) goto L_0054470a;
L_005446e2:;
  // 0x5446e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5446e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5446e4: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5446e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5446ea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5446ef: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x5446f4: call 0x46cdf0
  esp-=4; W32(esp,0x5446f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5446f9: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x5446ff: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544702: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544704: mov byte ptr [esi + 0x12f], al
  W8((uint32_t)(esi+0x12fu),(eax&0xffu));
L_0054470a:;
  // 0x54470a: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544710: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544716: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544718: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54471b: jnp 0x544731
  if (!pf) goto L_00544731;
  // 0x54471d: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x544720: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544726: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544728: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x54472b: jne 0x5447be
  if ((fr!=0)) goto L_005447be;
L_00544731:;
  // 0x544731: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x544733: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544734: call 0x5d2550
  esp-=4; W32(esp,0x544739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544739: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x54473b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54473c: call 0x5d2530
  esp-=4; W32(esp,0x544741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544741: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544744: jmp 0x5447be
  goto L_005447be;
L_00544746:;
  // 0x544746: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544749: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54474a: mov dword ptr [esi + 0x5c], 0x13f1
  W32((uint32_t)(esi+0x5cu),0x13f1u);
  // 0x544751: call 0x473b20
  esp-=4; W32(esp,0x544756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544756: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54475a: push 0x71c974
  { uint32_t v=0x71c974u; esp-=4; W32(esp,v); }
  // 0x54475f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x544761: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544762: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544763: call 0x474260
  esp-=4; W32(esp,0x544768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544768: mov dword ptr [esi + 0x58], 0x13f1
  W32((uint32_t)(esi+0x58u),0x13f1u);
  // 0x54476f: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x544775: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544778: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x54477f: mov byte ptr [esi + 0x12f], bl
  W8((uint32_t)(esi+0x12fu),(ebx&0xffu));
L_00544785:;
  // 0x544785: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x54478b: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1-v; }
  // 0x54478f: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x544795: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54479b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54479d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5447a0: jp 0x5447a8
  if (pf) goto L_005447a8;
  // 0x5447a2: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_005447a8:;
  // 0x5447a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5447a9: call 0x4752b0
  esp-=4; W32(esp,0x5447aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5447ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5447b1: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5447b5: jb 0x5447be
  if ((fa<fb)) goto L_005447be;
  // 0x5447b7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005447be:;
  // 0x5447be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5447bf: call 0x4752b0
  esp-=4; W32(esp,0x5447c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5447c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5447c7: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5447cb: jb 0x54484b
  if ((fa<fb)) goto L_0054484b;
  // 0x5447cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5447ce: call 0x4752b0
  esp-=4; W32(esp,0x5447d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5447d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5447d6: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5447da: ja 0x54484b
  if ((fa>fb)) goto L_0054484b;
  // 0x5447dc: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5447e4: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5447ec: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5447f4: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x5447fc: call 0x60d8e0
  esp-=4; W32(esp,0x544801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544801: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x544807: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x54480b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54480c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x544810: call 0x60bf80
  esp-=4; W32(esp,0x544815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544815: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544818: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544819: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54481d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54481e: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544823: call 0x60c280
  esp-=4; W32(esp,0x544828u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544828: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x54482c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54482d: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x544831: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544832: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544836: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544837: call 0x60bec0
  esp-=4; W32(esp,0x54483cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54483c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544840: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544841: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00544843(c); return;
L_0054484b:;
  // 0x54484b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54484c: call 0x4752b0
  esp-=4; W32(esp,0x544851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544851: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544854: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544858: ja 0x5448c9
  if ((fa>fb)) goto L_005448c9;
  // 0x54485a: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544862: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x54486a: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544872: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x54487a: call 0x60d8e0
  esp-=4; W32(esp,0x54487fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54487f: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x544885: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544889: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54488a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54488e: call 0x60bf80
  esp-=4; W32(esp,0x544893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544893: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544897: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54489b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54489c: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5448a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448a1: call 0x60c280
  esp-=4; W32(esp,0x5448a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448a6: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5448aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448ab: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5448af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5448b0: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5448b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448b5: call 0x60bec0
  esp-=4; W32(esp,0x5448bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448ba: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5448be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5448c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5448c1: call 0x60bee0
  esp-=4; W32(esp,0x5448c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448c6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005448c9:;
  // 0x5448c9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5448cc: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x5448cf: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448d2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5448d5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448d8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5448db: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5448de: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448e1: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5448e4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5448e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448e8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5448ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448ed: call 0x60bf30
  esp-=4; W32(esp,0x5448f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448f2: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5448f5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5448fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5448fe: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x544902: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x544905: call 0x5414e0
  esp-=4; W32(esp,0x54490au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54490a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54490b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54490c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54490d: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544910: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544843(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544843: call 0x60bee0
  esp-=4; W32(esp,0x544848u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544848: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54484b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54484c: call 0x4752b0
  esp-=4; W32(esp,0x544851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544851: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544854: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544858: ja 0x5448c9
  if ((fa>fb)) goto L_005448c9;
  // 0x54485a: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544862: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x54486a: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544872: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x54487a: call 0x60d8e0
  esp-=4; W32(esp,0x54487fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x54487f: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x544885: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544889: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54488a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x54488e: call 0x60bf80
  esp-=4; W32(esp,0x544893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544893: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544897: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x54489b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x54489c: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5448a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448a1: call 0x60c280
  esp-=4; W32(esp,0x5448a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448a6: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5448aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448ab: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5448af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5448b0: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5448b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448b5: call 0x60bec0
  esp-=4; W32(esp,0x5448bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448ba: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5448be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5448c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5448c1: call 0x60bee0
  esp-=4; W32(esp,0x5448c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448c6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005448c9:;
  // 0x5448c9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5448cc: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x5448cf: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448d2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5448d5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448d8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5448db: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5448de: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5448e1: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5448e4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5448e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5448e8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5448ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5448ed: call 0x60bf30
  esp-=4; W32(esp,0x5448f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5448f2: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x5448f5: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5448fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5448fe: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x544902: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x544905: call 0x5414e0
  esp-=4; W32(esp,0x54490au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54490a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x54490b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x54490c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x54490d: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544910: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544920(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544920: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544923: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544924: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544925: mov esi, dword ptr [esp + 0x5c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x544929: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54492a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x54492d: call 0x60d8e0
  esp-=4; W32(esp,0x544932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544932: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544938: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x54493f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00544941(c); return;
}

void F_00544941(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544941: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544943: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)x0)); (void)0;
  // 0x544947: je 0x544a5f
  if ((fa==fb)) goto L_00544a5f;
  // 0x54494d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54494e: je 0x544a9e
  if (zf) goto L_00544a9e;
  // 0x544954: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544955: jne 0x544ad7
  if (!zf) goto L_00544ad7;
  // 0x54495b: fld dword ptr [edi + 0x118]
  x0=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544961: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); x0=x0-v; }
  // 0x544965: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)x0));
  // 0x54496b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544971: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544973: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544976: jp 0x54497e
  if (pf) goto L_0054497e;
  // 0x544978: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_0054497e:;
  // 0x54497e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544980: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x544987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544988: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544989: call 0x4751c0
  esp-=4; W32(esp,0x54498eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x54498e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54498f: call 0x475250
  esp-=4; W32(esp,0x544994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544994: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544997: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x544999: je 0x5449b4
  if ((fr==0)) goto L_005449b4;
  // 0x54499b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x54499d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54499e: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x5449a5: call 0x5d2550
  esp-=4; W32(esp,0x5449aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5449ac: call 0x5d2530
  esp-=4; W32(esp,0x5449b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005449b4:;
  // 0x5449b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449b5: call 0x4752b0
  esp-=4; W32(esp,0x5449bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449bd: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449c1: jb 0x5449cb
  if ((fa<fb)) goto L_005449cb;
  // 0x5449c3: cmp byte ptr [esi + 0x12f], bl
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449c9: je 0x5449fb
  if ((fa==fb)) goto L_005449fb;
L_005449cb:;
  // 0x5449cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449cc: call 0x4752b0
  esp-=4; W32(esp,0x5449d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449d1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449d4: cmp ax, 0xb
  { uint32_t a=(eax&0xffffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449d8: jb 0x5449e3
  if ((fa<fb)) goto L_005449e3;
  // 0x5449da: cmp byte ptr [esi + 0x12f], 1
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449e1: je 0x5449fb
  if ((fa==fb)) goto L_005449fb;
L_005449e3:;
  // 0x5449e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449e4: call 0x4752b0
  esp-=4; W32(esp,0x5449e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449ec: cmp ax, 0x21
  { uint32_t a=(eax&0xffffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449f0: jb 0x544a23
  if ((fa<fb)) goto L_00544a23;
  // 0x5449f2: cmp byte ptr [esi + 0x12f], 2
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449f9: jne 0x544a23
  if ((fa!=fb)) goto L_00544a23;
L_005449fb:;
  // 0x5449fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449fd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x544a02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544a03: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x544a08: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x544a0d: call 0x46cdf0
  esp-=4; W32(esp,0x544a12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a12: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x544a18: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544a1b: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544a1d: mov byte ptr [esi + 0x12f], al
  W8((uint32_t)(esi+0x12fu),(eax&0xffu));
L_00544a23:;
  // 0x544a23: fld dword ptr [edi + 0x180]
  x0=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544a29: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544a2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544a31: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544a34: jnp 0x544a4a
  if (!pf) goto L_00544a4a;
  // 0x544a36: fld dword ptr [esi + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x544a39: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544a3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544a41: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544a44: jne 0x544ad7
  if ((fr!=0)) goto L_00544ad7;
L_00544a4a:;
  // 0x544a4a: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x544a4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544a4d: call 0x5d2550
  esp-=4; W32(esp,0x544a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a52: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x544a54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544a55: call 0x5d2530
  esp-=4; W32(esp,0x544a5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a5a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544a5d: jmp 0x544ad7
  goto L_00544ad7;
L_00544a5f:;
  // 0x544a5f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544a62: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544a63: mov dword ptr [esi + 0x5c], 0x13f0
  W32((uint32_t)(esi+0x5cu),0x13f0u);
  // 0x544a6a: call 0x473b20
  esp-=4; W32(esp,0x544a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a6f: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544a72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544a73: push 0x71c968
  { uint32_t v=0x71c968u; esp-=4; W32(esp,v); }
  // 0x544a78: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x544a7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544a7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544a7c: call 0x474260
  esp-=4; W32(esp,0x544a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a81: mov dword ptr [esi + 0x58], 0x13f0
  W32((uint32_t)(esi+0x58u),0x13f0u);
  // 0x544a88: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x544a8e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544a91: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x544a98: mov byte ptr [esi + 0x12f], bl
  W8((uint32_t)(esi+0x12fu),(ebx&0xffu));
L_00544a9e:;
  // 0x544a9e: fld dword ptr [edi + 0x118]
  x0=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544aa4: fsub dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); x0=x0-v; }
  // 0x544aa8: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)x0));
  // 0x544aae: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544ab4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544ab6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544ab9: jp 0x544ac1
  if (pf) goto L_00544ac1;
  // 0x544abb: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00544ac1:;
  // 0x544ac1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ac2: call 0x4752b0
  esp-=4; W32(esp,0x544ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544ac7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544aca: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544ace: jb 0x544ad7
  if ((fa<fb)) goto L_00544ad7;
  // 0x544ad0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00544ad7:;
  // 0x544ad7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ad8: call 0x4752b0
  esp-=4; W32(esp,0x544addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544add: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544ae0: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544ae4: jb 0x544b64
  if ((fa<fb)) goto L_00544b64;
  // 0x544ae6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ae7: call 0x4752b0
  esp-=4; W32(esp,0x544aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544aec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544aef: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544af3: ja 0x544b64
  if ((fa>fb)) goto L_00544b64;
  // 0x544af5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544afd: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544b05: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544b0d: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x544b15: call 0x60d8e0
  esp-=4; W32(esp,0x544b1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x544b1a: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); x0=x0*v; }
  // 0x544b20: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544b24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b25: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)x0)); (void)0;
  // 0x544b29: call 0x60bf80
  esp-=4; W32(esp,0x544b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b2e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544b31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b32: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544b36: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544b37: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544b3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b3c: call 0x60c280
  esp-=4; W32(esp,0x544b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b41: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544b45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b46: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x544b4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544b4b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544b4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b50: call 0x60bec0
  esp-=4; W32(esp,0x544b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b55: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544b59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b5c: call 0x60bee0
  esp-=4; W32(esp,0x544b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b61: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00544b64:;
  // 0x544b64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b65: call 0x4752b0
  esp-=4; W32(esp,0x544b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544b6d: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544b71: ja 0x544be2
  if ((fa>fb)) goto L_00544be2;
  // 0x544b73: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544b7b: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544b83: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544b8b: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x544b93: call 0x60d8e0
  esp-=4; W32(esp,0x544b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x544b98: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); x0=x0*v; }
  // 0x544b9e: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544ba2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544ba3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x544ba7: call 0x60bf80
  esp-=4; W32(esp,0x544bacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bac: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544baf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bb0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544bb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544bb5: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544bb9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544bba: call 0x60c280
  esp-=4; W32(esp,0x544bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bbf: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544bc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bc4: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x544bc8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544bc9: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544bcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544bce: call 0x60bec0
  esp-=4; W32(esp,0x544bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bd3: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544bd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544bd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544bda: call 0x60bee0
  esp-=4; W32(esp,0x544bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bdf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00544be2:;
  // 0x544be2: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544be5: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x544be8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544beb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544bee: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544bf1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544bf4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544bf7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544bfa: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544bfd: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544c00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544c01: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544c05: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544c06: call 0x60bf30
  esp-=4; W32(esp,0x544c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544c0b: fld dword ptr [esi + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x544c0e: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); x0=x0*v; }
  // 0x544c14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544c17: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
  // 0x544c1b: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)x0)); (void)0;
  // 0x544c1e: call 0x5414e0
  esp-=4; W32(esp,0x544c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544c23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x544c24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x544c25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x544c26: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544c29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00544958(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544958: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x54495a: add cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x54495c: xchg dword ptr [eax], ebx
  { uint32_t t0=R32((uint32_t)(eax)), t1=ebx; W32((uint32_t)(eax),t1); ebx=(uint32_t)(t0); }
  // 0x54495e: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x544960: add al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544962: and al, 0x60
  { uint32_t r=(eax&0xffu)&0x60u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544965: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)x0));
  // 0x54496b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544971: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544973: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544976: jp 0x54497e
  if (pf) goto L_0054497e;
  // 0x544978: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_0054497e:;
  // 0x54497e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544980: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x544987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544988: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544989: call 0x4751c0
  esp-=4; W32(esp,0x54498eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x54498e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x54498f: call 0x475250
  esp-=4; W32(esp,0x544994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544994: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544997: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x544999: je 0x5449b4
  if ((fr==0)) goto L_005449b4;
  // 0x54499b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x54499d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54499e: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x5449a5: call 0x5d2550
  esp-=4; W32(esp,0x5449aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5449ac: call 0x5d2530
  esp-=4; W32(esp,0x5449b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005449b4:;
  // 0x5449b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449b5: call 0x4752b0
  esp-=4; W32(esp,0x5449bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449bd: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449c1: jb 0x5449cb
  if ((fa<fb)) goto L_005449cb;
  // 0x5449c3: cmp byte ptr [esi + 0x12f], bl
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449c9: je 0x5449fb
  if ((fa==fb)) goto L_005449fb;
L_005449cb:;
  // 0x5449cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449cc: call 0x4752b0
  esp-=4; W32(esp,0x5449d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449d1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449d4: cmp ax, 0xb
  { uint32_t a=(eax&0xffffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449d8: jb 0x5449e3
  if ((fa<fb)) goto L_005449e3;
  // 0x5449da: cmp byte ptr [esi + 0x12f], 1
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449e1: je 0x5449fb
  if ((fa==fb)) goto L_005449fb;
L_005449e3:;
  // 0x5449e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5449e4: call 0x4752b0
  esp-=4; W32(esp,0x5449e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x5449e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5449ec: cmp ax, 0x21
  { uint32_t a=(eax&0xffffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449f0: jb 0x544a23
  if ((fa<fb)) goto L_00544a23;
  // 0x5449f2: cmp byte ptr [esi + 0x12f], 2
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5449f9: jne 0x544a23
  if ((fa!=fb)) goto L_00544a23;
L_005449fb:;
  // 0x5449fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5449fd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x544a02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544a03: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x544a08: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x544a0d: call 0x46cdf0
  esp-=4; W32(esp,0x544a12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a12: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x544a18: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544a1b: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544a1d: mov byte ptr [esi + 0x12f], al
  W8((uint32_t)(esi+0x12fu),(eax&0xffu));
L_00544a23:;
  // 0x544a23: fld dword ptr [edi + 0x180]
  x0=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544a29: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544a2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544a31: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544a34: jnp 0x544a4a
  if (!pf) goto L_00544a4a;
  // 0x544a36: fld dword ptr [esi + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x544a39: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, x0, v); (void)0; }
  // 0x544a3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x544a41: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544a44: jne 0x544ad7
  if ((fr!=0)) goto L_00544ad7;
L_00544a4a:;
  // 0x544a4a: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x544a4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544a4d: call 0x5d2550
  esp-=4; W32(esp,0x544a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a52: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x544a54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544a55: call 0x5d2530
  esp-=4; W32(esp,0x544a5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544a5a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544a5d: jmp 0x544ad7
  goto L_00544ad7;
L_00544ad7:;
  // 0x544ad7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ad8: call 0x4752b0
  esp-=4; W32(esp,0x544addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544add: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544ae0: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544ae4: jb 0x544b64
  if ((fa<fb)) goto L_00544b64;
  // 0x544ae6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ae7: call 0x4752b0
  esp-=4; W32(esp,0x544aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544aec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544aef: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544af3: ja 0x544b64
  if ((fa>fb)) goto L_00544b64;
  // 0x544af5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544afd: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544b05: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544b0d: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x544b15: call 0x60d8e0
  esp-=4; W32(esp,0x544b1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x544b1a: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); x0=x0*v; }
  // 0x544b20: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544b24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b25: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)x0)); (void)0;
  // 0x544b29: call 0x60bf80
  esp-=4; W32(esp,0x544b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b2e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544b31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b32: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544b36: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544b37: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544b3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b3c: call 0x60c280
  esp-=4; W32(esp,0x544b41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b41: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544b45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b46: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x544b4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544b4b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544b4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544b50: call 0x60bec0
  esp-=4; W32(esp,0x544b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b55: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544b59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544b5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b5c: call 0x60bee0
  esp-=4; W32(esp,0x544b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b61: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00544b64:;
  // 0x544b64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544b65: call 0x4752b0
  esp-=4; W32(esp,0x544b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544b6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544b6d: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544b71: ja 0x544be2
  if ((fa>fb)) goto L_00544be2;
  // 0x544b73: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x544b7b: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x544b83: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x544b8b: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x544b93: call 0x60d8e0
  esp-=4; W32(esp,0x544b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x544b98: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); x0=x0*v; }
  // 0x544b9e: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544ba2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544ba3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x544ba7: call 0x60bf80
  esp-=4; W32(esp,0x544bacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bac: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x544baf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bb0: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544bb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544bb5: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544bb9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544bba: call 0x60c280
  esp-=4; W32(esp,0x544bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bbf: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x544bc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bc4: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x544bc8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544bc9: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x544bcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544bce: call 0x60bec0
  esp-=4; W32(esp,0x544bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bd3: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x544bd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544bd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544bd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544bda: call 0x60bee0
  esp-=4; W32(esp,0x544bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544bdf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00544be2:;
  // 0x544be2: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544be5: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x544be8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544beb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544bee: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544bf1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544bf4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544bf7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544bfa: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544bfd: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544c00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544c01: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544c05: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544c06: call 0x60bf30
  esp-=4; W32(esp,0x544c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544c0b: fld dword ptr [esi + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x544c0e: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); x0=x0*v; }
  // 0x544c14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544c17: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); x0=x0-v; }
  // 0x544c1b: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)x0)); (void)0;
  // 0x544c1e: call 0x5414e0
  esp-=4; W32(esp,0x544c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x544c23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x544c24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x544c25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x544c26: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544c29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00544c30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544c30: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544c33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544c34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544c35: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x544c39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544c3a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544c3d: call 0x60d8e0
  esp-=4; W32(esp,0x544c42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544c42: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544c48: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x544c4f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x544c51: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544c53: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x544c57: je 0x544d68
  if ((fa==fb)) goto L_00544d68;
  // 0x544c5d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544c5e: je 0x544db1
  if (zf) goto L_00544db1;
  // 0x544c64: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544c65: jne 0x544dea
  if (!zf) goto L_00544dea;
  // 0x544c6b: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544c71: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544c75: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x544c7b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544c81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544c83: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544c86: jp 0x544c8e
  if (pf) goto L_00544c8e;
  // 0x544c88: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00544c8e:;
  // 0x544c8e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544c90: mov ax, word ptr [esi + 0x108]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x544c97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544c98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544c99: call 0x4751c0
  esp-=4; W32(esp,0x544c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544c9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544c9f: call 0x475250
  esp-=4; W32(esp,0x544ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544ca4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544ca7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x544ca9: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x544cab: je 0x544ccf
  if ((fr==0)) goto L_00544ccf;
  // 0x544cad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x544caf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544cb0: mov byte ptr [esi + 0x128], bl
  W8((uint32_t)(esi+0x128u),(ebx&0xffu));
  // 0x544cb6: call 0x5d2550
  esp-=4; W32(esp,0x544cbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544cbb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x544cbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544cbe: call 0x5d2530
  esp-=4; W32(esp,0x544cc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544cc3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544cc6: mov word ptr [esi + 0x108], 0
  W16((uint32_t)(esi+0x108u),0x0u);
L_00544ccf:;
  // 0x544ccf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544cd0: call 0x4752b0
  esp-=4; W32(esp,0x544cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544cd5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544cd8: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544cdc: jb 0x544ce8
  if ((fa<fb)) goto L_00544ce8;
  // 0x544cde: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x544ce4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544ce6: je 0x544cff
  if ((fr==0)) goto L_00544cff;
L_00544ce8:;
  // 0x544ce8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544ce9: call 0x4752b0
  esp-=4; W32(esp,0x544ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544cee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544cf1: cmp ax, 0x1f
  { uint32_t a=(eax&0xffffu), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544cf5: jb 0x544d29
  if ((fa<fb)) goto L_00544d29;
  // 0x544cf7: cmp byte ptr [esi + 0x12f], bl
  { uint32_t a=R8((uint32_t)(esi+0x12fu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544cfd: jne 0x544d29
  if ((fa!=fb)) goto L_00544d29;
L_00544cff:;
  // 0x544cff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x544d01: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x544d03: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x544d08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544d09: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x544d0e: push 0x10f
  { uint32_t v=0x10fu; esp-=4; W32(esp,v); }
  // 0x544d13: call 0x46cdf0
  esp-=4; W32(esp,0x544d18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544d18: mov al, byte ptr [esi + 0x12f]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12fu)))&0xffu);
  // 0x544d1e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544d21: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x544d23: mov byte ptr [esi + 0x12f], al
  W8((uint32_t)(esi+0x12fu),(eax&0xffu));
L_00544d29:;
  // 0x544d29: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x544d2f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544d35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544d37: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544d3a: jnp 0x544d50
  if (!pf) goto L_00544d50;
  // 0x544d3c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x544d3f: fcomp dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544d45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544d47: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544d4a: jne 0x544dea
  if ((fr!=0)) goto L_00544dea;
L_00544d50:;
  // 0x544d50: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x544d52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544d53: call 0x5d2550
  esp-=4; W32(esp,0x544d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544d58: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x544d5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544d5b: call 0x5d2530
  esp-=4; W32(esp,0x544d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544d60: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544d63: jmp 0x544dea
  goto L_00544dea;
L_00544d68:;
  // 0x544d68: cmp dword ptr [esi + 0x58], 0x13f2
  { uint32_t a=R32((uint32_t)(esi+0x58u)), b=0x13f2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544d6f: je 0x544d9d
  if ((fa==fb)) goto L_00544d9d;
  // 0x544d71: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544d74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544d75: mov dword ptr [esi + 0x5c], 0x13f2
  W32((uint32_t)(esi+0x5cu),0x13f2u);
  // 0x544d7c: call 0x473b20
  esp-=4; W32(esp,0x544d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544d81: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544d84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544d85: push 0x71c980
  { uint32_t v=0x71c980u; esp-=4; W32(esp,v); }
  // 0x544d8a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x544d8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544d8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x544d8e: call 0x474260
  esp-=4; W32(esp,0x544d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544d93: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544d96: mov dword ptr [esi + 0x58], 0x13f2
  W32((uint32_t)(esi+0x58u),0x13f2u);
L_00544d9d:;
  // 0x544d9d: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x544da3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x544daa: mov byte ptr [esi + 0x12f], 0
  W8((uint32_t)(esi+0x12fu),0x0u);
L_00544db1:;
  // 0x544db1: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x544db7: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544dbb: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x544dc1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544dc7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544dc9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544dcc: jp 0x544dd4
  if (pf) goto L_00544dd4;
  // 0x544dce: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
L_00544dd4:;
  // 0x544dd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544dd5: call 0x4752b0
  esp-=4; W32(esp,0x544ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544dda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544ddd: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x544de1: jb 0x544dea
  if ((fa<fb)) goto L_00544dea;
  // 0x544de3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00544dea:;
  // 0x544dea: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544ded: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x544df0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544df3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544df6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544df9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544dfc: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544dff: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544e02: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544e05: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544e08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544e09: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544e0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544e0e: call 0x60bf30
  esp-=4; W32(esp,0x544e13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544e13: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x544e16: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x544e1c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544e1f: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x544e23: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x544e26: call 0x5414e0
  esp-=4; W32(esp,0x544e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544e2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x544e2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x544e2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x544e2e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544e31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544e40: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544e43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544e44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00544e45(c); return;
}

void F_00544e45(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544e45: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x544e49: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544e4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544e4d: call 0x60d8e0
  esp-=4; W32(esp,0x544e52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544e52: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544e58: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x544e5f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544e62: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x544e66: je 0x544f23
  if ((fa==fb)) goto L_00544f23;
  // 0x544e6c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544e6d: je 0x544f54
  if (zf) goto L_00544f54;
  // 0x544e73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x544e74: jne 0x544f90
  if (!zf) goto L_00544f90;
  // 0x544e7a: push 0x13f3
  { uint32_t v=0x13f3u; esp-=4; W32(esp,v); }
  // 0x544e7f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x544e81: call 0x5415f0
  esp-=4; W32(esp,0x544e86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544e86: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x544e8c: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x544e90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544e93: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x544e99: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544e9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544ea1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544ea4: jp 0x544eb0
  if (pf) goto L_00544eb0;
  // 0x544ea6: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_00544eb0:;
  // 0x544eb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544eb1: call 0x475250
  esp-=4; W32(esp,0x544eb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544eb6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544eb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x544ebb: je 0x544f90
  if ((fr==0)) goto L_00544f90;
  // 0x544ec1: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x544ec7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544ecd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544ecf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544ed2: jp 0x544eec
  if (pf) goto L_00544eec;
  // 0x544ed4: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x544ed6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544ed7: call 0x5d2550
  esp-=4; W32(esp,0x544edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544edc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x544ede: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544edf: call 0x5d2530
  esp-=4; W32(esp,0x544ee4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544ee4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544ee7: jmp 0x544f90
  goto L_00544f90;
L_00544eec:;
  // 0x544eec: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x544eee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544eef: call 0x5d2550
  esp-=4; W32(esp,0x544ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544ef4: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x544ef6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544ef7: call 0x5d2530
  esp-=4; W32(esp,0x544efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544efc: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x544f01: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544f02: mov dword ptr [esi + 0xcc], 0
  W32((uint32_t)(esi+0xccu),0x0u);
  // 0x544f0c: call 0x4a3300
  esp-=4; W32(esp,0x544f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544f11: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x544f17: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544f1a: mov byte ptr [esi + 0x132], 1
  W8((uint32_t)(esi+0x132u),0x1u);
  // 0x544f21: jmp 0x544f90
  goto L_00544f90;
L_00544f23:;
  // 0x544f23: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544f26: mov edi, 0x13f3
  edi=(uint32_t)(0x13f3u);
  // 0x544f2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544f2c: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x544f2f: call 0x473b20
  esp-=4; W32(esp,0x544f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544f34: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544f37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544f38: push 0x71c98c
  { uint32_t v=0x71c98cu; esp-=4; W32(esp,v); }
  // 0x544f3d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x544f3f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x544f41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x544f42: call 0x474260
  esp-=4; W32(esp,0x544f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544f47: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544f4a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x544f51: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_00544f54:;
  // 0x544f54: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x544f5a: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x544f5e: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x544f64: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x544f6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x544f6c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x544f6f: jp 0x544f7b
  if (pf) goto L_00544f7b;
  // 0x544f71: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_00544f7b:;
  // 0x544f7b: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x544f80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544f81: call 0x4751c0
  esp-=4; W32(esp,0x544f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544f86: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544f89: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00544f90:;
  // 0x544f90: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x544f93: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x544f96: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544f99: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544f9c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544f9f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544fa2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x544fa5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x544fa8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x544fab: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x544fae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544faf: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x544fb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x544fb4: call 0x60bf30
  esp-=4; W32(esp,0x544fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544fb9: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x544fbc: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x544fc2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544fc5: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x544fc9: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x544fcc: call 0x5414e0
  esp-=4; W32(esp,0x544fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x544fd1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x544fd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x544fd3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x544fd4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544fd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00544fe0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x544fe0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x544fe3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x544fe4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x544fe8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x544fe9: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x544fec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x544fed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x544fee: call 0x60d8e0
  esp-=4; W32(esp,0x544ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x544ff3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x544ff9: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x545000: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x545002: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545004: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x545008: je 0x545119
  if ((fa==fb)) goto L_00545119;
  // 0x54500e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x54500f: je 0x545149
  if (zf) goto L_00545149;
  // 0x545015: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545016: jne 0x545181
  if (!zf) goto L_00545181;
  // 0x54501c: push 0x13f4
  { uint32_t v=0x13f4u; esp-=4; W32(esp,v); }
  // 0x545021: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x545023: call 0x5415f0
  esp-=4; W32(esp,0x545028u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545028: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x54502e: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x545032: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545035: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x54503b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545041: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545043: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545046: jp 0x54504e
  if (pf) goto L_0054504e;
  // 0x545048: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
L_0054504e:;
  // 0x54504e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54504f: call 0x4752b0
  esp-=4; W32(esp,0x545054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545054: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545057: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54505b: jb 0x5450aa
  if ((fa<fb)) goto L_005450aa;
  // 0x54505d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54505e: call 0x4752b0
  esp-=4; W32(esp,0x545063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545063: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545066: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54506a: ja 0x5450aa
  if ((fa>fb)) goto L_005450aa;
  // 0x54506c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x545074: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x54507c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x545084: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x54508c: call 0x60d8e0
  esp-=4; W32(esp,0x545091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545091: fmul dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1*v; }
  // 0x545097: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54509b: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x54509d: fchs 
  y1=-y1;
  // 0x54509f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5450a3: call 0x53fd10
  esp-=4; W32(esp,0x5450a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450a8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005450aa:;
  // 0x5450aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5450ab: call 0x475250
  esp-=4; W32(esp,0x5450b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5450b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5450b5: je 0x545181
  if ((fr==0)) goto L_00545181;
  // 0x5450bb: fld dword ptr [ebp + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x180u))));
  // 0x5450c1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5450c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5450c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5450cc: jp 0x5450e6
  if (pf) goto L_005450e6;
  // 0x5450ce: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x5450d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5450d1: call 0x5d2550
  esp-=4; W32(esp,0x5450d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450d6: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5450d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5450d9: call 0x5d2530
  esp-=4; W32(esp,0x5450deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5450e1: jmp 0x545181
  goto L_00545181;
L_005450e6:;
  // 0x5450e6: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5450e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5450e9: call 0x5d2550
  esp-=4; W32(esp,0x5450eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450ee: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5450f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5450f1: call 0x5d2530
  esp-=4; W32(esp,0x5450f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5450f6: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x5450fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5450fc: mov dword ptr [ebx + 0xcc], esi
  W32((uint32_t)(ebx+0xccu),esi);
  // 0x545102: call 0x4a3300
  esp-=4; W32(esp,0x545107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545107: fstp dword ptr [ebx + 0xac]
  W32((uint32_t)(ebx+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x54510d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545110: mov byte ptr [ebx + 0x132], 1
  W8((uint32_t)(ebx+0x132u),0x1u);
  // 0x545117: jmp 0x545181
  goto L_00545181;
L_00545119:;
  // 0x545119: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x54511c: mov edi, 0x13f4
  edi=(uint32_t)(0x13f4u);
  // 0x545121: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545122: mov dword ptr [ebx + 0x5c], edi
  W32((uint32_t)(ebx+0x5cu),edi);
  // 0x545125: call 0x473b20
  esp-=4; W32(esp,0x54512au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54512a: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x54512d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54512e: push 0x71c998
  { uint32_t v=0x71c998u; esp-=4; W32(esp,v); }
  // 0x545133: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x545135: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545136: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545137: call 0x474260
  esp-=4; W32(esp,0x54513cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54513c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54513f: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x545146: mov dword ptr [ebx + 0x58], edi
  W32((uint32_t)(ebx+0x58u),edi);
L_00545149:;
  // 0x545149: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x54514f: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x545153: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x545159: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54515f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545161: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545164: jp 0x54516c
  if (pf) goto L_0054516c;
  // 0x545166: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
L_0054516c:;
  // 0x54516c: push 0xffffff00
  { uint32_t v=0xffffff00u; esp-=4; W32(esp,v); }
  // 0x545171: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545172: call 0x4751c0
  esp-=4; W32(esp,0x545177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545177: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54517a: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00545181:;
  // 0x545181: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x545184: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545187: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54518a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54518d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545190: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545193: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545196: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545199: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54519c: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54519f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5451a0: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5451a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5451a5: call 0x60bf30
  esp-=4; W32(esp,0x5451aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5451aa: fld dword ptr [ebx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x68u))));
  // 0x5451ad: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5451b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5451b6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5451b8: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5451bc: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5451bf: call 0x5414e0
  esp-=4; W32(esp,0x5451c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5451c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5451c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5451c6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5451c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5451c8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5451cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005451d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5451d0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5451d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5451d4: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5451d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5451d9: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5451dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5451dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5451de: call 0x60d8e0
  esp-=4; W32(esp,0x5451e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5451e3: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5451e9: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5451f0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5451f2: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5451f4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5451f8: je 0x545307
  if ((fa==fb)) goto L_00545307;
  // 0x5451fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5451ff: je 0x545337
  if (zf) goto L_00545337;
  // 0x545205: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x545206: jne 0x54536f
  if (!zf) goto L_0054536f;
  // 0x54520c: push 0x13f5
  { uint32_t v=0x13f5u; esp-=4; W32(esp,v); }
  // 0x545211: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x545213: call 0x5415f0
  esp-=4; W32(esp,0x545218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545218: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x54521e: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x545222: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545225: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x54522b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x545231: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545233: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545236: jp 0x54523e
  if (pf) goto L_0054523e;
  // 0x545238: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
L_0054523e:;
  // 0x54523e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54523f: call 0x4752b0
  esp-=4; W32(esp,0x545244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545244: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545247: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54524b: jb 0x545298
  if ((fa<fb)) goto L_00545298;
  // 0x54524d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x54524e: call 0x4752b0
  esp-=4; W32(esp,0x545253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545253: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545256: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x54525a: ja 0x545298
  if ((fa>fb)) goto L_00545298;
  // 0x54525c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x545264: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x54526c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x545274: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x54527c: call 0x60d8e0
  esp-=4; W32(esp,0x545281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545281: fmul dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1*v; }
  // 0x545287: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54528b: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x54528d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x545291: call 0x53fd10
  esp-=4; W32(esp,0x545296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545296: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00545298:;
  // 0x545298: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545299: call 0x475250
  esp-=4; W32(esp,0x54529eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54529e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5452a3: je 0x54536f
  if ((fr==0)) goto L_0054536f;
  // 0x5452a9: fld dword ptr [ebp + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x180u))));
  // 0x5452af: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5452b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5452b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5452ba: jp 0x5452d4
  if (pf) goto L_005452d4;
  // 0x5452bc: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5452be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452bf: call 0x5d2550
  esp-=4; W32(esp,0x5452c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452c4: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5452c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452c7: call 0x5d2530
  esp-=4; W32(esp,0x5452ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452cf: jmp 0x54536f
  goto L_0054536f;
L_005452d4:;
  // 0x5452d4: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5452d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452d7: call 0x5d2550
  esp-=4; W32(esp,0x5452dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452dc: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5452de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452df: call 0x5d2530
  esp-=4; W32(esp,0x5452e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452e4: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x5452e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5452ea: mov dword ptr [ebx + 0xcc], esi
  W32((uint32_t)(ebx+0xccu),esi);
  // 0x5452f0: call 0x4a3300
  esp-=4; W32(esp,0x5452f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5452f5: fstp dword ptr [ebx + 0xac]
  W32((uint32_t)(ebx+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x5452fb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452fe: mov byte ptr [ebx + 0x132], 1
  W8((uint32_t)(ebx+0x132u),0x1u);
  // 0x545305: jmp 0x54536f
  goto L_0054536f;
L_00545307:;
  // 0x545307: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x54530a: mov edi, 0x13f5
  edi=(uint32_t)(0x13f5u);
  // 0x54530f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545310: mov dword ptr [ebx + 0x5c], edi
  W32((uint32_t)(ebx+0x5cu),edi);
  // 0x545313: call 0x473b20
  esp-=4; W32(esp,0x545318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545318: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x54531b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54531c: push 0x71c9a4
  { uint32_t v=0x71c9a4u; esp-=4; W32(esp,v); }
  // 0x545321: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x545323: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545324: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x545325: call 0x474260
  esp-=4; W32(esp,0x54532au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54532a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54532d: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x545334: mov dword ptr [ebx + 0x58], edi
  W32((uint32_t)(ebx+0x58u),edi);
L_00545337:;
  // 0x545337: fld dword ptr [ebp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x118u))));
  // 0x54533d: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x545341: fst dword ptr [ebp + 0x118]
  W32((uint32_t)(ebp+0x118u), rt_u32f((float)y1));
  // 0x545347: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54534d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54534f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545352: jp 0x54535a
  if (pf) goto L_0054535a;
  // 0x545354: mov dword ptr [ebp + 0x118], esi
  W32((uint32_t)(ebp+0x118u),esi);
L_0054535a:;
  // 0x54535a: push 0xffffff00
  { uint32_t v=0xffffff00u; esp-=4; W32(esp,v); }
  // 0x54535f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545360: call 0x4751c0
  esp-=4; W32(esp,0x545365u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545365: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545368: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0054536f:;
  // 0x54536f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x545372: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545375: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545378: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54537b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54537e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545381: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545384: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545387: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54538a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54538d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54538e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x545392: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545393: call 0x60bf30
  esp-=4; W32(esp,0x545398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545398: fld dword ptr [ebx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x68u))));
  // 0x54539b: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5453a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5453a4: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5453a6: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5453aa: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5453ad: call 0x5414e0
  esp-=4; W32(esp,0x5453b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5453b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5453b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5453b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5453b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5453b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5453b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0054524f(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x54524f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x545250: add bl, dh
  { uint32_t a=(ebx&0xffu), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x545252: inc dword ptr [ebx + 0x3d6604c4]
  { uint32_t r=(R32((uint32_t)(ebx+0x3d6604c4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x3d6604c4u),r); }
  // 0x545258: add eax, 0xc73c7700
  { uint32_t a=eax, b=0xc73c7700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54525d: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x54525e: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x545260: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x545262: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x545264: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x54526c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x545274: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x54527c: call 0x60d8e0
  esp-=4; W32(esp,0x545281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545281: fmul dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1*v; }
  // 0x545287: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x54528b: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x54528d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x545291: call 0x53fd10
  esp-=4; W32(esp,0x545296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0053fd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545296: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x545298: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x545299: call 0x475250
  esp-=4; W32(esp,0x54529eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54529e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5452a3: je 0x54536f
  if ((fr==0)) goto L_0054536f;
  // 0x5452a9: fld dword ptr [ebp + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x180u))));
  // 0x5452af: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5452b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5452b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5452ba: jp 0x5452d4
  if (pf) goto L_005452d4;
  // 0x5452bc: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x5452be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452bf: call 0x5d2550
  esp-=4; W32(esp,0x5452c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452c4: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5452c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452c7: call 0x5d2530
  esp-=4; W32(esp,0x5452ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452cc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452cf: jmp 0x54536f
  goto L_0054536f;
L_005452d4:;
  // 0x5452d4: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5452d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452d7: call 0x5d2550
  esp-=4; W32(esp,0x5452dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452dc: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5452de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5452df: call 0x5d2530
  esp-=4; W32(esp,0x5452e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5452e4: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x5452e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5452ea: mov dword ptr [ebx + 0xcc], esi
  W32((uint32_t)(ebx+0xccu),esi);
  // 0x5452f0: call 0x4a3300
  esp-=4; W32(esp,0x5452f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5452f5: fstp dword ptr [ebx + 0xac]
  W32((uint32_t)(ebx+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x5452fb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5452fe: mov byte ptr [ebx + 0x132], 1
  W8((uint32_t)(ebx+0x132u),0x1u);
  // 0x545305: jmp 0x54536f
  goto L_0054536f;
L_0054536f:;
  // 0x54536f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x545372: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545375: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545378: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54537b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54537e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545381: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545384: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545387: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54538a: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54538d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54538e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x545392: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545393: call 0x60bf30
  esp-=4; W32(esp,0x545398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545398: fld dword ptr [ebx + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x68u))));
  // 0x54539b: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5453a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5453a4: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5453a6: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5453aa: fstp dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x5453ad: call 0x5414e0
  esp-=4; W32(esp,0x5453b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5453b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5453b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5453b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5453b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5453b6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5453b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005453c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5453c0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5453c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5453c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5453c5: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5453c9: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5453cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5453cd: call 0x60d8e0
  esp-=4; W32(esp,0x5453d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5453d2: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x5453d8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5453df: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5453e2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5453e6: je 0x5454a3
  if ((fa==fb)) goto L_005454a3;
  // 0x5453ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5453ed: je 0x5454d4
  if (zf) goto L_005454d4;
  // 0x5453f3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5453f4: jne 0x545510
  if (!zf) goto L_00545510;
  // 0x5453fa: push 0x13f6
  { uint32_t v=0x13f6u; esp-=4; W32(esp,v); }
  // 0x5453ff: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x545401: call 0x5415f0
  esp-=4; W32(esp,0x545406u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005415f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545406: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x54540c: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x545410: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545413: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x545419: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54541f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x545421: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545424: jp 0x545430
  if (pf) goto L_00545430;
  // 0x545426: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_00545430:;
  // 0x545430: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545431: call 0x475250
  esp-=4; W32(esp,0x545436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545436: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x54543b: je 0x545510
  if ((fr==0)) goto L_00545510;
  // 0x545441: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x545447: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x54544d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x54544f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x545452: jp 0x54546c
  if (pf) goto L_0054546c;
  // 0x545454: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x545456: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545457: call 0x5d2550
  esp-=4; W32(esp,0x54545cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54545c: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x54545e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54545f: call 0x5d2530
  esp-=4; W32(esp,0x545464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545464: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545467: jmp 0x545510
  goto L_00545510;
L_0054546c:;
  // 0x54546c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x54546e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x54546f: call 0x5d2550
  esp-=4; W32(esp,0x545474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545474: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x545476: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545477: call 0x5d2530
  esp-=4; W32(esp,0x54547cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54547c: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x545481: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545482: mov dword ptr [esi + 0xcc], 0
  W32((uint32_t)(esi+0xccu),0x0u);
  // 0x54548c: call 0x4a3300
  esp-=4; W32(esp,0x545491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x545491: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x545497: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x54549a: mov byte ptr [esi + 0x132], 1
  W8((uint32_t)(esi+0x132u),0x1u);
  // 0x5454a1: jmp 0x545510
  goto L_00545510;
L_005454a3:;
  // 0x5454a3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5454a6: mov edi, 0x13f6
  edi=(uint32_t)(0x13f6u);
  // 0x5454ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5454ac: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x5454af: call 0x473b20
  esp-=4; W32(esp,0x5454b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5454b4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5454b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5454b8: push 0x71c9b0
  { uint32_t v=0x71c9b0u; esp-=4; W32(esp,v); }
  // 0x5454bd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5454bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5454c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5454c2: call 0x474260
  esp-=4; W32(esp,0x5454c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5454c7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5454ca: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5454d1: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_005454d4:;
  // 0x5454d4: fld dword ptr [ebx + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x118u))));
  // 0x5454da: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5454de: fst dword ptr [ebx + 0x118]
  W32((uint32_t)(ebx+0x118u), rt_u32f((float)y1));
  // 0x5454e4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5454ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5454ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5454ef: jp 0x5454fb
  if (pf) goto L_005454fb;
  // 0x5454f1: mov dword ptr [ebx + 0x118], 0
  W32((uint32_t)(ebx+0x118u),0x0u);
L_005454fb:;
  // 0x5454fb: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x545500: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x545501: call 0x4751c0
  esp-=4; W32(esp,0x545506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545506: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545509: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00545510:;
  // 0x545510: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x545513: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x545516: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545519: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54551c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54551f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545522: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545525: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545528: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54552b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x54552e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x54552f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x545533: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545534: call 0x60bf30
  esp-=4; W32(esp,0x545539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545539: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x54553c: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x545542: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545545: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x545549: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x54554c: call 0x5414e0
  esp-=4; W32(esp,0x545551u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005414e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x545551: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x545552: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x545553: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x545554: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545557: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00545560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x545560: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x545563: mov eax, dword ptr [ebx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x70u)));
  // 0x545566: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x545567: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x545568: lea esi, [ebx + 0x20]
  esi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x54556b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x545570: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x545574: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x545576: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545579: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54557c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x54557f: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x545582: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x545585: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545588: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x54558b: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x54558e: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x545591: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x545594: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x545595: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x545599: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x54559a: call 0x60bf30
  esp-=4; W32(esp,0x54559fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x54559f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5455a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5455a4: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5455a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5455a9: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5455ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5455ae: call 0x60bec0
  esp-=4; W32(esp,0x5455b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5455b3: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5455b7: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5455bb: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x5455bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5455be: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5455c2: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5455c6: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x5455c9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5455cd: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5455d1: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x5455d4: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5455d8: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5455dc: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x5455df: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5455e3: call 0x60bae0
  esp-=4; W32(esp,0x5455e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5455e8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5455eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5455ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5455ed: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5455f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}
