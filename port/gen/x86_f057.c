#include "x86rt.h"
#include "x86_funcs.h"

void F_004ab330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab330: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ab335: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab338: test eax, 0x2000000
  { uint32_t r=eax&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab33d: jne 0x4ab3cc
  if ((fr!=0)) goto L_004ab3cc;
  // 0x4ab343: test dword ptr [0x715d074], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab34d: mov dword ptr [esp], 0x3f000000
  W32((uint32_t)(esp),0x3f000000u);
  // 0x4ab355: jne 0x4ab35f
  if ((fr!=0)) goto L_004ab35f;
  // 0x4ab357: mov dword ptr [esp], 0x3f800000
  W32((uint32_t)(esp),0x3f800000u);
L_004ab35f:;
  // 0x4ab35f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab361: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ab365: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab366: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ab36a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab36b: call 0x4baac0
  esp-=4; W32(esp,0x4ab370u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab370: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ab374: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ab377: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ab379: mov dword ptr [0xba82f4], eax
  W32((uint32_t)(0xba82f4u),eax);
  // 0x4ab37e: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ab381: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab383: mov dword ptr [0xba82f8], ecx
  W32((uint32_t)(0xba82f8u),ecx);
  // 0x4ab389: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ab38c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab38e: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x4ab393: mov dword ptr [0xba82fc], eax
  W32((uint32_t)(0xba82fcu),eax);
  // 0x4ab398: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4ab39b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ab39f: push 0xba82f4
  { uint32_t v=0xba82f4u; esp-=4; W32(esp,v); }
  // 0x4ab3a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab3a5: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x4ab3aa: mov dword ptr [0xba8300], ecx
  W32((uint32_t)(0xba8300u),ecx);
  // 0x4ab3b0: call 0x4baed0
  esp-=4; W32(esp,0x4ab3b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab3b5: mov dword ptr [0xba8334], eax
  W32((uint32_t)(0xba8334u),eax);
  // 0x4ab3ba: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ab3bf: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab3c2: or eax, 0x2000000
  { uint32_t r=eax|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab3c7: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
L_004ab3cc:;
  // 0x4ab3cc: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab3cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ab3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab3d0: test dword ptr [0x715d078], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d078u))&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab3da: je 0x4ab3fe
  if ((fr==0)) goto L_004ab3fe;
  // 0x4ab3dc: mov eax, dword ptr [0xba8334]
  eax=(uint32_t)(R32((uint32_t)(0xba8334u)));
  // 0x4ab3e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab3e2: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x4ab3e7: call 0x4bade0
  esp-=4; W32(esp,0x4ab3ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab3ec: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ab3f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab3f4: and eax, 0xfdffffff
  { uint32_t r=eax&0xfdffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab3f9: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
L_004ab3fe:;
  // 0x4ab3fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ab400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab400: mov eax, dword ptr [0xba8338]
  eax=(uint32_t)(R32((uint32_t)(0xba8338u)));
  // 0x4ab405: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab408: je 0x4ab41d
  if ((fa==fb)) goto L_004ab41d;
  // 0x4ab40a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab40b: je 0x4ab43e
  if (zf) goto L_004ab43e;
  // 0x4ab40d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab40f: call 0x496240
  esp-=4; W32(esp,0x4ab414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab414: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab417: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab41c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ab41d:;
  // 0x4ab41d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab41f: call 0x496240
  esp-=4; W32(esp,0x4ab424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab424: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4ab429: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ab42b: call 0x4644d0
  esp-=4; W32(esp,0x4ab430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab430: mov eax, dword ptr [0xba8338]
  eax=(uint32_t)(R32((uint32_t)(0xba8338u)));
  // 0x4ab435: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab438: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab439: mov dword ptr [0xba8338], eax
  W32((uint32_t)(0xba8338u),eax);
L_004ab43e:;
  // 0x4ab43e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab440: call 0x464480
  esp-=4; W32(esp,0x4ab445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab445: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab448: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab44a: je 0x4ab468
  if ((fr==0)) goto L_004ab468;
  // 0x4ab44c: push 0x6cde80
  { uint32_t v=0x6cde80u; esp-=4; W32(esp,v); }
  // 0x4ab451: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4ab453: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab455: call 0x4bafd0
  esp-=4; W32(esp,0x4ab45au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bafd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab45a: mov eax, dword ptr [0xba8338]
  eax=(uint32_t)(R32((uint32_t)(0xba8338u)));
  // 0x4ab45f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab462: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab463: mov dword ptr [0xba8338], eax
  W32((uint32_t)(0xba8338u),eax);
L_004ab468:;
  // 0x4ab468: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab46a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ab470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab470: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab475: test eax, 0x2000000
  { uint32_t r=eax&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab47a: jne 0x4ab495
  if ((fr!=0)) goto L_004ab495;
  // 0x4ab47c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab47e: call 0x496240
  esp-=4; W32(esp,0x4ab483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab483: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab488: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab48b: or eax, 0x2000000
  { uint32_t r=eax|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab490: mov dword ptr [0x715d074], eax
  W32((uint32_t)(0x715d074u),eax);
L_004ab495:;
  // 0x4ab495: test eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab49a: jne 0x4ab4cc
  if ((fr!=0)) goto L_004ab4cc;
  // 0x4ab49c: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x4ab49e: call 0x4ba500
  esp-=4; W32(esp,0x4ab4a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab4a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab4a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab4a8: je 0x4ab543
  if ((fr==0)) goto L_004ab543;
  // 0x4ab4ae: call 0x4baa80
  esp-=4; W32(esp,0x4ab4b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab4b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab4b5: jne 0x4ab575
  if ((fr!=0)) goto L_004ab575;
  // 0x4ab4bb: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab4c1: or ecx, 0xc000000
  { uint32_t r=ecx|0xc000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ab4c7: jmp 0x4ab55b
  goto L_004ab55b;
L_004ab4cc:;
  // 0x4ab4cc: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab4d1: je 0x4ab535
  if ((fr==0)) goto L_004ab535;
  // 0x4ab4d3: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4ab4d5: call 0x4ba500
  esp-=4; W32(esp,0x4ab4dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab4da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab4dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab4df: je 0x4ab543
  if ((fr==0)) goto L_004ab543;
  // 0x4ab4e1: call 0x4baa80
  esp-=4; W32(esp,0x4ab4e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab4e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab4e8: jne 0x4ab575
  if ((fr!=0)) goto L_004ab575;
  // 0x4ab4ee: mov edx, dword ptr [0x715d074]
  edx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab4f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab4f5: and edx, 0xf7ffffff
  { uint32_t r=edx&0xf7ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ab4fb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ab500: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x4ab505: mov dword ptr [0x715d074], edx
  W32((uint32_t)(0x715d074u),edx);
  // 0x4ab50b: call 0x46cd50
  esp-=4; W32(esp,0x4ab510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab510: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x4ab515: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab518: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab51a: jns 0x4ab575
  if ((!((fr>>31)&1u))) goto L_004ab575;
  // 0x4ab51c: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab522: mov eax, 0x10000000
  eax=(uint32_t)(0x10000000u);
  // 0x4ab527: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab529: jne 0x4ab575
  if ((fr!=0)) goto L_004ab575;
  // 0x4ab52b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ab52d: mov dword ptr [0x715d074], ecx
  W32((uint32_t)(0x715d074u),ecx);
  // 0x4ab533: jmp 0x4ab575
  goto L_004ab575;
L_004ab535:;
  // 0x4ab535: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x4ab537: call 0x4ba500
  esp-=4; W32(esp,0x4ab53cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab53c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab53f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab541: jne 0x4ab546
  if ((fr!=0)) goto L_004ab546;
L_004ab543:;
  // 0x4ab543: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab545: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ab546:;
  // 0x4ab546: call 0x4baa80
  esp-=4; W32(esp,0x4ab54bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab54b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab54d: jne 0x4ab575
  if ((fr!=0)) goto L_004ab575;
  // 0x4ab54f: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab555: or ecx, 0x8000000
  { uint32_t r=ecx|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004ab55b:;
  // 0x4ab55b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab55d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ab562: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x4ab567: mov dword ptr [0x715d074], ecx
  W32((uint32_t)(0x715d074u),ecx);
  // 0x4ab56d: call 0x46cd50
  esp-=4; W32(esp,0x4ab572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab572: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab575:;
  // 0x4ab575: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab577: call 0x496240
  esp-=4; W32(esp,0x4ab57cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab57c: and dword ptr [0x715d074], 0xfdffffff
  { uint32_t r=R32((uint32_t)(0x715d074u))&0xfdffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d074u),r); }
  // 0x4ab586: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab589: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab58e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ab590(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab590: mov eax, dword ptr [0xba8320]
  eax=(uint32_t)(R32((uint32_t)(0xba8320u)));
  // 0x4ab595: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab598: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab59b: je 0x4ab5a2
  if ((fa==fb)) goto L_004ab5a2;
  // 0x4ab59d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab59e: je 0x4ab5c3
  if (zf) goto L_004ab5c3;
  // 0x4ab5a0: jmp 0x4ab5ea
  goto L_004ab5ea;
L_004ab5a2:;
  // 0x4ab5a2: push 0x3e99999a
  { uint32_t v=0x3e99999au; esp-=4; W32(esp,v); }
  // 0x4ab5a7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ab5a9: call 0x4644d0
  esp-=4; W32(esp,0x4ab5aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab5ae: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4ab5b0: call 0x60b360
  esp-=4; W32(esp,0x4ab5b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab5b5: mov eax, dword ptr [0xba8320]
  eax=(uint32_t)(R32((uint32_t)(0xba8320u)));
  // 0x4ab5ba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab5bd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab5be: mov dword ptr [0xba8320], eax
  W32((uint32_t)(0xba8320u),eax);
L_004ab5c3:;
  // 0x4ab5c3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab5c5: call 0x464480
  esp-=4; W32(esp,0x4ab5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab5ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab5cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab5cf: je 0x4ab681
  if ((fr==0)) goto L_004ab681;
  // 0x4ab5d5: mov eax, dword ptr [0xba8320]
  eax=(uint32_t)(R32((uint32_t)(0xba8320u)));
  // 0x4ab5da: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab5db: mov dword ptr [0xba82f0], 0xba8340
  W32((uint32_t)(0xba82f0u),0xba8340u);
  // 0x4ab5e5: mov dword ptr [0xba8320], eax
  W32((uint32_t)(0xba8320u),eax);
L_004ab5ea:;
  // 0x4ab5ea: push 0x6cdfdc
  { uint32_t v=0x6cdfdcu; esp-=4; W32(esp,v); }
  // 0x4ab5ef: push 0x6cdf90
  { uint32_t v=0x6cdf90u; esp-=4; W32(esp,v); }
  // 0x4ab5f4: call 0x4ba640
  esp-=4; W32(esp,0x4ab5f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab5f9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab5fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab5fe: jne 0x4ab687
  if ((fr!=0)) goto L_004ab687;
  // 0x4ab604: mov dword ptr [esp + 4], 0x47483200
  W32((uint32_t)(esp+0x4u),0x47483200u);
  // 0x4ab60c: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4ab610: mov dword ptr [esp + 0xc], 0x47629000
  W32((uint32_t)(esp+0xcu),0x47629000u);
  // 0x4ab618: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4ab61c: call 0x466fc0
  esp-=4; W32(esp,0x4ab621u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ab621: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x4ab625: fcomp dword ptr [0x691abc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691abcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab62b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab62d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab630: jne 0x4ab63f
  if ((fr!=0)) goto L_004ab63f;
  // 0x4ab632: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ab636: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab637: call 0x4ef020
  esp-=4; W32(esp,0x4ab63cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ef020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab63c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab63f:;
  // 0x4ab63f: mov ecx, dword ptr [0xba82f0]
  ecx=(uint32_t)(R32((uint32_t)(0xba82f0u)));
  // 0x4ab645: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ab647: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab64d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab64f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab652: jne 0x4ab681
  if ((fr!=0)) goto L_004ab681;
  // 0x4ab654: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ab656: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab65a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab65c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab65f: jp 0x4ab681
  if (pf) goto L_004ab681;
  // 0x4ab661: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ab664: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ab669: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab66a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab66c: call 0x5fed50
  esp-=4; W32(esp,0x4ab671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab671: mov eax, dword ptr [0xba82f0]
  eax=(uint32_t)(R32((uint32_t)(0xba82f0u)));
  // 0x4ab676: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab679: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab67c: mov dword ptr [0xba82f0], eax
  W32((uint32_t)(0xba82f0u),eax);
L_004ab681:;
  // 0x4ab681: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab683: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab686: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ab687:;
  // 0x4ab687: mov eax, dword ptr [0x712ca84]
  eax=(uint32_t)(R32((uint32_t)(0x712ca84u)));
  // 0x4ab68c: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab68f: je 0x4ab69b
  if ((fr==0)) goto L_004ab69b;
  // 0x4ab691: and eax, 0xffffefff
  { uint32_t r=eax&0xffffefffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab696: mov dword ptr [0x712ca84], eax
  W32((uint32_t)(0x712ca84u),eax);
L_004ab69b:;
  // 0x4ab69b: mov eax, dword ptr [0x712ca84]
  eax=(uint32_t)(R32((uint32_t)(0x712ca84u)));
  // 0x4ab6a0: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ab6a3: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab6a5: je 0x4ab6b1
  if ((fr==0)) goto L_004ab6b1;
  // 0x4ab6a7: and dword ptr [0x712ca84], 0xfffeffff
  { uint32_t r=R32((uint32_t)(0x712ca84u))&0xfffeffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712ca84u),r); }
L_004ab6b1:;
  // 0x4ab6b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab6b3: call 0x5fee50
  esp-=4; W32(esp,0x4ab6b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab6b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab6bb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab6c0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab6c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ab6d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab6d0: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ab6d5: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab6d8: test eax, 0x100000
  { uint32_t r=eax&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab6dd: jne 0x4ab70a
  if ((fr!=0)) goto L_004ab70a;
  // 0x4ab6df: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ab6e1: and ecx, 0x200000
  { uint32_t r=ecx&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ab6e7: or ecx, 0x5000000
  { uint32_t r=ecx|0x5000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ab6ed: shr ecx, 0x15
  { uint32_t n=0x15u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ab6f0: or eax, 0x100000
  { uint32_t r=eax|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab6f5: mov dword ptr [0xba831c], 0
  W32((uint32_t)(0xba831cu),0x0u);
  // 0x4ab6ff: mov dword ptr [0xba832c], ecx
  W32((uint32_t)(0xba832cu),ecx);
  // 0x4ab705: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
L_004ab70a:;
  // 0x4ab70a: call 0x495cb0
  esp-=4; W32(esp,0x4ab70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab70f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab711: je 0x4ab724
  if ((fr==0)) goto L_004ab724;
  // 0x4ab713: call 0x5faad0
  esp-=4; W32(esp,0x4ab718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab718: mov dword ptr [0xba831c], 3
  W32((uint32_t)(0xba831cu),0x3u);
  // 0x4ab722: jmp 0x4ab72d
  goto L_004ab72d;
L_004ab724:;
  // 0x4ab724: mov eax, dword ptr [0xba831c]
  eax=(uint32_t)(R32((uint32_t)(0xba831cu)));
  // 0x4ab729: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab72b: je 0x4ab73a
  if ((fr==0)) goto L_004ab73a;
L_004ab72d:;
  // 0x4ab72d: push 0x6cd200
  { uint32_t v=0x6cd200u; esp-=4; W32(esp,v); }
  // 0x4ab732: call 0x4acc00
  esp-=4; W32(esp,0x4ab737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab737: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab73a:;
  // 0x4ab73a: mov eax, dword ptr [0xba831c]
  eax=(uint32_t)(R32((uint32_t)(0xba831cu)));
  // 0x4ab73f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab742: je 0x4ab7e2
  if ((fa==fb)) goto L_004ab7e2;
  // 0x4ab748: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab749: je 0x4ab750
  if (zf) goto L_004ab750;
  // 0x4ab74b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab74c: je 0x4ab797
  if (zf) goto L_004ab797;
  // 0x4ab74e: jmp 0x4ab7b4
  goto L_004ab7b4;
L_004ab750:;
  // 0x4ab750: call 0x46a630
  esp-=4; W32(esp,0x4ab755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab755: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ab757: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ab759: fcomp dword ptr [0x691ac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ac0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab75f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab761: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab764: jne 0x4ab770
  if ((fr!=0)) goto L_004ab770;
  // 0x4ab766: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ab768: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4ab76e: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
L_004ab770:;
  // 0x4ab770: call 0x496530
  esp-=4; W32(esp,0x4ab775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab775: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab777: je 0x4ab869
  if ((fr==0)) goto L_004ab869;
  // 0x4ab77d: call 0x4b7230
  esp-=4; W32(esp,0x4ab782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab782: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab784: call 0x496240
  esp-=4; W32(esp,0x4ab789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab789: mov eax, dword ptr [0xba831c]
  eax=(uint32_t)(R32((uint32_t)(0xba831cu)));
  // 0x4ab78e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab791: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab792: mov dword ptr [0xba831c], eax
  W32((uint32_t)(0xba831cu),eax);
L_004ab797:;
  // 0x4ab797: mov edx, dword ptr [0xba832c]
  edx=(uint32_t)(R32((uint32_t)(0xba832cu)));
  // 0x4ab79d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab79e: call 0x4ba500
  esp-=4; W32(esp,0x4ab7a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab7a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab7a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab7a8: je 0x4ab869
  if ((fr==0)) goto L_004ab869;
  // 0x4ab7ae: inc dword ptr [0xba831c]
  { uint32_t r=(R32((uint32_t)(0xba831cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba831cu),r); }
L_004ab7b4:;
  // 0x4ab7b4: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ab7b9: test eax, 0x200000
  { uint32_t r=eax&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab7be: jne 0x4ab7c5
  if ((fr!=0)) goto L_004ab7c5;
  // 0x4ab7c0: or eax, 0x200000
  { uint32_t r=eax|0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004ab7c5:;
  // 0x4ab7c5: and eax, 0xffefffff
  { uint32_t r=eax&0xffefffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab7ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab7cc: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x4ab7d1: call 0x496240
  esp-=4; W32(esp,0x4ab7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab7d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab7d9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab7de: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab7e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ab7e2:;
  // 0x4ab7e2: call 0x46a630
  esp-=4; W32(esp,0x4ab7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab7e7: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4ab7e9: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4ab7ef: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ab7f1: push 0xd9
  { uint32_t v=0xd9u; esp-=4; W32(esp,v); }
  // 0x4ab7f6: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4ab7f8: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ab7fa: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ab7fe: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ab802: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ab805: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4ab80b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4ab80f: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ab812: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ab816: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ab819: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4ab81d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ab81f: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4ab823: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ab826: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4ab82a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ab82d: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4ab831: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ab834: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ab838: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ab83c: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ab840: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1-v; }
  // 0x4ab846: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab847: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ab84b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab84c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab84e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4ab852: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4ab856: call 0x4b5f50
  esp-=4; W32(esp,0x4ab85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab85b: mov eax, dword ptr [0xba831c]
  eax=(uint32_t)(R32((uint32_t)(0xba831cu)));
  // 0x4ab860: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab863: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab864: mov dword ptr [0xba831c], eax
  W32((uint32_t)(0xba831cu),eax);
L_004ab869:;
  // 0x4ab869: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab86b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab86e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ab870(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab870: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab873: call 0x46a630
  esp-=4; W32(esp,0x4ab878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab878: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4ab87a: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4ab880: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ab882: push 0xda
  { uint32_t v=0xdau; esp-=4; W32(esp,v); }
  // 0x4ab887: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4ab889: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ab88b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ab88f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ab893: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ab896: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4ab89c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4ab8a0: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ab8a3: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ab8a7: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ab8aa: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4ab8ae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ab8b0: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4ab8b4: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ab8b7: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4ab8bb: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ab8be: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4ab8c2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ab8c5: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ab8c9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ab8cd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ab8d1: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4ab8d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab8d8: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ab8dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab8dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab8df: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4ab8e3: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4ab8e7: call 0x4b5f50
  esp-=4; W32(esp,0x4ab8ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab8ec: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab8f1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab8f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ab900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab900: call 0x5f1b50
  esp-=4; W32(esp,0x4ab905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab905: call 0x5f1bc0
  esp-=4; W32(esp,0x4ab90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab90a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab90c: jne 0x4ab918
  if ((fr!=0)) goto L_004ab918;
  // 0x4ab90e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab910: call 0x496240
  esp-=4; W32(esp,0x4ab915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab915: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab918:;
  // 0x4ab918: call 0x5f1b60
  esp-=4; W32(esp,0x4ab91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab91d: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ab922: shr eax, 0x1d
  { uint32_t n=0x1du, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ab925: not eax
  eax=(uint32_t)(~eax);
  // 0x4ab927: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab92a: or eax, 0x45
  { uint32_t r=eax|0x45u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab92d: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x4ab92f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab930: call 0x4bb2f0
  esp-=4; W32(esp,0x4ab935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab935: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab938: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ab93a: jne 0x4ab93d
  if ((fr!=0)) goto L_004ab93d;
  // 0x4ab93c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ab93d:;
  // 0x4ab93d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ab93f: call 0x496240
  esp-=4; W32(esp,0x4ab944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab944: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab947: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ab94c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ab950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ab950: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ab951: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ab952: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ab956: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ab957: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ab958: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ab95a: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4ab95d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ab95e: add ebp, 0x64
  { uint32_t a=ebp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4ab961: call 0x4dc530
  esp-=4; W32(esp,0x4ab966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab966: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4ab968: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab96b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ab96c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4ab96f: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ab972: mov word ptr [esi + 0xc], 2
  W16((uint32_t)(esi+0xcu),0x2u);
  // 0x4ab978: call 0x4dccb0
  esp-=4; W32(esp,0x4ab97du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab97d: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4ab982: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x4ab987: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4ab989: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ab98a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4ab98c: call 0x4dc530
  esp-=4; W32(esp,0x4ab991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ab991: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x4ab994: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab997: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x4ab99a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4ab99d: mov eax, 0x300
  eax=(uint32_t)(0x300u);
  // 0x4ab9a2: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x4ab9a5: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x4ab9a8: mov eax, 0x360
  eax=(uint32_t)(0x360u);
  // 0x4ab9ad: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x4ab9b1: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
  // 0x4ab9b5: mov eax, 0x660
  eax=(uint32_t)(0x660u);
  // 0x4ab9ba: mov word ptr [ebp + 0x16], ax
  W16((uint32_t)(ebp+0x16u),(eax&0xffffu));
  // 0x4ab9be: mov word ptr [ebp + 0x1a], ax
  W16((uint32_t)(ebp+0x1au),(eax&0xffffu));
  // 0x4ab9c2: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4ab9c4: mov byte ptr [ebp + 0x2c], al
  W8((uint32_t)(ebp+0x2cu),(eax&0xffu));
  // 0x4ab9c7: mov byte ptr [ebp + 0x2d], al
  W8((uint32_t)(ebp+0x2du),(eax&0xffu));
  // 0x4ab9ca: mov byte ptr [ebp + 0x2e], al
  W8((uint32_t)(ebp+0x2eu),(eax&0xffu));
  // 0x4ab9cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab9cf: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x4ab9d3: mov ecx, 0x430
  ecx=(uint32_t)(0x430u);
  // 0x4ab9d8: mov edx, 0x130
  edx=(uint32_t)(0x130u);
  // 0x4ab9dd: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x4ab9e1: mov word ptr [ebp + 0x18], cx
  W16((uint32_t)(ebp+0x18u),(ecx&0xffffu));
  // 0x4ab9e5: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ab9e9: mov dword ptr [ebp + 0x1c], ebx
  W32((uint32_t)(ebp+0x1cu),ebx);
  // 0x4ab9ec: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab9ef: or eax, 0x97
  { uint32_t r=eax|0x97u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab9f4: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x4ab9f8: mov dword ptr [ebp + 0x20], ebx
  W32((uint32_t)(ebp+0x20u),ebx);
  // 0x4ab9fb: mov word ptr [ebp + 0xc], dx
  W16((uint32_t)(ebp+0xcu),(edx&0xffffu));
  // 0x4ab9ff: mov word ptr [ebp + 0x14], dx
  W16((uint32_t)(ebp+0x14u),(edx&0xffffu));
  // 0x4aba03: mov dl, byte ptr [ecx + 0xb0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xb0u)))&0xffu);
  // 0x4aba09: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4aba0b: or eax, 0x60
  { uint32_t r=eax|0x60u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aba0e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aba0f: mov byte ptr [ebp + 0x2f], dl
  W8((uint32_t)(ebp+0x2fu),(edx&0xffu));
  // 0x4aba12: mov byte ptr [ebp + 0x30], bl
  W8((uint32_t)(ebp+0x30u),(ebx&0xffu));
  // 0x4aba15: mov byte ptr [ebp + 0x31], cl
  W8((uint32_t)(ebp+0x31u),(ecx&0xffu));
  // 0x4aba18: mov byte ptr [ebp + 0x32], bl
  W8((uint32_t)(ebp+0x32u),(ebx&0xffu));
  // 0x4aba1b: mov byte ptr [ebp + 0x33], cl
  W8((uint32_t)(ebp+0x33u),(ecx&0xffu));
  // 0x4aba1e: mov byte ptr [ebp + 0x34], bl
  W8((uint32_t)(ebp+0x34u),(ebx&0xffu));
  // 0x4aba21: mov byte ptr [ebp + 0x35], cl
  W8((uint32_t)(ebp+0x35u),(ecx&0xffu));
  // 0x4aba24: mov byte ptr [ebp + 0x36], 6
  W8((uint32_t)(ebp+0x36u),0x6u);
  // 0x4aba28: mov byte ptr [ebp + 0x37], bl
  W8((uint32_t)(ebp+0x37u),(ebx&0xffu));
  // 0x4aba2b: mov byte ptr [ebp + 0x38], bl
  W8((uint32_t)(ebp+0x38u),(ebx&0xffu));
  // 0x4aba2e: mov byte ptr [ebp + 0x39], bl
  W8((uint32_t)(ebp+0x39u),(ebx&0xffu));
  // 0x4aba31: mov byte ptr [ebp + 0x3a], bl
  W8((uint32_t)(ebp+0x3au),(ebx&0xffu));
  // 0x4aba34: mov byte ptr [ebp + 0x3b], cl
  W8((uint32_t)(ebp+0x3bu),(ecx&0xffu));
  // 0x4aba37: mov byte ptr [ebp + 0x3c], cl
  W8((uint32_t)(ebp+0x3cu),(ecx&0xffu));
  // 0x4aba3a: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x4aba3e: mov word ptr [ebp + 0x40], 3
  W16((uint32_t)(ebp+0x40u),0x3u);
  // 0x4aba44: call 0x4dccc0
  esp-=4; W32(esp,0x4aba49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aba49: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aba4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aba4d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aba4e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4aba4f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4aba50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aba60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aba60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4aba61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aba62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aba63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aba64: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4aba66: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aba68: lea ebx, [esi + 0x20]
  ebx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4aba6b: call 0x4dc530
  esp-=4; W32(esp,0x4aba70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aba70: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4aba73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aba74: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4aba76: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4aba79: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x4aba7c: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x4aba82: call 0x4dccb0
  esp-=4; W32(esp,0x4aba87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aba87: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4aba8c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x4aba91: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4aba93: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4aba95: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4aba9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aba9b: call 0x4dc530
  esp-=4; W32(esp,0x4abaa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abaa0: or word ptr [ebx + 0x42], si
  { uint32_t r=R16((uint32_t)(ebx+0x42u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x42u),r); }
  // 0x4abaa4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4abaa5: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4abaa7: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x4abaaa: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x4abaad: mov word ptr [ebx + 0x40], si
  W16((uint32_t)(ebx+0x40u),(esi&0xffffu));
  // 0x4abab1: call 0x4dccc0
  esp-=4; W32(esp,0x4abab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abab6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abab9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ababa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ababb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ababc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ababd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abac0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4abac2: call 0x4aba60
  esp-=4; W32(esp,0x4abac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aba60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abac7: mov eax, dword ptr [esi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x4abacd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abacf: je 0x4abad8
  if ((fr==0)) goto L_004abad8;
  // 0x4abad1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4abad2: call 0x4ab950
  esp-=4; W32(esp,0x4abad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ab950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abad7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_004abad8:;
  // 0x4abad8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abae0: or dword ptr [0x715d078], 0x10
  { uint32_t r=R32((uint32_t)(0x715d078u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d078u),r); }
  // 0x4abae7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4abaec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abaf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abaf0: call 0x60c370
  esp-=4; W32(esp,0x4abaf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abaf5: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4abaf7: jbe 0x4abb26
  if ((fa<=fb)) goto L_004abb26;
  // 0x4abaf9: mov eax, dword ptr [0x6cdff8]
  eax=(uint32_t)(R32((uint32_t)(0x6cdff8u)));
  // 0x4abafe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abb00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4abb01: mov esi, 0x6cdff8
  esi=(uint32_t)(0x6cdff8u);
  // 0x4abb06: je 0x4abb25
  if ((fr==0)) goto L_004abb25;
L_004abb08:;
  // 0x4abb08: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4abb0a: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4abb0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4abb0e: push 0x201
  { uint32_t v=0x201u; esp-=4; W32(esp,v); }
  // 0x4abb13: call 0x46aae0
  esp-=4; W32(esp,0x4abb18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abb18: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4abb1b: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4abb1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abb21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abb23: jne 0x4abb08
  if ((fr!=0)) goto L_004abb08;
L_004abb25:;
  // 0x4abb25: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004abb26:;
  // 0x4abb26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abb30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abb30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abb31: mov eax, dword ptr [0xba8328]
  eax=(uint32_t)(R32((uint32_t)(0xba8328u)));
  // 0x4abb36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4abb37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4abb38: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4abb3a: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abb3c: je 0x4abcee
  if ((fa==fb)) goto L_004abcee;
  // 0x4abb42: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abb45: je 0x4abbd8
  if ((fa==fb)) goto L_004abbd8;
  // 0x4abb4b: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4abb50: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4abb52: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abb57: mov dword ptr [0xba8304], edi
  W32((uint32_t)(0xba8304u),edi);
  // 0x4abb5d: mov dword ptr [0xba8324], edi
  W32((uint32_t)(0xba8324u),edi);
  // 0x4abb63: mov dword ptr [esp + 8], edi
  W32((uint32_t)(esp+0x8u),edi);
  // 0x4abb67: jne 0x4abb9a
  if ((fr!=0)) goto L_004abb9a;
  // 0x4abb69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4abb6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4abb6b: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x4abb70: push 0xba830c
  { uint32_t v=0xba830cu; esp-=4; W32(esp,v); }
  // 0x4abb75: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4abb7a: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x4abb7f: mov dword ptr [0xba8328], edi
  W32((uint32_t)(0xba8328u),edi);
  // 0x4abb85: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x4abb8d: call 0x4baed0
  esp-=4; W32(esp,0x4abb92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4abb92: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abb95: mov dword ptr [0xba8308], eax
  W32((uint32_t)(0xba8308u),eax);
L_004abb9a:;
  // 0x4abb9a: cmp dword ptr [0xba8328], 1
  { uint32_t a=R32((uint32_t)(0xba8328u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4abba1: je 0x4abbd4
  if ((fa==fb)) goto L_004abbd4;
L_004abba3:;
  // 0x4abba3: mov ecx, dword ptr [0xba8308]
  ecx=(uint32_t)(R32((uint32_t)(0xba8308u)));
  // 0x4abba9: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4abbad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abbae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4abbaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4abbb0: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x4abbb5: push 0xba830c
  { uint32_t v=0xba830cu; esp-=4; W32(esp,v); }
  // 0x4abbba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4abbbb: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x4abbc0: call 0x4bae30
  esp-=4; W32(esp,0x4abbc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4abbc5: mov eax, dword ptr [0xba8324]
  eax=(uint32_t)(R32((uint32_t)(0xba8324u)));
  // 0x4abbca: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abbcd: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abbcf: mov dword ptr [0xba8324], eax
  W32((uint32_t)(0xba8324u),eax);
L_004abbd4:;
  // 0x4abbd4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4abbd5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4abbd6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4abbd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004abbd8:;
  // 0x4abbd8: call 0x60d8e0
  esp-=4; W32(esp,0x4abbddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abbdd: fsubr dword ptr [0xba82ec]
  { double v=(double)rt_f32(R32((uint32_t)(0xba82ecu))); y1=v-y1; }
  // 0x4abbe3: fst dword ptr [0xba82ec]
  W32((uint32_t)(0xba82ecu), rt_u32f((float)y1));
  // 0x4abbe9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4abbef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4abbf1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4abbf4: jne 0x4abc94
  if ((fr!=0)) goto L_004abc94;
  // 0x4abbfa: call 0x60d8e0
  esp-=4; W32(esp,0x4abbffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abbff: fmul dword ptr [0xba82ec]
  { double v=(double)rt_f32(R32((uint32_t)(0xba82ecu))); y1=y1*v; }
  // 0x4abc05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abc06: fmul dword ptr [0x691acc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691accu))); y1=y1*v; }
  // 0x4abc0c: fsubr dword ptr [0xba833c]
  { double v=(double)rt_f32(R32((uint32_t)(0xba833cu))); y1=v-y1; }
  // 0x4abc12: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4abc15: call 0x60baa0
  esp-=4; W32(esp,0x4abc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abc1a: mov ecx, dword ptr [0xba8324]
  ecx=(uint32_t)(R32((uint32_t)(0xba8324u)));
  // 0x4abc20: fstp dword ptr [0xba833c]
  W32((uint32_t)(0xba833cu), rt_u32f((float)y1)); (void)0;
  // 0x4abc26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abc29: cmp ecx, 0xfffffaec
  { uint32_t a=ecx, b=0xfffffaecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4abc2f: jg 0x4abc35
  if (((int32_t)fa>(int32_t)fb)) goto L_004abc35;
  // 0x4abc31: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4abc33: jmp 0x4abc65
  goto L_004abc65;
L_004abc35:;
  // 0x4abc35: call 0x60d8e0
  esp-=4; W32(esp,0x4abc3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abc3a: fmul dword ptr [0x691ac8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ac8u))); y1=y1*v; }
  // 0x4abc40: fadd dword ptr [0xba8304]
  { double v=(double)rt_f32(R32((uint32_t)(0xba8304u))); y1=y1+v; }
  // 0x4abc46: fstp dword ptr [0xba8304]
  W32((uint32_t)(0xba8304u), rt_u32f((float)y1)); (void)0;
  // 0x4abc4c: fild dword ptr [0xba8324]
  y1=((double)(int32_t)R32((uint32_t)(0xba8324u)));
  // 0x4abc52: fsubr dword ptr [0xba8304]
  { double v=(double)rt_f32(R32((uint32_t)(0xba8304u))); y1=v-y1; }
  // 0x4abc58: call 0x662c40
  esp-=4; W32(esp,0x4abc5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4abc5d: mov ecx, dword ptr [0xba8324]
  ecx=(uint32_t)(R32((uint32_t)(0xba8324u)));
  // 0x4abc63: mov esi, eax
  esi=(uint32_t)(eax);
L_004abc65:;
  // 0x4abc65: fld dword ptr [0xba82ec]
  y1=((double)rt_f32(R32((uint32_t)(0xba82ecu))));
  // 0x4abc6b: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4abc71: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4abc73: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4abc76: jne 0x4abc82
  if ((fr!=0)) goto L_004abc82;
  // 0x4abc78: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x4abc80: jmp 0x4abcc1
  goto L_004abcc1;
L_004abc82:;
  // 0x4abc82: fld dword ptr [0xba82ec]
  y1=((double)rt_f32(R32((uint32_t)(0xba82ecu))));
  // 0x4abc88: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4abc8e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4abc92: jmp 0x4abcc1
  goto L_004abcc1;
L_004abc94:;
  // 0x4abc94: mov eax, dword ptr [0xba8308]
  eax=(uint32_t)(R32((uint32_t)(0xba8308u)));
  // 0x4abc99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4abc9a: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x4abc9f: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4abca7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4abca9: mov dword ptr [0xba8328], 1
  W32((uint32_t)(0xba8328u),0x1u);
  // 0x4abcb3: call 0x4bade0
  esp-=4; W32(esp,0x4abcb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4abcb8: mov ecx, dword ptr [0xba8324]
  ecx=(uint32_t)(R32((uint32_t)(0xba8324u)));
  // 0x4abcbe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004abcc1:;
  // 0x4abcc1: test dword ptr [0x715d074], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abccb: jne 0x4abb9a
  if ((fr!=0)) goto L_004abb9a;
  // 0x4abcd1: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4abcd3: mov dword ptr [0xba8328], edi
  W32((uint32_t)(0xba8328u),edi);
  // 0x4abcd9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4abcdb: mov dword ptr [0xba8324], edi
  W32((uint32_t)(0xba8324u),edi);
  // 0x4abce1: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x4abce9: jmp 0x4abba3
  goto L_004abba3;
L_004abcee:;
  // 0x4abcee: mov dword ptr [0xba8304], 0
  W32((uint32_t)(0xba8304u),0x0u);
  // 0x4abcf8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4abcfa: mov dword ptr [0xba8324], edi
  W32((uint32_t)(0xba8324u),edi);
  // 0x4abd00: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x4abd08: call 0x60d8e0
  esp-=4; W32(esp,0x4abd0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abd0d: fmul dword ptr [0x691ac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ac4u))); y1=y1*v; }
  // 0x4abd13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abd14: fsubr dword ptr [0xba833c]
  { double v=(double)rt_f32(R32((uint32_t)(0xba833cu))); y1=v-y1; }
  // 0x4abd1a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4abd1d: call 0x60baa0
  esp-=4; W32(esp,0x4abd22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4abd22: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4abd27: fstp dword ptr [0xba833c]
  W32((uint32_t)(0xba833cu), rt_u32f((float)y1)); (void)0;
  // 0x4abd2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abd30: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abd35: je 0x4abb9a
  if ((fr==0)) goto L_004abb9a;
  // 0x4abd3b: mov dword ptr [0xba82ec], 0x41700000
  W32((uint32_t)(0xba82ecu),0x41700000u);
  // 0x4abd45: mov dword ptr [0xba8328], 2
  W32((uint32_t)(0xba8328u),0x2u);
  // 0x4abd4f: jmp 0x4abba3
  goto L_004abba3;
}

void F_004abd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abd60: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4abd62: call 0x496240
  esp-=4; W32(esp,0x4abd67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abd67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abd6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abd6c: je 0x4abd92
  if ((fr==0)) goto L_004abd92;
  // 0x4abd6e: call 0x4962d0
  esp-=4; W32(esp,0x4abd73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004962d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abd73: mov ecx, 0xc69c4000
  ecx=(uint32_t)(0xc69c4000u);
  // 0x4abd78: mov dword ptr [eax], 0x30
  W32((uint32_t)(eax),0x30u);
  // 0x4abd7e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4abd81: mov dword ptr [eax + 0xc], 0x44c80000
  W32((uint32_t)(eax+0xcu),0x44c80000u);
  // 0x4abd88: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x4abd8b: mov dword ptr [eax + 4], 0xbfc90fdb
  W32((uint32_t)(eax+0x4u),0xbfc90fdbu);
L_004abd92:;
  // 0x4abd92: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4abd97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abda0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4abda2: call 0x496240
  esp-=4; W32(esp,0x4abda7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abda7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abdaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abdac: je 0x4abdd5
  if ((fr==0)) goto L_004abdd5;
  // 0x4abdae: call 0x4962d0
  esp-=4; W32(esp,0x4abdb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004962d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abdb3: mov dword ptr [eax], 3
  W32((uint32_t)(eax),0x3u);
  // 0x4abdb9: mov dword ptr [eax + 8], 0x477873f8
  W32((uint32_t)(eax+0x8u),0x477873f8u);
  // 0x4abdc0: mov dword ptr [eax + 0xc], 0x43fc999a
  W32((uint32_t)(eax+0xcu),0x43fc999au);
  // 0x4abdc7: mov dword ptr [eax + 0x10], 0x46bc8948
  W32((uint32_t)(eax+0x10u),0x46bc8948u);
  // 0x4abdce: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
L_004abdd5:;
  // 0x4abdd5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4abdda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abde0: call 0x464950
  esp-=4; W32(esp,0x4abde5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abde5: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abde8: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4abdeb: mov dword ptr [0xba8330], 0
  W32((uint32_t)(0xba8330u),0x0u);
  // 0x4abdf5: ja 0x4abf11
  if ((fa>fb)) goto L_004abf11;
  // 0x4abdfb: movzx eax, byte ptr [eax + 0x4abf2c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4abf2cu)));
  // 0x4abe02: jmp dword ptr [eax*4 + 0x4abf14]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4abf14u)); switch (t) { case 0x4abe09u: goto L_004abe09; case 0x4abe14u: goto L_004abe14; case 0x4abe64u: goto L_004abe64; case 0x4abeaeu: goto L_004abeae; case 0x4abf07u: goto L_004abf07; case 0x4abf11u: goto L_004abf11; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004abe09:;
  // 0x4abe09: or dword ptr [0x715d124], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d124u))|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
  // 0x4abe13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004abe14:;
  // 0x4abe14: call 0x4bb030
  esp-=4; W32(esp,0x4abe19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abe19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abe1b: jne 0x4abf11
  if ((fr!=0)) goto L_004abf11;
  // 0x4abe21: mov dword ptr [0xba8338], eax
  W32((uint32_t)(0xba8338u),eax);
  // 0x4abe26: or dword ptr [0x715d124], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d124u))|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
  // 0x4abe30: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4abe35: and eax, 0xf5ffffff
  { uint32_t r=eax&0xf5ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4abe3a: test eax, 0x20000
  { uint32_t r=eax&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abe3f: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x4abe44: je 0x4abf11
  if ((fr==0)) goto L_004abf11;
  // 0x4abe4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4abe4c: call 0x496240
  esp-=4; W32(esp,0x4abe51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abe51: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4abe56: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abe59: and eax, 0xfffdffff
  { uint32_t r=eax&0xfffdffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4abe5e: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x4abe63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004abe64:;
  // 0x4abe64: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4abe69: test eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abe6e: mov dword ptr [0xba830c], 0x46960000
  W32((uint32_t)(0xba830cu),0x46960000u);
  // 0x4abe78: mov dword ptr [0xba8310], 0xc4960000
  W32((uint32_t)(0xba8310u),0xc4960000u);
  // 0x4abe82: mov dword ptr [0xba8314], 0x475b4c00
  W32((uint32_t)(0xba8314u),0x475b4c00u);
  // 0x4abe8c: mov dword ptr [0xba8318], 0x3f800000
  W32((uint32_t)(0xba8318u),0x3f800000u);
  // 0x4abe96: jne 0x4abea2
  if ((fr!=0)) goto L_004abea2;
  // 0x4abe98: mov dword ptr [0xba833c], 0
  W32((uint32_t)(0xba833cu),0x0u);
L_004abea2:;
  // 0x4abea2: shr eax, 0x1b
  { uint32_t n=0x1bu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4abea5: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4abea8: mov dword ptr [0xba8328], eax
  W32((uint32_t)(0xba8328u),eax);
  // 0x4abead: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004abeae:;
  // 0x4abeae: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4abeb4: shr ecx, 0x1b
  { uint32_t n=0x1bu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4abeb7: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4abeba: mov dword ptr [0xba830c], 0x47499000
  W32((uint32_t)(0xba830cu),0x47499000u);
  // 0x4abec4: mov dword ptr [0xba8310], 0xc495f800
  W32((uint32_t)(0xba8310u),0xc495f800u);
  // 0x4abece: mov dword ptr [0xba8314], 0x475ffb00
  W32((uint32_t)(0xba8314u),0x475ffb00u);
  // 0x4abed8: mov dword ptr [0xba8318], 0x3f800000
  W32((uint32_t)(0xba8318u),0x3f800000u);
  // 0x4abee2: mov dword ptr [0xba8320], 0
  W32((uint32_t)(0xba8320u),0x0u);
  // 0x4abeec: mov dword ptr [0xba834c], 0x3ecccccd
  W32((uint32_t)(0xba834cu),0x3ecccccdu);
  // 0x4abef6: mov dword ptr [0xba8348], 0
  W32((uint32_t)(0xba8348u),0x0u);
  // 0x4abf00: mov dword ptr [0xba8328], ecx
  W32((uint32_t)(0xba8328u),ecx);
  // 0x4abf06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004abf07:;
  // 0x4abf07: or dword ptr [0x715d124], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d124u))|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
L_004abf11:;
  // 0x4abf11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004abf40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4abf40: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abf43: mov dword ptr [0xba8330], 1
  W32((uint32_t)(0xba8330u),0x1u);
  // 0x4abf4d: call 0x464950
  esp-=4; W32(esp,0x4abf52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abf52: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abf55: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4abf58: ja 0x4ac240
  if ((fa>fb)) goto L_004ac240;
  // 0x4abf5e: movzx eax, byte ptr [eax + 0x4ac258]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4ac258u)));
  // 0x4abf65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4abf66: jmp dword ptr [eax*4 + 0x4ac244]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ac244u)); switch (t) { case 0x4abf6du: goto L_004abf6d; case 0x4ac0f2u: goto L_004ac0f2; case 0x4ac112u: goto L_004ac112; case 0x4ac14cu: goto L_004ac14c; case 0x4ac23fu: goto L_004ac23f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004abf6d:;
  // 0x4abf6d: call 0x4ab330
  esp-=4; W32(esp,0x4abf72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ab330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abf72: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x4abf74: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4abf79: call 0x46a8f0
  esp-=4; W32(esp,0x4abf7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abf7e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4abf80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abf83: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4abf85: je 0x4abfef
  if ((fr==0)) goto L_004abfef;
  // 0x4abf87: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4abf89: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4abf8d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abf8e: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4abf92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4abf93: call 0x4baac0
  esp-=4; W32(esp,0x4abf98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abf98: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4abf9c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4abfa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4abfa1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4abfa2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4abfa4: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4abfa9: call 0x4bb660
  esp-=4; W32(esp,0x4abfaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abfae: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4abfb2: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4abfb5: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4abfb8: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4abfba: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4abfbc: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4abfbf: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4abfc2: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4abfc5: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4abfc8: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4abfcb: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4abfce: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4abfd2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4abfd5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4abfd8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4abfda: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4abfde: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4abfe1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4abfe5: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4abfe8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4abfec: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
L_004abfef:;
  // 0x4abfef: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x4abff1: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4abff6: call 0x46a8f0
  esp-=4; W32(esp,0x4abffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4abffb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4abffd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac000: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac002: je 0x4ac06c
  if ((fr==0)) goto L_004ac06c;
  // 0x4ac004: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4ac006: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ac00a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac00b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ac00f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac010: call 0x4baac0
  esp-=4; W32(esp,0x4ac015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac015: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ac019: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ac01d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac01e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac01f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac021: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac026: call 0x4bb660
  esp-=4; W32(esp,0x4ac02bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac02b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ac02f: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4ac032: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac035: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4ac037: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ac039: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ac03c: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ac03f: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ac042: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ac045: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ac048: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ac04b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ac04f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac052: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ac055: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ac057: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ac05b: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4ac05e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ac062: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ac065: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ac069: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
L_004ac06c:;
  // 0x4ac06c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x4ac06e: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac073: call 0x46a8f0
  esp-=4; W32(esp,0x4ac078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac078: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ac07a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac07d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac07f: je 0x4ac23f
  if ((fr==0)) goto L_004ac23f;
  // 0x4ac085: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4ac087: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ac08b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac08c: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ac090: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac091: call 0x4baac0
  esp-=4; W32(esp,0x4ac096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac096: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ac09a: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ac09e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac09f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac0a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac0a2: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac0a7: call 0x4bb660
  esp-=4; W32(esp,0x4ac0acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac0ac: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ac0b0: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4ac0b3: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac0b6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4ac0b8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ac0ba: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ac0bd: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ac0c0: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ac0c3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ac0c6: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ac0c9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ac0cc: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ac0d0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac0d3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ac0d6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ac0d8: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ac0dc: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4ac0df: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ac0e3: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ac0e6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ac0ea: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4ac0ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac0ee: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac0f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac0f2:;
  // 0x4ac0f2: push 0x41
  { uint32_t v=0x41u; esp-=4; W32(esp,v); }
  // 0x4ac0f4: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac0f9: call 0x46a8f0
  esp-=4; W32(esp,0x4ac0feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac0fe: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ac100: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac103: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac105: je 0x4ac23f
  if ((fr==0)) goto L_004ac23f;
  // 0x4ac10b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ac10d: jmp 0x4ac1d9
  goto L_004ac1d9;
L_004ac112:;
  // 0x4ac112: test dword ptr [0x715d074], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac11c: jne 0x4ac23f
  if ((fr!=0)) goto L_004ac23f;
  // 0x4ac122: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac124: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac126: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x4ac12b: push 0xba830c
  { uint32_t v=0xba830cu; esp-=4; W32(esp,v); }
  // 0x4ac130: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ac135: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x4ac13a: call 0x4baed0
  esp-=4; W32(esp,0x4ac13fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac13f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac142: mov dword ptr [0xba8308], eax
  W32((uint32_t)(0xba8308u),eax);
  // 0x4ac147: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac148: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac14b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac14c:;
  // 0x4ac14c: test dword ptr [0x715d074], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac156: jne 0x4ac17d
  if ((fr!=0)) goto L_004ac17d;
  // 0x4ac158: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac15a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac15c: push 0x459c4000
  { uint32_t v=0x459c4000u; esp-=4; W32(esp,v); }
  // 0x4ac161: push 0xba830c
  { uint32_t v=0xba830cu; esp-=4; W32(esp,v); }
  // 0x4ac166: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ac16b: push 0x8f
  { uint32_t v=0x8fu; esp-=4; W32(esp,v); }
  // 0x4ac170: call 0x4baed0
  esp-=4; W32(esp,0x4ac175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac175: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac178: mov dword ptr [0xba8308], eax
  W32((uint32_t)(0xba8308u),eax);
L_004ac17d:;
  // 0x4ac17d: call 0x60c3e0
  esp-=4; W32(esp,0x4ac182u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac182: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac184: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
  // 0x4ac189: je 0x4ac1a4
  if ((fr==0)) goto L_004ac1a4;
  // 0x4ac18b: test dword ptr [0x715d060], esi
  { uint32_t r=R32((uint32_t)(0x715d060u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac191: jne 0x4ac19f
  if ((fr!=0)) goto L_004ac19f;
  // 0x4ac193: call 0x4b3ec0
  esp-=4; W32(esp,0x4ac198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b3ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac198: call 0x4efb70
  esp-=4; W32(esp,0x4ac19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004efb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac19d: jmp 0x4ac1a4
  goto L_004ac1a4;
L_004ac19f:;
  // 0x4ac19f: call 0x4ef960
  esp-=4; W32(esp,0x4ac1a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ef960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004ac1a4:;
  // 0x4ac1a4: test dword ptr [0x715d060], esi
  { uint32_t r=R32((uint32_t)(0x715d060u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac1aa: je 0x4ac1c2
  if ((fr==0)) goto L_004ac1c2;
  // 0x4ac1ac: test dword ptr [0x715d074], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac1b6: jne 0x4ac1c2
  if ((fr!=0)) goto L_004ac1c2;
  // 0x4ac1b8: call 0x4b3ec0
  esp-=4; W32(esp,0x4ac1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b3ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac1bd: call 0x4ef5c0
  esp-=4; W32(esp,0x4ac1c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ef5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004ac1c2:;
  // 0x4ac1c2: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4ac1c4: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac1c9: call 0x46a8f0
  esp-=4; W32(esp,0x4ac1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac1ce: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ac1d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac1d3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac1d5: je 0x4ac23f
  if ((fr==0)) goto L_004ac23f;
  // 0x4ac1d7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_004ac1d9:;
  // 0x4ac1d9: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ac1dd: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ac1e1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac1e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac1e3: call 0x4baac0
  esp-=4; W32(esp,0x4ac1e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac1e8: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ac1ec: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4ac1f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac1f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac1f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac1f4: push 0x102d
  { uint32_t v=0x102du; esp-=4; W32(esp,v); }
  // 0x4ac1f9: call 0x4bb660
  esp-=4; W32(esp,0x4ac1feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac1fe: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4ac202: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4ac205: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac208: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4ac20a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ac20c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ac20f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ac212: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ac215: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ac218: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ac21b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ac21e: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ac222: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac225: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ac228: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ac22a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ac22e: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4ac231: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ac235: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ac238: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ac23c: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
L_004ac23f:;
  // 0x4ac23f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004ac240:;
  // 0x4ac240: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac243: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ac270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ac270: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac271: mov eax, dword ptr [0xba8330]
  eax=(uint32_t)(R32((uint32_t)(0xba8330u)));
  // 0x4ac276: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac278: jne 0x4ac27f
  if ((fr!=0)) goto L_004ac27f;
  // 0x4ac27a: call 0x4abf40
  esp-=4; W32(esp,0x4ac27fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004abf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004ac27f:;
  // 0x4ac27f: call 0x464950
  esp-=4; W32(esp,0x4ac284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac284: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac287: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ac28a: ja 0x4ac6f6
  if ((fa>fb)) goto L_004ac6f6;
  // 0x4ac290: jmp dword ptr [eax*4 + 0x4ac6f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ac6f8u)); switch (t) { case 0x4ac297u: goto L_004ac297; case 0x4ac2cdu: goto L_004ac2cd; case 0x4ac312u: goto L_004ac312; case 0x4ac36du: goto L_004ac36d; case 0x4ac3feu: goto L_004ac3fe; case 0x4ac436u: goto L_004ac436; case 0x4ac4feu: goto L_004ac4fe; case 0x4ac51au: goto L_004ac51a; case 0x4ac56bu: goto L_004ac56b; case 0x4ac6f6u: goto L_004ac6f6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004ac297:;
  // 0x4ac297: test dword ptr [0x715d074], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac2a1: jne 0x4ac2c1
  if ((fr!=0)) goto L_004ac2c1;
  // 0x4ac2a3: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac2a9: or edx, 0x8000000
  { uint32_t r=edx|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac2af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac2b1: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x4ac2b7: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac2bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac2bc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac2bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac2c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac2c1:;
  // 0x4ac2c1: and dword ptr [0x715d124], 0xf7ffffff
  { uint32_t r=R32((uint32_t)(0x715d124u))&0xf7ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d124u),r); }
  // 0x4ac2cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac2cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac2cd:;
  // 0x4ac2cd: call 0x495b50
  esp-=4; W32(esp,0x4ac2d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac2d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac2d4: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ac2d9: je 0x4ac2e2
  if ((fr==0)) goto L_004ac2e2;
  // 0x4ac2db: or eax, 0x1000
  { uint32_t r=eax|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac2e0: jmp 0x4ac2e7
  goto L_004ac2e7;
L_004ac2e2:;
  // 0x4ac2e2: and eax, 0xffffefff
  { uint32_t r=eax&0xffffefffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004ac2e7:;
  // 0x4ac2e7: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x4ac2ec: call 0x4961c0
  esp-=4; W32(esp,0x4ac2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac2f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac2f3: je 0x4ac6f6
  if ((fr==0)) goto L_004ac6f6;
  // 0x4ac2f9: push 0x6cd700
  { uint32_t v=0x6cd700u; esp-=4; W32(esp,v); }
  // 0x4ac2fe: call 0x4acc00
  esp-=4; W32(esp,0x4ac303u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac303: push 0x6cdbb0
  { uint32_t v=0x6cdbb0u; esp-=4; W32(esp,v); }
  // 0x4ac308: call 0x4acc00
  esp-=4; W32(esp,0x4ac30du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac30d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac310: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac311: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac312:;
  // 0x4ac312: test dword ptr [0x715d074], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d074u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac31c: jne 0x4ac346
  if ((fr!=0)) goto L_004ac346;
  // 0x4ac31e: push 0x6cc990
  { uint32_t v=0x6cc990u; esp-=4; W32(esp,v); }
  // 0x4ac323: call 0x4acc00
  esp-=4; W32(esp,0x4ac328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac328: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac32e: or edx, 0x10000000
  { uint32_t r=edx|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac334: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac336: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x4ac33c: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac341: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac344: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac345: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac346:;
  // 0x4ac346: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac34c: and edx, 0xefffffff
  { uint32_t r=edx&0xefffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac352: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4ac354: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x4ac35a: call 0x488250
  esp-=4; W32(esp,0x4ac35fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac35f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4ac361: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4ac363: call 0x4882d0
  esp-=4; W32(esp,0x4ac368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac368: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac36b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac36c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac36d:;
  // 0x4ac36d: call 0x60c3e0
  esp-=4; W32(esp,0x4ac372u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac372: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac374: je 0x4ac3b9
  if ((fr==0)) goto L_004ac3b9;
  // 0x4ac376: test byte ptr [0x715d077], 1
  { uint32_t r=R8((uint32_t)(0x715d077u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac37d: jne 0x4ac3b9
  if ((fr!=0)) goto L_004ac3b9;
  // 0x4ac37f: call 0x496b90
  esp-=4; W32(esp,0x4ac384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac384: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac386: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac38b: je 0x4ac3a3
  if ((fr==0)) goto L_004ac3a3;
  // 0x4ac38d: or eax, 0x40000000
  { uint32_t r=eax|0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac392: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac394: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
  // 0x4ac399: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac39e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac3a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac3a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac3a3:;
  // 0x4ac3a3: and eax, 0xbfffffff
  { uint32_t r=eax&0xbfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac3a8: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
L_004ac3ad:;
  // 0x4ac3ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac3af: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac3b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac3b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac3b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac3b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac3b9:;
  // 0x4ac3b9: mov edx, dword ptr [0x715d124]
  edx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac3bf: and edx, 0xbfffffff
  { uint32_t r=edx&0xbfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac3c5: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4ac3ca: mov dword ptr [0x715d124], edx
  W32((uint32_t)(0x715d124u),edx);
  // 0x4ac3d0: call 0x488250
  esp-=4; W32(esp,0x4ac3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac3d5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ac3d7: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4ac3dc: call 0x4882d0
  esp-=4; W32(esp,0x4ac3e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac3e1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ac3e3: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4ac3e8: call 0x4882d0
  esp-=4; W32(esp,0x4ac3edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac3ed: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4ac3ef: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4ac3f4: call 0x4882d0
  esp-=4; W32(esp,0x4ac3f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac3f9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac3fc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac3fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac3fe:;
  // 0x4ac3fe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ac400: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac405: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac40a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac40d: test eax, 0x40000000
  { uint32_t r=eax&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac412: je 0x4ac42d
  if ((fr==0)) goto L_004ac42d;
  // 0x4ac414: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac416: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac41bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac41b: mov eax, dword ptr [0x715d128]
  eax=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x4ac420: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac423: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac426: mov dword ptr [0x715d128], eax
  W32((uint32_t)(0x715d128u),eax);
  // 0x4ac42b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac42c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac42d:;
  // 0x4ac42d: or dword ptr [0x715d128], 1
  { uint32_t r=R32((uint32_t)(0x715d128u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d128u),r); }
  // 0x4ac434: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac435: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac436:;
  // 0x4ac436: call 0x495b50
  esp-=4; W32(esp,0x4ac43bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac43b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac43d: mov eax, dword ptr [0x715d078]
  eax=(uint32_t)(R32((uint32_t)(0x715d078u)));
  // 0x4ac442: je 0x4ac44b
  if ((fr==0)) goto L_004ac44b;
  // 0x4ac444: or eax, 0x80000
  { uint32_t r=eax|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac449: jmp 0x4ac450
  goto L_004ac450;
L_004ac44b:;
  // 0x4ac44b: and eax, 0xfff7ffff
  { uint32_t r=eax&0xfff7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004ac450:;
  // 0x4ac450: mov dword ptr [0x715d078], eax
  W32((uint32_t)(0x715d078u),eax);
  // 0x4ac455: call 0x4961c0
  esp-=4; W32(esp,0x4ac45au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac45a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac45c: je 0x4ac475
  if ((fr==0)) goto L_004ac475;
  // 0x4ac45e: push 0x6ccad0
  { uint32_t v=0x6ccad0u; esp-=4; W32(esp,v); }
  // 0x4ac463: call 0x4acc00
  esp-=4; W32(esp,0x4ac468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac468: push 0x6ccc60
  { uint32_t v=0x6ccc60u; esp-=4; W32(esp,v); }
  // 0x4ac46d: call 0x4acc00
  esp-=4; W32(esp,0x4ac472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac472: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ac475:;
  // 0x4ac475: call 0x4961f0
  esp-=4; W32(esp,0x4ac47au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac47a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac47c: je 0x4ac48b
  if ((fr==0)) goto L_004ac48b;
  // 0x4ac47e: push 0x6ccd50
  { uint32_t v=0x6ccd50u; esp-=4; W32(esp,v); }
  // 0x4ac483: call 0x4acc00
  esp-=4; W32(esp,0x4ac488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac488: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ac48b:;
  // 0x4ac48b: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac490: mov ecx, dword ptr [0x715d124]
  ecx=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac496: shr eax, 0x14
  { uint32_t n=0x14u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ac499: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac49c: jne 0x4ac4a6
  if ((fr!=0)) goto L_004ac4a6;
  // 0x4ac49e: or ecx, 0x4000000
  { uint32_t r=ecx|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ac4a4: jmp 0x4ac4ac
  goto L_004ac4ac;
L_004ac4a6:;
  // 0x4ac4a6: and ecx, 0xfbffffff
  { uint32_t r=ecx&0xfbffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004ac4ac:;
  // 0x4ac4ac: mov dword ptr [0x715d124], ecx
  W32((uint32_t)(0x715d124u),ecx);
  // 0x4ac4b2: test dword ptr [0x715d078], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d078u))&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac4bc: je 0x4ac6f6
  if ((fr==0)) goto L_004ac6f6;
  // 0x4ac4c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac4c4: mov dword ptr [esp], 0x3f000000
  W32((uint32_t)(esp),0x3f000000u);
  // 0x4ac4cc: jne 0x4ac4d6
  if ((fr!=0)) goto L_004ac4d6;
  // 0x4ac4ce: mov dword ptr [esp], 0x3f800000
  W32((uint32_t)(esp),0x3f800000u);
L_004ac4d6:;
  // 0x4ac4d6: mov eax, dword ptr [0xba8334]
  eax=(uint32_t)(R32((uint32_t)(0xba8334u)));
  // 0x4ac4db: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4ac4df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac4e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac4e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac4e4: push 0x453b8000
  { uint32_t v=0x453b8000u; esp-=4; W32(esp,v); }
  // 0x4ac4e9: push 0xba82f4
  { uint32_t v=0xba82f4u; esp-=4; W32(esp,v); }
  // 0x4ac4ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac4ef: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x4ac4f4: call 0x4bae30
  esp-=4; W32(esp,0x4ac4f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bae30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac4f9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac4fc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac4fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac4fe:;
  // 0x4ac4fe: call 0x4961c0
  esp-=4; W32(esp,0x4ac503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac503: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac505: je 0x4ac6f6
  if ((fr==0)) goto L_004ac6f6;
  // 0x4ac50b: push 0x6cd2a0
  { uint32_t v=0x6cd2a0u; esp-=4; W32(esp,v); }
  // 0x4ac510: call 0x4acc00
  esp-=4; W32(esp,0x4ac515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac515: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac518: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac519: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac51a:;
  // 0x4ac51a: call 0x60c3e0
  esp-=4; W32(esp,0x4ac51fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac51f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac521: mov eax, dword ptr [0x715d124]
  eax=(uint32_t)(R32((uint32_t)(0x715d124u)));
  // 0x4ac526: je 0x4ac52f
  if ((fr==0)) goto L_004ac52f;
  // 0x4ac528: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac52d: jmp 0x4ac534
  goto L_004ac534;
L_004ac52f:;
  // 0x4ac52f: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004ac534:;
  // 0x4ac534: mov dword ptr [0x715d124], eax
  W32((uint32_t)(0x715d124u),eax);
  // 0x4ac539: call 0x4abb30
  esp-=4; W32(esp,0x4ac53eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004abb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac53e: mov edx, dword ptr [0xba833c]
  edx=(uint32_t)(R32((uint32_t)(0xba833cu)));
  // 0x4ac544: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac545: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac547: call 0x451180
  esp-=4; W32(esp,0x4ac54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00451180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac54c: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac551: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac554: test eax, 0x8000000
  { uint32_t r=eax&0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac559: jne 0x4ac3ad
  if ((fr!=0)) goto L_004ac3ad;
  // 0x4ac55f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ac561: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac566: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac569: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac56a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac56b:;
  // 0x4ac56b: and dword ptr [0x715d128], 0xfffffff7
  { uint32_t r=R32((uint32_t)(0x715d128u))&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d128u),r); }
  // 0x4ac572: call 0x4abb30
  esp-=4; W32(esp,0x4ac577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004abb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac577: mov eax, dword ptr [0xba833c]
  eax=(uint32_t)(R32((uint32_t)(0xba833cu)));
  // 0x4ac57c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac57d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ac57f: call 0x451180
  esp-=4; W32(esp,0x4ac584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00451180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac584: mov ecx, dword ptr [0xba833c]
  ecx=(uint32_t)(R32((uint32_t)(0xba833cu)));
  // 0x4ac58a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac58b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ac58d: call 0x451180
  esp-=4; W32(esp,0x4ac592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00451180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac592: mov edx, dword ptr [0xba833c]
  edx=(uint32_t)(R32((uint32_t)(0xba833cu)));
  // 0x4ac598: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ac599: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ac59b: call 0x451180
  esp-=4; W32(esp,0x4ac5a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00451180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac5a3: call 0x4961c0
  esp-=4; W32(esp,0x4ac5a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac5aa: je 0x4ac5b9
  if ((fr==0)) goto L_004ac5b9;
  // 0x4ac5ac: push 0x6ccfd0
  { uint32_t v=0x6ccfd0u; esp-=4; W32(esp,v); }
  // 0x4ac5b1: call 0x4acc00
  esp-=4; W32(esp,0x4ac5b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ac5b9:;
  // 0x4ac5b9: call 0x60c3e0
  esp-=4; W32(esp,0x4ac5beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac5c0: ja 0x4ac5d7
  if ((fr!=0)) goto L_004ac5d7;
  // 0x4ac5c2: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4ac5c4: call 0x488250
  esp-=4; W32(esp,0x4ac5c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5c9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac5cb: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4ac5cd: call 0x4882d0
  esp-=4; W32(esp,0x4ac5d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5d2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac5d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac5d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ac5d7:;
  // 0x4ac5d7: call 0x46e3f0
  esp-=4; W32(esp,0x4ac5dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac5de: jne 0x4ac60d
  if ((fr!=0)) goto L_004ac60d;
  // 0x4ac5e0: call 0x46f2e0
  esp-=4; W32(esp,0x4ac5e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac5e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac5e7: jne 0x4ac60d
  if ((fr!=0)) goto L_004ac60d;
  // 0x4ac5e9: fld dword ptr [0xba834c]
  y1=((double)rt_f32(R32((uint32_t)(0xba834cu))));
  // 0x4ac5ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ac5f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ac5f7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac5fa: jne 0x4ac60d
  if ((fr!=0)) goto L_004ac60d;
  // 0x4ac5fc: call 0x60d8e0
  esp-=4; W32(esp,0x4ac601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ac601: fsubr dword ptr [0xba834c]
  { double v=(double)rt_f32(R32((uint32_t)(0xba834cu))); y1=v-y1; }
  // 0x4ac607: fstp dword ptr [0xba834c]
  W32((uint32_t)(0xba834cu), rt_u32f((float)y1)); (void)0;
L_004ac60d:;
  // 0x4ac60d: test dword ptr [0x715d060], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac617: jne 0x4ac66e
  if ((fr!=0)) goto L_004ac66e;
  // 0x4ac619: push 0x6cce40
  { uint32_t v=0x6cce40u; esp-=4; W32(esp,v); }
  // 0x4ac61e: call 0x4acc00
  esp-=4; W32(esp,0x4ac623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac623: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4ac625: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac62au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac62a: mov edx, dword ptr [0x715d128]
  edx=(uint32_t)(R32((uint32_t)(0x715d128u)));
  // 0x4ac630: or edx, 8
  { uint32_t r=edx|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac633: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac636: mov dword ptr [0x715d128], edx
  W32((uint32_t)(0x715d128u),edx);
  // 0x4ac63c: call 0x46e3f0
  esp-=4; W32(esp,0x4ac641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac641: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac643: jne 0x4ac661
  if ((fr!=0)) goto L_004ac661;
  // 0x4ac645: call 0x46f2e0
  esp-=4; W32(esp,0x4ac64au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac64a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac64c: jne 0x4ac661
  if ((fr!=0)) goto L_004ac661;
  // 0x4ac64e: fld dword ptr [0xba834c]
  y1=((double)rt_f32(R32((uint32_t)(0xba834cu))));
  // 0x4ac654: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ac65a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ac65c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac65f: jne 0x4ac66e
  if ((fr!=0)) goto L_004ac66e;
L_004ac661:;
  // 0x4ac661: push 0x6cd200
  { uint32_t v=0x6cd200u; esp-=4; W32(esp,v); }
  // 0x4ac666: call 0x4acc00
  esp-=4; W32(esp,0x4ac66bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac66b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ac66e:;
  // 0x4ac66e: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x4ac673: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac675: jns 0x4ac6f6
  if ((!((fr>>31)&1u))) goto L_004ac6f6;
  // 0x4ac677: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4ac679: call 0x488250
  esp-=4; W32(esp,0x4ac67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac67e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac680: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4ac682: call 0x4882d0
  esp-=4; W32(esp,0x4ac687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004882d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac687: push 0x6cd070
  { uint32_t v=0x6cd070u; esp-=4; W32(esp,v); }
  // 0x4ac68c: call 0x4acc00
  esp-=4; W32(esp,0x4ac691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac691: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4ac693: call 0x4ba9c0
  esp-=4; W32(esp,0x4ac698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac698: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac69d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac6a0: test eax, 0x10000000
  { uint32_t r=eax&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac6a5: jne 0x4ac6f6
  if ((fr!=0)) goto L_004ac6f6;
  // 0x4ac6a7: fld dword ptr [0xba834c]
  y1=((double)rt_f32(R32((uint32_t)(0xba834cu))));
  // 0x4ac6ad: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ac6b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ac6b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac6b8: jp 0x4ac6d4
  if (pf) goto L_004ac6d4;
  // 0x4ac6ba: call 0x46e3f0
  esp-=4; W32(esp,0x4ac6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac6bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac6c1: jne 0x4ac6d4
  if ((fr!=0)) goto L_004ac6d4;
  // 0x4ac6c3: call 0x60d8e0
  esp-=4; W32(esp,0x4ac6c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ac6c8: fadd dword ptr [0xba8348]
  { double v=(double)rt_f32(R32((uint32_t)(0xba8348u))); y1=y1+v; }
  // 0x4ac6ce: fstp dword ptr [0xba8348]
  W32((uint32_t)(0xba8348u), rt_u32f((float)y1)); (void)0;
L_004ac6d4:;
  // 0x4ac6d4: fld dword ptr [0xba8348]
  y1=((double)rt_f32(R32((uint32_t)(0xba8348u))));
  // 0x4ac6da: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ac6e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ac6e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ac6e5: jne 0x4ac6f6
  if ((fr!=0)) goto L_004ac6f6;
  // 0x4ac6e7: call 0x4ab870
  esp-=4; W32(esp,0x4ac6ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ab870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ac6ec: mov dword ptr [0xba8348], 0
  W32((uint32_t)(0xba8348u),0x0u);
L_004ac6f6:;
  // 0x4ac6f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac6f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ac730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ac730: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac731: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ac732: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4ac734: call 0x5f60e0
  esp-=4; W32(esp,0x4ac739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac739: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ac73b: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac740: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac743: test eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac748: jne 0x4ac78a
  if ((fr!=0)) goto L_004ac78a;
  // 0x4ac74a: push 0xb4
  { uint32_t v=0xb4u; esp-=4; W32(esp,v); }
  // 0x4ac74f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ac750: call 0x60bb20
  esp-=4; W32(esp,0x4ac755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac755: mov dword ptr [esi + 0xb0], 0x80
  W32((uint32_t)(esi+0xb0u),0x80u);
  // 0x4ac75f: call 0x4ba600
  esp-=4; W32(esp,0x4ac764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac764: mov ecx, dword ptr [0x715d074]
  ecx=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac76a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac76c: or ecx, 0x20000000
  { uint32_t r=ecx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ac772: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ac777: push 0x8e
  { uint32_t v=0x8eu; esp-=4; W32(esp,v); }
  // 0x4ac77c: mov dword ptr [0x715d074], ecx
  W32((uint32_t)(0x715d074u),ecx);
  // 0x4ac782: call 0x46cd50
  esp-=4; W32(esp,0x4ac787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac787: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ac78a:;
  // 0x4ac78a: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x4ac790: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ac793: ja 0x4ac9bd
  if ((fa>fb)) goto L_004ac9bd;
  // 0x4ac799: jmp dword ptr [eax*4 + 0x4ac9f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ac9f0u)); switch (t) { case 0x4ac7a0u: goto L_004ac7a0; case 0x4ac7f5u: goto L_004ac7f5; case 0x4ac839u: goto L_004ac839; case 0x4ac85fu: goto L_004ac85f; case 0x4ac88eu: goto L_004ac88e; case 0x4ac8c0u: goto L_004ac8c0; case 0x4ac93au: goto L_004ac93a; case 0x4ac968u: goto L_004ac968; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004ac7a0:;
  // 0x4ac7a0: call 0x4ba4c0
  esp-=4; W32(esp,0x4ac7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7a5: call 0x4ba4e0
  esp-=4; W32(esp,0x4ac7aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac7ac: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x4ac7ae: call 0x4dc560
  esp-=4; W32(esp,0x4ac7b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac7b5: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x4ac7b7: call 0x4dc560
  esp-=4; W32(esp,0x4ac7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac7be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac7c0: call 0x5ff1c0
  esp-=4; W32(esp,0x4ac7c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7c5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac7c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac7ca: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x4ac7d2: jne 0x4ac7dc
  if ((fr!=0)) goto L_004ac7dc;
  // 0x4ac7d4: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_004ac7dc:;
  // 0x4ac7dc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ac7e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ac7e1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ac7e3: call 0x4644d0
  esp-=4; W32(esp,0x4ac7e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac7eb: mov dword ptr [esi + 0xa8], 1
  W32((uint32_t)(esi+0xa8u),0x1u);
L_004ac7f5:;
  // 0x4ac7f5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac7f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac7f9: call 0x5ff1c0
  esp-=4; W32(esp,0x4ac7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac7fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac801: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac803: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac809: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ac80b: call 0x464480
  esp-=4; W32(esp,0x4ac810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac810: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac813: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac815: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac81b: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4ac820: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4ac822: call 0x4644d0
  esp-=4; W32(esp,0x4ac827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac827: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac82a: mov dword ptr [esi + 0xa8], 2
  W32((uint32_t)(esi+0xa8u),0x2u);
  // 0x4ac834: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac836: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac837: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac838: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac839:;
  // 0x4ac839: call 0x4abac0
  esp-=4; W32(esp,0x4ac83eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac83e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ac840: call 0x464480
  esp-=4; W32(esp,0x4ac845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac845: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac848: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac84a: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac850: mov dword ptr [esi + 0xa8], 3
  W32((uint32_t)(esi+0xa8u),0x3u);
  // 0x4ac85a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac85c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac85d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac85e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac85f:;
  // 0x4ac85f: call 0x4abac0
  esp-=4; W32(esp,0x4ac864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac864: push 0x80000
  { uint32_t v=0x80000u; esp-=4; W32(esp,v); }
  // 0x4ac869: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac86b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac86d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac86f: call 0x5fe970
  esp-=4; W32(esp,0x4ac874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac874: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac877: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac879: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac87f: mov dword ptr [esi + 0xa8], 4
  W32((uint32_t)(esi+0xa8u),0x4u);
  // 0x4ac889: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac88b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac88c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac88d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac88e:;
  // 0x4ac88e: call 0x4abac0
  esp-=4; W32(esp,0x4ac893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac893: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac895: call 0x4bb0b0
  esp-=4; W32(esp,0x4ac89au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac89a: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4ac89c: call 0x4ba500
  esp-=4; W32(esp,0x4ac8a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac8a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac8a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac8a6: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac8ac: call 0x4ba600
  esp-=4; W32(esp,0x4ac8b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac8b1: mov dword ptr [esi + 0xa8], 5
  W32((uint32_t)(esi+0xa8u),0x5u);
  // 0x4ac8bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac8bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac8be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac8bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac8c0:;
  // 0x4ac8c0: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4ac8c6: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ac8c9: jge 0x4ac901
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ac901;
  // 0x4ac8cb: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4ac8ce: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x4ac8d3: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac8d5: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ac8d8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4ac8d9: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ac8dc: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ac8de: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ac8e1: mov dword ptr [esi + 0xac], ecx
  W32((uint32_t)(esi+0xacu),ecx);
  // 0x4ac8e7: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x4ac8ed: call 0x4abac0
  esp-=4; W32(esp,0x4ac8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac8f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac8f4: call 0x4bb0b0
  esp-=4; W32(esp,0x4ac8f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac8f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac8fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac8fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac8ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac900: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac901:;
  // 0x4ac901: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac903: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ac908: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4ac90a: mov dword ptr [esi + 0xb0], 0
  W32((uint32_t)(esi+0xb0u),0x0u);
  // 0x4ac914: mov dword ptr [esi + 0xa8], 6
  W32((uint32_t)(esi+0xa8u),0x6u);
  // 0x4ac91e: call 0x46cd50
  esp-=4; W32(esp,0x4ac923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac923: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac926: call 0x4abac0
  esp-=4; W32(esp,0x4ac92bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac92b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac92d: call 0x4bb0b0
  esp-=4; W32(esp,0x4ac932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac932: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac935: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac937: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac938: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac939: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac93a:;
  // 0x4ac93a: call 0x4abac0
  esp-=4; W32(esp,0x4ac93fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac93f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac941: call 0x4bb0b0
  esp-=4; W32(esp,0x4ac946u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac946: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
  // 0x4ac948: call 0x4ba500
  esp-=4; W32(esp,0x4ac94du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac94d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac950: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac952: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac954: call 0x4ba600
  esp-=4; W32(esp,0x4ac959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac959: mov dword ptr [esi + 0xa8], 7
  W32((uint32_t)(esi+0xa8u),0x7u);
  // 0x4ac963: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac965: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac966: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac967: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac968:;
  // 0x4ac968: call 0x4abac0
  esp-=4; W32(esp,0x4ac96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac96d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac96f: call 0x4bb0b0
  esp-=4; W32(esp,0x4ac974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac974: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ac976: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ac978: call 0x5ff1c0
  esp-=4; W32(esp,0x4ac97du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac97d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac980: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac982: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x4ac98a: jne 0x4ac994
  if ((fr!=0)) goto L_004ac994;
  // 0x4ac98c: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_004ac994:;
  // 0x4ac994: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ac998: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ac999: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ac99b: call 0x4644d0
  esp-=4; W32(esp,0x4ac9a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac9a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ac9a2: call 0x464480
  esp-=4; W32(esp,0x4ac9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac9a7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac9aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ac9ac: je 0x4ac9b8
  if ((fr==0)) goto L_004ac9b8;
  // 0x4ac9ae: mov dword ptr [esi + 0xa8], 8
  W32((uint32_t)(esi+0xa8u),0x8u);
L_004ac9b8:;
  // 0x4ac9b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac9ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac9bb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac9bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ac9bd:;
  // 0x4ac9bd: call 0x4ba4f0
  esp-=4; W32(esp,0x4ac9c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac9c2: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4ac9c7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4ac9c9: call 0x4644d0
  esp-=4; W32(esp,0x4ac9ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac9ce: mov eax, dword ptr [0x715d074]
  eax=(uint32_t)(R32((uint32_t)(0x715d074u)));
  // 0x4ac9d3: and eax, 0xdfffffff
  { uint32_t r=eax&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ac9d8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ac9db: mov dword ptr [0x715d074], eax
  W32((uint32_t)(0x715d074u),eax);
  // 0x4ac9e0: call 0x4abaf0
  esp-=4; W32(esp,0x4ac9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004abaf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ac9e5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ac9ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ac9eb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ac9ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aca10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aca10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aca12: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aca13: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4aca18: mov edi, 0x7122440
  edi=(uint32_t)(0x7122440u);
  // 0x4aca1d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4aca1f: mov dword ptr [0x711fca8], eax
  W32((uint32_t)(0x711fca8u),eax);
  // 0x4aca24: mov dword ptr [0x7127aa8], eax
  W32((uint32_t)(0x7127aa8u),eax);
  // 0x4aca29: mov dword ptr [0x7126780], eax
  W32((uint32_t)(0x7126780u),eax);
  // 0x4aca2e: mov dword ptr [0x711fcb0], eax
  W32((uint32_t)(0x711fcb0u),eax);
  // 0x4aca33: mov dword ptr [0x711fcb4], eax
  W32((uint32_t)(0x711fcb4u),eax);
  // 0x4aca38: mov dword ptr [0x71279a0], eax
  W32((uint32_t)(0x71279a0u),eax);
  // 0x4aca3d: mov dword ptr [0x7127a24], eax
  W32((uint32_t)(0x7127a24u),eax);
  // 0x4aca42: mov dword ptr [0x71206c0], eax
  W32((uint32_t)(0x71206c0u),eax);
  // 0x4aca47: mov dword ptr [0x7120704], eax
  W32((uint32_t)(0x7120704u),eax);
  // 0x4aca4c: mov dword ptr [0x7120760], eax
  W32((uint32_t)(0x7120760u),eax);
  // 0x4aca51: mov dword ptr [0x71207a4], eax
  W32((uint32_t)(0x71207a4u),eax);
  // 0x4aca56: mov dword ptr [0x7128060], eax
  W32((uint32_t)(0x7128060u),eax);
  // 0x4aca5b: mov dword ptr [0x7122408], eax
  W32((uint32_t)(0x7122408u),eax);
  // 0x4aca60: mov dword ptr [0x7128a68], eax
  W32((uint32_t)(0x7128a68u),eax);
  // 0x4aca65: mov dword ptr [0x7128040], 1
  W32((uint32_t)(0x7128040u),0x1u);
  // 0x4aca6f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aca70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aca80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aca80: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4aca86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aca88: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4aca8a: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aca8c: mov edx, dword ptr [0x7127aa8]
  edx=(uint32_t)(R32((uint32_t)(0x7127aa8u)));
  // 0x4aca92: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4aca95: mov dword ptr [0x7122438], ecx
  W32((uint32_t)(0x7122438u),ecx);
  // 0x4aca9b: mov dword ptr [0x7128060], ecx
  W32((uint32_t)(0x7128060u),ecx);
  // 0x4acaa1: mov dword ptr [0x7128a64], ecx
  W32((uint32_t)(0x7128a64u),ecx);
  // 0x4acaa7: mov dword ptr [0x711fca8], eax
  W32((uint32_t)(0x711fca8u),eax);
  // 0x4acaac: mov dword ptr [eax*4 + 0x711fcb0], ecx
  W32((uint32_t)(eax*4u+0x711fcb0u),ecx);
  // 0x4acab3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acab5: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acab7: mov edx, dword ptr [0x7126780]
  edx=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4acabd: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4acac0: mov dword ptr [0x7127aa8], eax
  W32((uint32_t)(0x7127aa8u),eax);
  // 0x4acac5: imul eax, eax, 0x84
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x84u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acacb: mov dword ptr [eax + 0x71279a0], ecx
  W32((uint32_t)(eax+0x71279a0u),ecx);
  // 0x4acad1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acad3: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acad5: mov edx, dword ptr [0x7128ec0]
  edx=(uint32_t)(R32((uint32_t)(0x7128ec0u)));
  // 0x4acadb: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4acade: mov dword ptr [0x7126780], eax
  W32((uint32_t)(0x7126780u),eax);
  // 0x4acae3: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acae6: mov dword ptr [eax + 0x71206c0], ecx
  W32((uint32_t)(eax+0x71206c0u),ecx);
  // 0x4acaec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acaee: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acaf0: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4acaf3: mov dword ptr [0x7128ec0], eax
  W32((uint32_t)(0x7128ec0u),eax);
  // 0x4acaf8: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acafb: mov dword ptr [eax + 0x7120760], ecx
  W32((uint32_t)(eax+0x7120760u),ecx);
  // 0x4acb01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004acb40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4acb40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4acb41: mov edi, dword ptr [0x7128a64]
  edi=(uint32_t)(R32((uint32_t)(0x7128a64u)));
  // 0x4acb47: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acb49: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4acb4b: jbe 0x4acb76
  if ((fr==0)) goto L_004acb76;
  // 0x4acb4d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004acb50:;
  // 0x4acb50: mov ecx, dword ptr [eax*8 + 0x7128a80]
  ecx=(uint32_t)(R32((uint32_t)(eax*8u+0x7128a80u)));
  // 0x4acb57: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acb59: jne 0x4acb64
  if ((fa!=fb)) goto L_004acb64;
  // 0x4acb5b: cmp dword ptr [eax*8 + 0x7128a84], esi
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acb62: je 0x4acb7a
  if ((fa==fb)) goto L_004acb7a;
L_004acb64:;
  // 0x4acb64: cmp dword ptr [eax*8 + 0x7128a84], edx
  { uint32_t a=R32((uint32_t)(eax*8u+0x7128a84u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acb6b: jne 0x4acb71
  if ((fa!=fb)) goto L_004acb71;
  // 0x4acb6d: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acb6f: je 0x4acb7a
  if ((fa==fb)) goto L_004acb7a;
L_004acb71:;
  // 0x4acb71: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acb72: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acb74: jb 0x4acb50
  if ((fa<fb)) goto L_004acb50;
L_004acb76:;
  // 0x4acb76: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4acb77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acb79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004acb7a:;
  // 0x4acb7a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4acb7b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4acb80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004acb90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4acb90: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4acb96: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4acb98: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4acb9a: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4acb9d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4acb9f: mov eax, dword ptr [edx*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x711fcb0u)));
  // 0x4acba6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4acba8: jle 0x4acbe7
  if (((fr==0||((fr>>31)&1u)))) goto L_004acbe7;
  // 0x4acbaa: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4acbac: imul eax, eax, 0x2180
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2180u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acbb2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4acbb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4acbb4: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4acbb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4acbb9: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4acbbd: add eax, 0x7122480
  { uint32_t a=eax, b=0x7122480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004acbc2:;
  // 0x4acbc2: cmp dword ptr [eax + 0x60], edi
  { uint32_t a=R32((uint32_t)(eax+0x60u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acbc5: jne 0x4acbcc
  if ((fa!=fb)) goto L_004acbcc;
  // 0x4acbc7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4acbc9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004acbcc:;
  // 0x4acbcc: mov ebx, dword ptr [edx*4 + 0x711fcb0]
  ebx=(uint32_t)(R32((uint32_t)(edx*4u+0x711fcb0u)));
  // 0x4acbd3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4acbd4: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4acbd9: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acbdb: jl 0x4acbc2
  if (((int32_t)fa<(int32_t)fb)) goto L_004acbc2;
  // 0x4acbdd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4acbde: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4acbe4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4acbe5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4acbe6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004acbe7:;
  // 0x4acbe7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4acbeb: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4acbf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004acc00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4acc00: mov eax, dword ptr [0x7127aa8]
  eax=(uint32_t)(R32((uint32_t)(0x7127aa8u)));
  // 0x4acc05: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4acc07: imul eax, eax, 0x21
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x21u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acc0a: imul ecx, ecx, 0x84
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x84u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4acc10: mov edx, dword ptr [ecx + 0x71279a0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x71279a0u)));
  // 0x4acc16: lea ecx, [ecx + 0x71279a0]
  ecx=(uint32_t)((uint32_t)(ecx+0x71279a0u));
  // 0x4acc1c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4acc1e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4acc22: mov dword ptr [eax*4 + 0x71279a4], edx
  W32((uint32_t)(eax*4u+0x71279a4u),edx);
  // 0x4acc29: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x4acc2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004acc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4acc30: mov eax, dword ptr [0x7126780]
  eax=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4acc35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4acc37: imul eax, eax, 0x11
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x11u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4acc3a: imul ecx, ecx, 0x44
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4acc3d: mov edx, dword ptr [ecx + 0x71206c0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x71206c0u)));
  // 0x4acc43: lea ecx, [ecx + 0x71206c0]
  ecx=(uint32_t)((uint32_t)(ecx+0x71206c0u));
  // 0x4acc49: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4acc4b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4acc4f: mov dword ptr [eax*4 + 0x71206c4], edx
  W32((uint32_t)(eax*4u+0x71206c4u),edx);
  // 0x4acc56: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x4acc58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ace10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ace10: mov eax, dword ptr [0x7122438]
  eax=(uint32_t)(R32((uint32_t)(0x7122438u)));
  // 0x4ace15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ace16: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ace1a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ace1b: lea edi, [eax + eax*8]
  edi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x4ace1e: lea edi, [edi*8 + 0x71267a0]
  edi=(uint32_t)((uint32_t)(edi*8u+0x71267a0u));
  // 0x4ace25: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x4ace2a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4ace2c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ace2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ace2e: mov dword ptr [0x7122438], eax
  W32((uint32_t)(0x7122438u),eax);
  // 0x4ace33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ace34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ace40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ace40: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ace44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ace46: jne 0x4ace4c
  if ((fr!=0)) goto L_004ace4c;
  // 0x4ace48: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ace4a: jmp 0x4ace55
  goto L_004ace55;
L_004ace4c:;
  // 0x4ace4c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ace4e: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4ace53: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004ace55:;
  // 0x4ace55: mov edx, dword ptr [0x7128a68]
  edx=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4ace5b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ace5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ace5e: jge 0x4ace82
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ace82;
  // 0x4ace60: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ace64: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ace66: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ace69: add eax, 0x7120800
  { uint32_t a=eax, b=0x7120800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ace6e: mov edi, edi
  edi=(uint32_t)(edi);
L_004ace70:;
  // 0x4ace70: cmp dword ptr [eax + 4], esi
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ace73: jne 0x4ace7a
  if ((fa!=fb)) goto L_004ace7a;
  // 0x4ace75: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ace78: jg 0x4ace89
  if (((int32_t)fa>(int32_t)fb)) goto L_004ace89;
L_004ace7a:;
  // 0x4ace7a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ace7b: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ace7e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ace80: jl 0x4ace70
  if (((int32_t)fa<(int32_t)fb)) goto L_004ace70;
L_004ace82:;
  // 0x4ace82: mov eax, 0x7122400
  eax=(uint32_t)(0x7122400u);
  // 0x4ace87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ace88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ace89:;
  // 0x4ace89: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ace8b: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ace8e: lea eax, [eax + 0x7120800]
  eax=(uint32_t)((uint32_t)(eax+0x7120800u));
  // 0x4ace94: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ace96: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4ace98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ace99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004acf90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4acf90: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4acf95: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4acf96: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4acf9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4acf9b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4acf9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4acf9f: jle 0x4ad031
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad031;
  // 0x4acfa5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4acfa6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4acfa7: mov esi, 0x711fce4
  esi=(uint32_t)(0x711fce4u);
  // 0x4acfac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004acfb0:;
  // 0x4acfb0: mov eax, dword ptr [esi - 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffdcu)));
  // 0x4acfb3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acfb4: lea ebx, [esi - 0x1c]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffe4u));
  // 0x4acfb7: je 0x4ad000
  if (zf) goto L_004ad000;
  // 0x4acfb9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acfba: je 0x4acff0
  if (zf) goto L_004acff0;
  // 0x4acfbc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acfbd: jne 0x4ad022
  if (!zf) goto L_004ad022;
  // 0x4acfbf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acfc1: cmp esi, 0x711fce4
  { uint32_t a=esi, b=0x711fce4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acfc7: jle 0x4acfe2
  if (((int32_t)fa<=(int32_t)fb)) goto L_004acfe2;
  // 0x4acfc9: mov edx, dword ptr [esi - 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0xffffffe0u)));
  // 0x4acfcc: mov ecx, 0x711fcc4
  ecx=(uint32_t)(0x711fcc4u);
L_004acfd1:;
  // 0x4acfd1: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acfd3: je 0x4ad022
  if ((fa==fb)) goto L_004ad022;
  // 0x4acfd5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4acfd6: add ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4acfd9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acfdb: jl 0x4acfd1
  if (((int32_t)fa<(int32_t)fb)) goto L_004acfd1;
  // 0x4acfdd: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4acfe0: je 0x4ad022
  if ((fa==fb)) goto L_004ad022;
L_004acfe2:;
  // 0x4acfe2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4acfe4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4acfe5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4acfe6: call 0x4f1e40
  esp-=4; W32(esp,0x4acfebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4acfeb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4acfee: jmp 0x4ad022
  goto L_004ad022;
L_004acff0:;
  // 0x4acff0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4acff2: test dword ptr [eax + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4acff9: je 0x4ad01d
  if ((fr==0)) goto L_004ad01d;
  // 0x4acffb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4acffd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4acffe: jmp 0x4ad011
  goto L_004ad011;
L_004ad000:;
  // 0x4ad000: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ad002: test dword ptr [edx + 8], 0x40ea3
  { uint32_t r=R32((uint32_t)(edx+0x8u))&0x40ea3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad009: je 0x4ad01d
  if ((fr==0)) goto L_004ad01d;
  // 0x4ad00b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ad00d: lea eax, [esi - 0x10]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff0u));
  // 0x4ad010: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004ad011:;
  // 0x4ad011: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x4ad014: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ad015: call 0x4f1e40
  esp-=4; W32(esp,0x4ad01au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f1e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ad01a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ad01d:;
  // 0x4ad01d: call 0x465bf0
  esp-=4; W32(esp,0x4ad022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004ad022:;
  // 0x4ad022: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4ad027: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ad028: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ad02b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad02d: jl 0x4acfb0
  if (((int32_t)fa<(int32_t)fb)) goto L_004acfb0;
  // 0x4ad02f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ad030: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ad031:;
  // 0x4ad031: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ad032: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ad033: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ad040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad040: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ad041: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad042: mov ebp, dword ptr [0x7128a68]
  ebp=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4ad048: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ad04a: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad04c: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4ad050: jle 0x4ad1cb
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad1cb;
  // 0x4ad056: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ad057: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ad058: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ad059: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ad05b: jmp 0x4ad060
  goto L_004ad060;
L_004ad060:;
  // 0x4ad060: mov eax, dword ptr [esi + 0x7120800]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7120800u)));
  // 0x4ad066: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad068: jle 0x4ad1b8
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad1b8;
  // 0x4ad06e: mov ax, word ptr [esi + 0x712082c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x712082cu)))&0xffffu);
  // 0x4ad075: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad079: je 0x4ad085
  if ((fa==fb)) goto L_004ad085;
  // 0x4ad07b: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad07f: jne 0x4ad107
  if ((fa!=fb)) goto L_004ad107;
L_004ad085:;
  // 0x4ad085: cmp dword ptr [esi + 0x7120808], 1
  { uint32_t a=R32((uint32_t)(esi+0x7120808u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad08c: jne 0x4ad107
  if ((fa!=fb)) goto L_004ad107;
  // 0x4ad08e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad090: mov eax, 0x7120808
  eax=(uint32_t)(0x7120808u);
L_004ad095:;
  // 0x4ad095: mov edi, dword ptr [eax - 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x4ad098: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad09a: jle 0x4ad0b0
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad0b0;
  // 0x4ad09c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad09e: je 0x4ad0b0
  if ((fa==fb)) goto L_004ad0b0;
  // 0x4ad0a0: cmp dword ptr [eax], 4
  { uint32_t a=R32((uint32_t)(eax)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0a3: jne 0x4ad0b0
  if ((fa!=fb)) goto L_004ad0b0;
  // 0x4ad0a5: mov edi, dword ptr [esi + 0x7120804]
  edi=(uint32_t)(R32((uint32_t)(esi+0x7120804u)));
  // 0x4ad0ab: cmp edi, dword ptr [eax - 4]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0ae: je 0x4ad0ba
  if ((fa==fb)) goto L_004ad0ba;
L_004ad0b0:;
  // 0x4ad0b0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad0b1: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ad0b4: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0b6: jl 0x4ad095
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad095;
  // 0x4ad0b8: jmp 0x4ad0c4
  goto L_004ad0c4;
L_004ad0ba:;
  // 0x4ad0ba: mov dword ptr [esi + 0x7120800], 0xffffffff
  W32((uint32_t)(esi+0x7120800u),0xffffffffu);
L_004ad0c4:;
  // 0x4ad0c4: cmp dword ptr [esi + 0x7120800], -1
  { uint32_t a=R32((uint32_t)(esi+0x7120800u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0cb: jne 0x4ad107
  if ((fa!=fb)) goto L_004ad107;
  // 0x4ad0cd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad0cf: mov eax, 0x7120800
  eax=(uint32_t)(0x7120800u);
  // 0x4ad0d4: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x4ad0d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004ad0e0:;
  // 0x4ad0e0: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0e3: jle 0x4ad0ff
  if (((int32_t)fa<=(int32_t)fb)) goto L_004ad0ff;
  // 0x4ad0e5: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0e7: je 0x4ad0ff
  if ((fa==fb)) goto L_004ad0ff;
  // 0x4ad0e9: cmp dword ptr [eax + 8], edi
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0ec: jne 0x4ad0ff
  if ((fa!=fb)) goto L_004ad0ff;
  // 0x4ad0ee: mov ebx, dword ptr [esi + 0x7120804]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x7120804u)));
  // 0x4ad0f4: cmp ebx, dword ptr [eax + 0x34]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x34u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad0f7: jne 0x4ad0ff
  if ((fa!=fb)) goto L_004ad0ff;
  // 0x4ad0f9: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
L_004ad0ff:;
  // 0x4ad0ff: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad100: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ad103: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad105: jl 0x4ad0e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad0e0;
L_004ad107:;
  // 0x4ad107: cmp dword ptr [esi + 0x7120808], 4
  { uint32_t a=R32((uint32_t)(esi+0x7120808u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad10e: jne 0x4ad1b8
  if ((fa!=fb)) goto L_004ad1b8;
  // 0x4ad114: mov ax, word ptr [esi + 0x712082c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x712082cu)))&0xffffu);
  // 0x4ad11b: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad11f: je 0x4ad12b
  if ((fa==fb)) goto L_004ad12b;
  // 0x4ad121: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad125: jne 0x4ad1b8
  if ((fa!=fb)) goto L_004ad1b8;
L_004ad12b:;
  // 0x4ad12b: mov eax, dword ptr [esi + 0x7120800]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7120800u)));
  // 0x4ad131: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad133: jle 0x4ad1b8
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad1b8;
  // 0x4ad139: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ad13b: mov edi, 0x7120808
  edi=(uint32_t)(0x7120808u);
L_004ad140:;
  // 0x4ad140: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x4ad143: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad145: jle 0x4ad1b0
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad1b0;
  // 0x4ad147: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad149: je 0x4ad1b0
  if ((fa==fb)) goto L_004ad1b0;
  // 0x4ad14b: cmp dword ptr [edi], 4
  { uint32_t a=R32((uint32_t)(edi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad14e: jne 0x4ad1b0
  if ((fa!=fb)) goto L_004ad1b0;
  // 0x4ad150: mov eax, dword ptr [esi + 0x7120804]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7120804u)));
  // 0x4ad156: cmp eax, dword ptr [edi - 4]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad159: jne 0x4ad1b0
  if ((fa!=fb)) goto L_004ad1b0;
  // 0x4ad15b: mov dword ptr [esi + 0x7120800], 0xffffffff
  W32((uint32_t)(esi+0x7120800u),0xffffffffu);
  // 0x4ad165: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ad167: mov eax, 0x712082c
  eax=(uint32_t)(0x712082cu);
  // 0x4ad16c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004ad170:;
  // 0x4ad170: mov ecx, dword ptr [eax - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xffffffd4u)));
  // 0x4ad173: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad175: jle 0x4ad1a4
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad1a4;
  // 0x4ad177: cmp dword ptr [esp + 0x10], edx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad17b: je 0x4ad1a4
  if ((fa==fb)) goto L_004ad1a4;
  // 0x4ad17d: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x4ad180: cmp cx, 8
  { uint32_t a=(ecx&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad184: je 0x4ad18c
  if ((fa==fb)) goto L_004ad18c;
  // 0x4ad186: cmp cx, 7
  { uint32_t a=(ecx&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad18a: jne 0x4ad1a4
  if ((fa!=fb)) goto L_004ad1a4;
L_004ad18c:;
  // 0x4ad18c: cmp dword ptr [eax - 0x24], 1
  { uint32_t a=R32((uint32_t)(eax+0xffffffdcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad190: jne 0x4ad1a4
  if ((fa!=fb)) goto L_004ad1a4;
  // 0x4ad192: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ad195: cmp ecx, dword ptr [esi + 0x7120804]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x7120804u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad19b: jne 0x4ad1a4
  if ((fa!=fb)) goto L_004ad1a4;
  // 0x4ad19d: mov dword ptr [eax - 0x2c], 0xffffffff
  W32((uint32_t)(eax+0xffffffd4u),0xffffffffu);
L_004ad1a4:;
  // 0x4ad1a4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ad1a5: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ad1a8: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad1aa: jl 0x4ad170
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad170;
  // 0x4ad1ac: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004ad1b0:;
  // 0x4ad1b0: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ad1b1: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ad1b4: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad1b6: jl 0x4ad140
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad140;
L_004ad1b8:;
  // 0x4ad1b8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ad1b9: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ad1bc: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad1be: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ad1c2: jl 0x4ad060
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad060;
  // 0x4ad1c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ad1c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ad1ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ad1cb:;
  // 0x4ad1cb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ad1cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ad1cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ad200(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad200: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad201: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4ad203: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4ad206: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad209: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4ad20b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4ad211: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4ad214: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4ad21a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4ad21e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4ad221: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4ad227: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4ad22b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4ad22e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4ad234: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4ad238: call 0x662c40
  esp-=4; W32(esp,0x4ad23du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad23d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ad241: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4ad243: call 0x662c40
  esp-=4; W32(esp,0x4ad248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad248: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ad24c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4ad24f: call 0x662c40
  esp-=4; W32(esp,0x4ad254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad254: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ad258: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4ad25b: call 0x662c40
  esp-=4; W32(esp,0x4ad260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad260: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4ad263: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4ad265: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ad266: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ad390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad390: mov eax, dword ptr [0x7128040]
  eax=(uint32_t)(R32((uint32_t)(0x7128040u)));
  // 0x4ad395: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ad396: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ad398: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad39a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad39c: je 0x4ad3c8
  if ((fa==fb)) goto L_004ad3c8;
  // 0x4ad39e: mov edx, 0x7122440
  edx=(uint32_t)(0x7122440u);
L_004ad3a3:;
  // 0x4ad3a3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ad3a5: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad3a7: je 0x4ad3bd
  if ((fa==fb)) goto L_004ad3bd;
  // 0x4ad3a9: cmp dword ptr [eax + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad3ac: jne 0x4ad3bd
  if ((fa!=fb)) goto L_004ad3bd;
  // 0x4ad3ae: mov dword ptr [ecx*8 + 0x7128ac0], eax
  W32((uint32_t)(ecx*8u+0x7128ac0u),eax);
  // 0x4ad3b5: mov byte ptr [ecx*8 + 0x7128ac4], bl
  W8((uint32_t)(ecx*8u+0x7128ac4u),(ebx&0xffu));
  // 0x4ad3bc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004ad3bd:;
  // 0x4ad3bd: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ad3c0: cmp edx, 0x7122480
  { uint32_t a=edx, b=0x7122480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad3c6: jl 0x4ad3a3
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad3a3;
L_004ad3c8:;
  // 0x4ad3c8: mov dword ptr [ecx*8 + 0x7128ac0], ebx
  W32((uint32_t)(ecx*8u+0x7128ac0u),ebx);
  // 0x4ad3cf: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4ad3d4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ad3d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ad400(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad400: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ad404: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ad408: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ad40a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad40d: jp 0x4ad414
  if (pf) goto L_004ad414;
  // 0x4ad40f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ad413: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004ad414:;
  // 0x4ad414: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ad418: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004ad550(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad550: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ad552: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4ad554: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4ad556: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4ad559: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4ad55c: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ad55f: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4ad562: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x4ad565: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ad568: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4ad56b: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x4ad56e: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ad571: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ad580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad580: mov eax, dword ptr [0x7128040]
  eax=(uint32_t)(R32((uint32_t)(0x7128040u)));
  // 0x4ad585: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ad586: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ad588: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad58a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad58c: je 0x4ad5b8
  if ((fa==fb)) goto L_004ad5b8;
  // 0x4ad58e: mov edx, 0x7122440
  edx=(uint32_t)(0x7122440u);
L_004ad593:;
  // 0x4ad593: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ad595: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad597: je 0x4ad5ad
  if ((fa==fb)) goto L_004ad5ad;
  // 0x4ad599: cmp dword ptr [eax + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad59c: jne 0x4ad5ad
  if ((fa!=fb)) goto L_004ad5ad;
  // 0x4ad59e: mov dword ptr [ecx*8 + 0x7128ac0], eax
  W32((uint32_t)(ecx*8u+0x7128ac0u),eax);
  // 0x4ad5a5: mov byte ptr [ecx*8 + 0x7128ac4], bl
  W8((uint32_t)(ecx*8u+0x7128ac4u),(ebx&0xffu));
  // 0x4ad5ac: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004ad5ad:;
  // 0x4ad5ad: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ad5b0: cmp edx, 0x7122480
  { uint32_t a=edx, b=0x7122480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad5b6: jl 0x4ad593
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad593;
L_004ad5b8:;
  // 0x4ad5b8: mov dword ptr [ecx*8 + 0x7128ac0], ebx
  W32((uint32_t)(ecx*8u+0x7128ac0u),ebx);
  // 0x4ad5bf: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4ad5c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ad5c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ad630(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad630: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad633: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad634: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ad638: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ad639: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ad63b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ad63d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad640: je 0x4ad784
  if ((fa==fb)) goto L_004ad784;
L_004ad646:;
  // 0x4ad646: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4ad64a: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4ad64d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ad650: mov edx, dword ptr [eax + ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+ebp+0x8u)));
  // 0x4ad654: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ad656: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad658: jne 0x4ad775
  if ((fr!=0)) goto L_004ad775;
  // 0x4ad65e: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ad662: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ad663: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad664: call 0x4f26d0
  esp-=4; W32(esp,0x4ad669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad669: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ad66d: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad673: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ad677: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad678: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ad67a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4ad67e: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4ad681: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ad685: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ad688: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad68e: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ad690: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ad691: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ad692: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4ad696: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4ad69a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad6a0: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4ad6a4: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4ad6a8: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad6ae: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4ad6b2: call 0x4f2a90
  esp-=4; W32(esp,0x4ad6b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad6b7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad6ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad6bc: je 0x4ad775
  if ((fr==0)) goto L_004ad775;
  // 0x4ad6c2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ad6c6: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ad6ca: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x4ad6cd: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ad6d1: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2*v; }
  // 0x4ad6d4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ad6d6: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ad6da: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x4ad6dc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ad6de: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4ad6e2: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ad6e6: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4ad6ea: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ad6ee: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x4ad6f2: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ad6f4: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ad6f8: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3*v; }
  // 0x4ad6fc: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ad6fe: fsqrt 
  y2=sqrt(y2);
  // 0x4ad700: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ad702: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ad704: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4ad706: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ad708: fabs 
  y2=fabs(y2);
  // 0x4ad70a: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ad70d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ad70f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad712: jp 0x4ad773
  if (pf) goto L_004ad773;
  // 0x4ad714: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ad718: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ad71a: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ad71c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ad71e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad721: jp 0x4ad773
  if (pf) goto L_004ad773;
  // 0x4ad723: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ad725: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4ad72b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4ad72d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ad72f: lea eax, [edi + 4]
  eax=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x4ad732: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4ad734: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ad737: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ad73a: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ad73d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4ad740: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ad743: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4ad746: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ad74a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ad74e: lea edx, [edi + 0x14]
  edx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4ad751: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4ad753: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ad757: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4ad75a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ad75e: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4ad761: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4ad764: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ad766: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4ad769: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ad76c: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ad76e: mov dword ptr [edi + 0x24], edx
  W32((uint32_t)(edi+0x24u),edx);
  // 0x4ad771: jmp 0x4ad775
  goto L_004ad775;
L_004ad773:;
  // 0x4ad773: fstp st(0)
  y1=y1; (void)0;
L_004ad775:;
  // 0x4ad775: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ad778: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ad77b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad77e: jne 0x4ad646
  if ((fa!=fb)) goto L_004ad646;
L_004ad784:;
  // 0x4ad784: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ad785: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ad786: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad789: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ad790(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad790: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad793: mov edx, dword ptr [0x7127aa8]
  edx=(uint32_t)(R32((uint32_t)(0x7127aa8u)));
  // 0x4ad799: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ad79b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad79d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4ad7a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad7a1: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ad7a5: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4ad7ad: imul eax, eax, 0x84
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x84u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ad7b3: mov ecx, dword ptr [eax + 0x71279a0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4ad7b9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad7bb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4ad7bf: jle 0x4ad92f
  if (((fr==0||((fr>>31)&1u)))) goto L_004ad92f;
  // 0x4ad7c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ad7c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ad7c7: lea edi, [eax + 0x71279a4]
  edi=(uint32_t)((uint32_t)(eax+0x71279a4u));
  // 0x4ad7cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ad7d0:;
  // 0x4ad7d0: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad7d2: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad7d5: je 0x4ad913
  if ((fa==fb)) goto L_004ad913;
  // 0x4ad7db: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ad7dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ad7e0:;
  // 0x4ad7e0: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad7e2: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4ad7e6: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4ad7e9: test dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad7ec: jne 0x4ad8fe
  if ((fr!=0)) goto L_004ad8fe;
  // 0x4ad7f2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ad7f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ad7f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad7f8: call 0x4f26d0
  esp-=4; W32(esp,0x4ad7fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad7fd: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ad801: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad807: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad809: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ad80d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad80e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4ad812: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ad814: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4ad818: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad819: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad81f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ad820: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4ad824: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4ad828: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad82e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4ad832: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4ad836: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad83c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4ad840: call 0x4f2a90
  esp-=4; W32(esp,0x4ad845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad845: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad848: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad84a: je 0x4ad8fe
  if ((fr==0)) goto L_004ad8fe;
  // 0x4ad850: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ad854: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4ad858: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x4ad85b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ad85f: fmul dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2*v; }
  // 0x4ad862: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ad864: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ad868: fmul dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2*v; }
  // 0x4ad86b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ad86d: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4ad871: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ad875: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4ad879: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ad87d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4ad881: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ad883: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ad887: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4ad88b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ad88d: fsqrt 
  y2=sqrt(y2);
  // 0x4ad88f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ad891: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ad893: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4ad895: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ad897: fabs 
  y2=fabs(y2);
  // 0x4ad899: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ad89c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ad89e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad8a1: jp 0x4ad8fc
  if (pf) goto L_004ad8fc;
  // 0x4ad8a3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ad8a7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ad8a9: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ad8ab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ad8ad: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad8b0: jp 0x4ad8fc
  if (pf) goto L_004ad8fc;
  // 0x4ad8b2: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ad8b4: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4ad8ba: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4ad8bc: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ad8be: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4ad8c1: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4ad8c3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ad8c6: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ad8c9: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ad8cc: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4ad8cf: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ad8d2: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4ad8d5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ad8d9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ad8dd: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4ad8e0: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4ad8e2: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ad8e6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4ad8e9: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ad8ed: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4ad8f0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4ad8f3: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad8f5: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ad8f7: mov dword ptr [ebx + 0x24], edx
  W32((uint32_t)(ebx+0x24u),edx);
  // 0x4ad8fa: jmp 0x4ad8fe
  goto L_004ad8fe;
L_004ad8fc:;
  // 0x4ad8fc: fstp st(0)
  y1=y1; (void)0;
L_004ad8fe:;
  // 0x4ad8fe: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad900: mov cl, byte ptr [esi + eax + 0x50]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x50u)))&0xffu);
  // 0x4ad904: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ad907: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ad909: jne 0x4ad7e0
  if ((fr!=0)) goto L_004ad7e0;
  // 0x4ad90f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004ad913:;
  // 0x4ad913: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ad917: mov edx, dword ptr [eax + 0x71279a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4ad91d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ad91e: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ad921: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad923: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4ad927: jl 0x4ad7d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad7d0;
  // 0x4ad92d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ad92e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004ad92f:;
  // 0x4ad92f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ad930: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad933: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ad940(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ad940: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad943: mov edx, dword ptr [0x7126780]
  edx=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4ad949: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ad94b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad94d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4ad950: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad951: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ad955: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4ad95d: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ad960: mov ecx, dword ptr [eax + 0x71206c0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71206c0u)));
  // 0x4ad966: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad968: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4ad96c: jle 0x4adadd
  if (((fr==0||((fr>>31)&1u)))) goto L_004adadd;
  // 0x4ad972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ad973: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ad974: lea edi, [eax + 0x71206c4]
  edi=(uint32_t)((uint32_t)(eax+0x71206c4u));
  // 0x4ad97a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004ad980:;
  // 0x4ad980: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad982: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ad985: je 0x4adac1
  if ((fa==fb)) goto L_004adac1;
  // 0x4ad98b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ad98d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ad990:;
  // 0x4ad990: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad992: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4ad996: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4ad999: test dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad99c: jne 0x4adaac
  if ((fr!=0)) goto L_004adaac;
  // 0x4ad9a2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ad9a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ad9a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad9a8: call 0x4f26d0
  esp-=4; W32(esp,0x4ad9adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad9ad: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ad9b1: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad9b7: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ad9b9: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ad9bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ad9be: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4ad9c2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ad9c4: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4ad9c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ad9c9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad9cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ad9d0: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4ad9d4: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4ad9d8: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad9de: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4ad9e2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4ad9e6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4ad9ec: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4ad9f0: call 0x4f2a90
  esp-=4; W32(esp,0x4ad9f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ad9f5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ad9f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ad9fa: je 0x4adaac
  if ((fr==0)) goto L_004adaac;
  // 0x4ada00: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ada04: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4ada08: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x4ada0b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ada0f: fmul dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2*v; }
  // 0x4ada12: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ada14: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ada18: fmul dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2*v; }
  // 0x4ada1b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ada1d: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4ada21: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ada25: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4ada29: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ada2d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4ada31: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ada33: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ada37: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4ada3b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ada3d: fsqrt 
  y2=sqrt(y2);
  // 0x4ada3f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ada41: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ada43: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4ada45: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ada47: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ada4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ada4c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ada4f: jp 0x4adaaa
  if (pf) goto L_004adaaa;
  // 0x4ada51: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ada55: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4ada57: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ada59: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ada5b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ada5e: jp 0x4adaaa
  if (pf) goto L_004adaaa;
  // 0x4ada60: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ada62: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4ada68: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4ada6a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ada6c: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4ada6f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4ada71: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ada74: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ada77: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ada7a: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4ada7d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ada80: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4ada83: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ada87: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4ada8b: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4ada8e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4ada90: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ada94: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4ada97: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ada9b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4ada9e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4adaa1: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adaa3: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4adaa5: mov dword ptr [ebx + 0x24], edx
  W32((uint32_t)(ebx+0x24u),edx);
  // 0x4adaa8: jmp 0x4adaac
  goto L_004adaac;
L_004adaaa:;
  // 0x4adaaa: fstp st(0)
  y1=y1; (void)0;
L_004adaac:;
  // 0x4adaac: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adaae: mov cl, byte ptr [esi + eax + 0x50]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x50u)))&0xffu);
  // 0x4adab2: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4adab5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adab7: jne 0x4ad990
  if ((fr!=0)) goto L_004ad990;
  // 0x4adabd: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004adac1:;
  // 0x4adac1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4adac5: mov edx, dword ptr [eax + 0x71206c0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71206c0u)));
  // 0x4adacb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4adacc: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4adacf: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4adad1: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4adad5: jl 0x4ad980
  if (((int32_t)fa<(int32_t)fb)) goto L_004ad980;
  // 0x4adadb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4adadc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004adadd:;
  // 0x4adadd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4adade: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adae1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004adaf0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4adaf0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adaf3: mov edx, dword ptr [0x7126780]
  edx=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4adaf9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4adafb: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adafd: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4adb00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4adb01: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4adb05: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4adb0d: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4adb10: mov ecx, dword ptr [eax + 0x7120760]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7120760u)));
  // 0x4adb16: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adb18: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4adb1c: jle 0x4adc8d
  if (((fr==0||((fr>>31)&1u)))) goto L_004adc8d;
  // 0x4adb22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4adb23: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4adb24: lea edi, [eax + 0x7120764]
  edi=(uint32_t)((uint32_t)(eax+0x7120764u));
  // 0x4adb2a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004adb30:;
  // 0x4adb30: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adb32: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4adb35: je 0x4adc71
  if ((fa==fb)) goto L_004adc71;
  // 0x4adb3b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4adb3d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004adb40:;
  // 0x4adb40: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adb42: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4adb46: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4adb49: test dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adb4c: jne 0x4adc5c
  if ((fr!=0)) goto L_004adc5c;
  // 0x4adb52: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4adb56: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4adb57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4adb58: call 0x4f26d0
  esp-=4; W32(esp,0x4adb5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4adb5d: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4adb61: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4adb67: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adb69: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4adb6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4adb6e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4adb72: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4adb74: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4adb78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4adb79: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4adb7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4adb80: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4adb84: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4adb88: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4adb8e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4adb92: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4adb96: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4adb9c: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4adba0: call 0x4f2a90
  esp-=4; W32(esp,0x4adba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4adba5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adba8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adbaa: je 0x4adc5c
  if ((fr==0)) goto L_004adc5c;
  // 0x4adbb0: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4adbb4: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4adbb8: fmul dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1*v; }
  // 0x4adbbb: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4adbbf: fmul dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y2=y2*v; }
  // 0x4adbc2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4adbc4: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4adbc8: fmul dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2*v; }
  // 0x4adbcb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4adbcd: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4adbd1: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4adbd5: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4adbd9: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4adbdd: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4adbe1: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4adbe3: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4adbe7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4adbeb: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4adbed: fsqrt 
  y2=sqrt(y2);
  // 0x4adbef: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4adbf1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4adbf3: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4adbf5: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adbf7: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4adbfa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4adbfc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adbff: jp 0x4adc5a
  if (pf) goto L_004adc5a;
  // 0x4adc01: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4adc05: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adc07: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4adc09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4adc0b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adc0e: jp 0x4adc5a
  if (pf) goto L_004adc5a;
  // 0x4adc10: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4adc12: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4adc18: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4adc1a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4adc1c: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4adc1f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4adc21: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4adc24: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4adc27: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4adc2a: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4adc2d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4adc30: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4adc33: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4adc37: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4adc3b: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4adc3e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4adc40: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4adc44: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4adc47: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4adc4b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4adc4e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4adc51: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adc53: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4adc55: mov dword ptr [ebx + 0x24], edx
  W32((uint32_t)(ebx+0x24u),edx);
  // 0x4adc58: jmp 0x4adc5c
  goto L_004adc5c;
L_004adc5a:;
  // 0x4adc5a: fstp st(0)
  y1=y1; (void)0;
L_004adc5c:;
  // 0x4adc5c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4adc5e: mov cl, byte ptr [esi + eax + 0x50]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x50u)))&0xffu);
  // 0x4adc62: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4adc65: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adc67: jne 0x4adb40
  if ((fr!=0)) goto L_004adb40;
  // 0x4adc6d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004adc71:;
  // 0x4adc71: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4adc75: mov edx, dword ptr [eax + 0x7120760]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7120760u)));
  // 0x4adc7b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4adc7c: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4adc7f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4adc81: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4adc85: jl 0x4adb30
  if (((int32_t)fa<(int32_t)fb)) goto L_004adb30;
  // 0x4adc8b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4adc8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004adc8d:;
  // 0x4adc8d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4adc8e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adc91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004adca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4adca0: call 0x464950
  esp-=4; W32(esp,0x4adca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4adca5: movzx eax, byte ptr [eax + 0x6ce010]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6ce010u)));
  // 0x4adcac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ade30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ade30: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4ade36: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ade39: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ade3b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ade3d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4ade40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ade41: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ade42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ade43: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ade45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ade46: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4ade48: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4ade4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ade51: jle 0x4adea3
  if (((fr==0||((fr>>31)&1u)))) goto L_004adea3;
  // 0x4ade53: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4ade55: imul edi, edi, 0x2180
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x2180u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4ade5b: add edi, 0x71224e0
  { uint32_t a=edi, b=0x71224e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004ade61:;
  // 0x4ade61: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ade63: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4ade67: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ade69: je 0x4ade91
  if ((fa==fb)) goto L_004ade91;
  // 0x4ade6b: call 0x4acb40
  esp-=4; W32(esp,0x4ade70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ade70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ade72: jne 0x4ade91
  if ((fr!=0)) goto L_004ade91;
  // 0x4ade74: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4ade78: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ade7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ade7c: lea edx, [edi - 0x50]
  edx=(uint32_t)((uint32_t)(edi+0xffffffb0u));
  // 0x4ade7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ade80: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ade84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ade85: call 0x4f4c50
  esp-=4; W32(esp,0x4ade8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ade8a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ade8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ade8f: jne 0x4adead
  if ((fr!=0)) goto L_004adead;
L_004ade91:;
  // 0x4ade91: mov eax, dword ptr [ebp*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x711fcb0u)));
  // 0x4ade98: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ade99: add edi, 0x10c
  { uint32_t a=edi, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ade9f: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4adea1: jl 0x4ade61
  if (((int32_t)fa<(int32_t)fb)) goto L_004ade61;
L_004adea3:;
  // 0x4adea3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4adea4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4adea5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4adea6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4adea8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4adea9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adeac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004adead:;
  // 0x4adead: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4adeae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4adeaf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4adeb0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4adeb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4adeb6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adeb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004adec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4adec0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4adec4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4adec8: mov dword ptr [eax*4 + 0x7122440], ecx
  W32((uint32_t)(eax*4u+0x7122440u),ecx);
  // 0x4adecf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aded0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aded0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aded3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4aded7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4aded9: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4adedc: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4adee0: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4adee4: mov ecx, 0x7122440
  ecx=(uint32_t)(0x7122440u);
  // 0x4adee9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004adef0:;
  // 0x4adef0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4adef2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adef4: je 0x4adf57
  if ((fr==0)) goto L_004adf57;
  // 0x4adef6: mov edx, dword ptr [eax + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x4adef9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4adefb: jne 0x4adf57
  if ((fr!=0)) goto L_004adf57;
  // 0x4adefd: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4adeff: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4adf02: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4adf06: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4adf0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4adf0c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adf0f: jp 0x4adf55
  if (pf) goto L_004adf55;
  // 0x4adf11: fld dword ptr [0x68f130]
  y2=((double)rt_f32(R32((uint32_t)(0x68f130u))));
  // 0x4adf17: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4adf19: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4adf1d: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x4adf1f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4adf21: fstp st(0)
  y1=y1; (void)0;
  // 0x4adf23: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adf26: jp 0x4adf57
  if (pf) goto L_004adf57;
  // 0x4adf28: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4adf2c: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4adf30: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4adf32: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adf35: jp 0x4adf57
  if (pf) goto L_004adf57;
  // 0x4adf37: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4adf3b: fadd dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1+v; }
  // 0x4adf41: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4adf45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4adf47: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4adf4a: jne 0x4adf57
  if ((fr!=0)) goto L_004adf57;
  // 0x4adf4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4adf51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adf54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004adf55:;
  // 0x4adf55: fstp st(0)
  y1=y1; (void)0;
L_004adf57:;
  // 0x4adf57: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4adf5a: cmp ecx, 0x7122480
  { uint32_t a=ecx, b=0x7122480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4adf60: jl 0x4adef0
  if (((int32_t)fa<(int32_t)fb)) goto L_004adef0;
  // 0x4adf62: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4adf64: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4adf67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004adf70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4adf70: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4adf72: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4adf74: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4adf76: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4adf79: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4adf7c: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4adf7f: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4adf82: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x4adf85: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4adf88: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x4adf8b: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x4adf8e: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4adf91: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4adf93: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adf95: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4adf97: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x4adf99: fstp st(0)
  y1=y1; (void)0;
  // 0x4adf9b: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4adf9e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adfa0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4adfa2: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4adfa5: fstp st(0)
  y1=y1; (void)0;
  // 0x4adfa7: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4adfaa: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adfac: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4adfae: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4adfb1: fstp st(0)
  y1=y1; (void)0;
  // 0x4adfb3: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4adfb6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4adfb8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4adfba: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4adfbd: fstp st(0)
  y1=y1; (void)0;
  // 0x4adfbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae040(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae040: mov eax, dword ptr [0x711fca8]
  eax=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4ae045: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ae046: mov esi, dword ptr [eax*4 + 0x711fcb0]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x711fcb0u)));
  // 0x4ae04d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ae04f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae051: jle 0x4ae123
  if (((int32_t)fa<=(int32_t)fb)) goto L_004ae123;
  // 0x4ae057: imul eax, eax, 0x2180
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2180u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae05d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae05e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae05f: add eax, 0x7122494
  { uint32_t a=eax, b=0x7122494u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae064: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004ae065:;
  // 0x4ae065: lea edx, [eax - 4]
  edx=(uint32_t)((uint32_t)(eax+0xfffffffcu));
  // 0x4ae068: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4ae06a: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ae06c: lea edi, [eax + 0x70]
  edi=(uint32_t)((uint32_t)(eax+0x70u));
  // 0x4ae06f: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x4ae071: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ae074: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x4ae077: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ae07a: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x4ae07d: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ae080: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x4ae083: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4ae085: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ae087: lea edi, [eax + 0x80]
  edi=(uint32_t)((uint32_t)(eax+0x80u));
  // 0x4ae08d: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x4ae08f: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ae092: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x4ae095: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ae098: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x4ae09b: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ae09e: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x4ae0a1: fld dword ptr [eax + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x90u))));
  // 0x4ae0a7: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae0a9: lea edx, [eax + 0xa0]
  edx=(uint32_t)((uint32_t)(eax+0xa0u));
  // 0x4ae0af: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae0b4: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ae0b5: fstp dword ptr [eax - 0xbc]
  W32((uint32_t)(eax+0xffffff44u), rt_u32f((float)y1)); (void)0;
  // 0x4ae0bb: fld dword ptr [eax - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffff88u))));
  // 0x4ae0be: fadd dword ptr [eax - 0x10c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffef4u))); y1=y1+v; }
  // 0x4ae0c4: fstp dword ptr [eax - 0xb8]
  W32((uint32_t)(eax+0xffffff48u), rt_u32f((float)y1)); (void)0;
  // 0x4ae0ca: fld dword ptr [eax - 0x74]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffff8cu))));
  // 0x4ae0cd: fadd dword ptr [eax - 0x108]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffef8u))); y1=y1+v; }
  // 0x4ae0d3: fstp dword ptr [eax - 0xb4]
  W32((uint32_t)(eax+0xffffff4cu), rt_u32f((float)y1)); (void)0;
  // 0x4ae0d9: fld dword ptr [eax - 0x70]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffff90u))));
  // 0x4ae0dc: fadd dword ptr [eax - 0x104]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffefcu))); y1=y1+v; }
  // 0x4ae0e2: fstp dword ptr [eax - 0xb0]
  W32((uint32_t)(eax+0xffffff50u), rt_u32f((float)y1)); (void)0;
  // 0x4ae0e8: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ae0ea: mov dword ptr [eax - 0x7c], edi
  W32((uint32_t)(eax+0xffffff84u),edi);
  // 0x4ae0ed: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ae0f0: mov dword ptr [eax - 0x78], edi
  W32((uint32_t)(eax+0xffffff88u),edi);
  // 0x4ae0f3: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ae0f6: mov dword ptr [eax - 0x74], edi
  W32((uint32_t)(eax+0xffffff8cu),edi);
  // 0x4ae0f9: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4ae0fc: mov dword ptr [eax - 0x70], edx
  W32((uint32_t)(eax+0xffffff90u),edx);
  // 0x4ae0ff: mov dword ptr [eax - 0x44], ecx
  W32((uint32_t)(eax+0xffffffbcu),ecx);
  // 0x4ae102: mov dword ptr [eax - 0x40], ecx
  W32((uint32_t)(eax+0xffffffc0u),ecx);
  // 0x4ae105: mov dword ptr [eax - 0x3c], ecx
  W32((uint32_t)(eax+0xffffffc4u),ecx);
  // 0x4ae108: mov dword ptr [eax - 0x38], ecx
  W32((uint32_t)(eax+0xffffffc8u),ecx);
  // 0x4ae10b: mov dword ptr [eax - 0x5c], ecx
  W32((uint32_t)(eax+0xffffffa4u),ecx);
  // 0x4ae10e: mov dword ptr [eax - 0x58], ecx
  W32((uint32_t)(eax+0xffffffa8u),ecx);
  // 0x4ae111: mov dword ptr [eax - 0x54], ecx
  W32((uint32_t)(eax+0xffffffacu),ecx);
  // 0x4ae114: mov dword ptr [eax - 0x50], ecx
  W32((uint32_t)(eax+0xffffffb0u),ecx);
  // 0x4ae117: mov dword ptr [eax - 0x48], ecx
  W32((uint32_t)(eax+0xffffffb8u),ecx);
  // 0x4ae11a: jne 0x4ae065
  if (!zf) goto L_004ae065;
  // 0x4ae120: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae121: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae122: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ae123:;
  // 0x4ae123: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ae124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae130: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae136: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ae13a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae13b: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ae13f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae140: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ae141: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae142: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4ae144: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x4ae147: jmp 0x4ae150
  goto L_004ae150;
L_004ae150:;
  // 0x4ae150: lea edi, [ecx + ecx*4]
  edi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4ae153: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4ae156: add edi, 0x7128064
  { uint32_t a=edi, b=0x7128064u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ae15c: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x4ae161: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4ae163: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4ae165: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x4ae168: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae16a: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae170: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4ae173: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ae176: add ecx, 0x7128074
  { uint32_t a=ecx, b=0x7128074u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae17c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ae17e: fld dword ptr [eax - 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x4ae181: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae184: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae187: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4ae18a: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4ae18c: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae18f: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4ae192: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae195: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae198: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae19e: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4ae1a1: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4ae1a4: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae1a6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ae1a9: add ecx, 0x7128084
  { uint32_t a=ecx, b=0x7128084u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae1af: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ae1b1: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4ae1b4: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae1b7: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae1ba: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x4ae1bd: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4ae1c0: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae1c3: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x4ae1c6: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae1c9: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae1cc: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae1d2: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4ae1d5: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4ae1d8: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae1da: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ae1dd: add ecx, 0x7128094
  { uint32_t a=ecx, b=0x7128094u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae1e3: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ae1e5: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x4ae1e8: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae1eb: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae1ee: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x4ae1f1: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4ae1f4: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae1f7: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x4ae1fa: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae1fd: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae200: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae206: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x4ae209: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4ae20c: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae20e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ae211: add ecx, 0x71280a4
  { uint32_t a=ecx, b=0x71280a4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae217: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4ae219: fld dword ptr [eax + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x4ae21c: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae21f: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae222: fld dword ptr [eax + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x4ae225: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4ae228: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae22b: fld dword ptr [eax + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x34u))));
  // 0x4ae22e: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae231: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae234: mov ecx, dword ptr [0x7128060]
  ecx=(uint32_t)(R32((uint32_t)(0x7128060u)));
  // 0x4ae23a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ae23b: mov dword ptr [0x7128060], ecx
  W32((uint32_t)(0x7128060u),ecx);
  // 0x4ae241: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae244: je 0x4ae251
  if ((fa==fb)) goto L_004ae251;
  // 0x4ae246: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4ae249: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae24c: jmp 0x4ae150
  goto L_004ae150;
L_004ae251:;
  // 0x4ae251: mov eax, dword ptr [0x7126780]
  eax=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4ae256: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ae258: imul eax, eax, 0x11
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x11u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae25b: imul ecx, ecx, 0x44
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4ae25e: mov esi, dword ptr [ecx + 0x71206c0]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x71206c0u)));
  // 0x4ae264: lea ecx, [ecx + 0x71206c0]
  ecx=(uint32_t)((uint32_t)(ecx+0x71206c0u));
  // 0x4ae26a: lea edx, [ebp + ebp*4]
  edx=(uint32_t)((uint32_t)(ebp+ebp*4u));
  // 0x4ae26e: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ae271: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae273: add edx, 0x7128064
  { uint32_t a=edx, b=0x7128064u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4ae279: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae27a: mov dword ptr [eax*4 + 0x71206c4], edx
  W32((uint32_t)(eax*4u+0x71206c4u),edx);
  // 0x4ae281: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae283: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ae284: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae285: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae286: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4ae288: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ae289: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae290(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae290: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae291: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ae295: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae296: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ae29a: mov dl, byte ptr [ebp]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x4ae29d: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae29f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae2a0: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4ae2a2: je 0x4ae379
  if ((fr==0)) goto L_004ae379;
  // 0x4ae2a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ae2a9: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ae2ad: lea ecx, [ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x4ae2b0: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
L_004ae2b3:;
  // 0x4ae2b3: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x4ae2b5: mov dl, byte ptr [eax - 0x17]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffe9u)))&0xffu);
  // 0x4ae2b8: mov byte ptr [ecx - 0x17], dl
  W8((uint32_t)(ecx+0xffffffe9u),(edx&0xffu));
  // 0x4ae2bb: mov dx, word ptr [eax - 0x16]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xffffffeau)))&0xffffu);
  // 0x4ae2bf: mov word ptr [ecx - 0x16], dx
  W16((uint32_t)(ecx+0xffffffeau),(edx&0xffffu));
  // 0x4ae2c3: mov edx, dword ptr [eax - 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0xffffffecu)));
  // 0x4ae2c6: mov dword ptr [ecx - 0x14], edx
  W32((uint32_t)(ecx+0xffffffecu),edx);
  // 0x4ae2c9: mov edx, dword ptr [eax - 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffff0u)));
  // 0x4ae2cc: mov dword ptr [ecx - 0x10], edx
  W32((uint32_t)(ecx+0xfffffff0u),edx);
  // 0x4ae2cf: mov edx, dword ptr [eax - 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x4ae2d2: mov dword ptr [ecx - 0xc], edx
  W32((uint32_t)(ecx+0xfffffff4u),edx);
  // 0x4ae2d5: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x4ae2d8: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ae2da: add ebp, 0x50
  { uint32_t a=ebp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4ae2dd: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae2e0: add edi, 0x50
  { uint32_t a=edi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ae2e3: fstp dword ptr [ecx - 8]
  W32((uint32_t)(ecx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae2e6: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae2e9: fld dword ptr [eax - 0x54]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffacu))));
  // 0x4ae2ec: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4ae2ef: fstp dword ptr [ecx - 0x54]
  W32((uint32_t)(ecx+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x4ae2f2: fld dword ptr [eax - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffb0u))));
  // 0x4ae2f5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ae2f8: fstp dword ptr [ecx - 0x50]
  W32((uint32_t)(ecx+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4ae2fb: fld dword ptr [eax - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffb4u))));
  // 0x4ae2fe: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4ae301: fstp dword ptr [ecx - 0x4c]
  W32((uint32_t)(ecx+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae304: fld dword ptr [eax - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffb8u))));
  // 0x4ae307: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ae309: fstp dword ptr [ecx - 0x48]
  W32((uint32_t)(ecx+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae30c: fld dword ptr [eax - 0x44]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffbcu))));
  // 0x4ae30f: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4ae312: fstp dword ptr [ecx - 0x44]
  W32((uint32_t)(ecx+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae315: fld dword ptr [eax - 0x40]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffc0u))));
  // 0x4ae318: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ae31b: fstp dword ptr [ecx - 0x40]
  W32((uint32_t)(ecx+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4ae31e: fld dword ptr [eax - 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffc4u))));
  // 0x4ae321: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4ae324: fstp dword ptr [ecx - 0x3c]
  W32((uint32_t)(ecx+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae327: fld dword ptr [eax - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffc8u))));
  // 0x4ae32a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ae32c: fstp dword ptr [ecx - 0x38]
  W32((uint32_t)(ecx+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae32f: fld dword ptr [eax - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffccu))));
  // 0x4ae332: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4ae335: fstp dword ptr [ecx - 0x34]
  W32((uint32_t)(ecx+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x4ae338: fld dword ptr [eax - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffd0u))));
  // 0x4ae33b: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ae33e: fstp dword ptr [ecx - 0x30]
  W32((uint32_t)(ecx+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x4ae341: fld dword ptr [eax - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffd4u))));
  // 0x4ae344: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4ae347: fstp dword ptr [ecx - 0x2c]
  W32((uint32_t)(ecx+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae34a: fld dword ptr [eax - 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffd8u))));
  // 0x4ae34d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4ae34f: fstp dword ptr [ecx - 0x28]
  W32((uint32_t)(ecx+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae352: fld dword ptr [eax - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffdcu))));
  // 0x4ae355: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4ae358: fstp dword ptr [ecx - 0x24]
  W32((uint32_t)(ecx+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae35b: fld dword ptr [eax - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffe0u))));
  // 0x4ae35e: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x4ae361: fstp dword ptr [ecx - 0x20]
  W32((uint32_t)(ecx+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x4ae364: fld dword ptr [eax - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffe4u))));
  // 0x4ae367: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4ae36a: fstp dword ptr [ecx - 0x1c]
  W32((uint32_t)(ecx+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae36d: mov dl, byte ptr [ebp]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x4ae370: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae372: jne 0x4ae2b3
  if ((fr!=0)) goto L_004ae2b3;
  // 0x4ae378: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004ae379:;
  // 0x4ae379: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae37b: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x4ae380: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4ae382: mov eax, dword ptr [0x7128ec0]
  eax=(uint32_t)(R32((uint32_t)(0x7128ec0u)));
  // 0x4ae387: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4ae389: imul eax, eax, 0x11
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x11u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae38c: imul ecx, ecx, 0x44
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4ae38f: mov edx, dword ptr [ecx + 0x7120760]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7120760u)));
  // 0x4ae395: lea ecx, [ecx + 0x7120760]
  ecx=(uint32_t)((uint32_t)(ecx+0x7120760u));
  // 0x4ae39b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae39d: mov dword ptr [eax*4 + 0x7120764], ebx
  W32((uint32_t)(eax*4u+0x7120764u),ebx);
  // 0x4ae3a4: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae3a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae3a7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae3a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae3a9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4ae3ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ae3ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae3b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae3b0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae3b3: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ae3b5: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae3b7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ae3bb: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4ae3be: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae3c1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae3c5: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4ae3c8: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4ae3cb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae3cf: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4ae3d2: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae3d5: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae3d9: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ae3db: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae3dd: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae3e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae3e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae3e6: jne 0x4ae402
  if ((fr!=0)) goto L_004ae402;
  // 0x4ae3e8: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae3ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae3ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae3ef: jnp 0x4ae41c
  if (!pf) goto L_004ae41c;
  // 0x4ae3f1: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae3f5: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae3f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae3f9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae3fc: jne 0x4ae422
  if ((fr!=0)) goto L_004ae422;
  // 0x4ae3fe: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae400: jmp 0x4ae41e
  goto L_004ae41e;
L_004ae402:;
  // 0x4ae402: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae404: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae406: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae409: jp 0x4ae40f
  if (pf) goto L_004ae40f;
  // 0x4ae40b: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae40d: jmp 0x4ae41e
  goto L_004ae41e;
L_004ae40f:;
  // 0x4ae40f: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae413: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae415: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae417: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae41a: jne 0x4ae422
  if ((fr!=0)) goto L_004ae422;
L_004ae41c:;
  // 0x4ae41c: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
L_004ae41e:;
  // 0x4ae41e: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
L_004ae422:;
  // 0x4ae422: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4ae425: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae428: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae42c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae42e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae431: jne 0x4ae459
  if ((fr!=0)) goto L_004ae459;
  // 0x4ae433: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae436: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae438: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae43b: jp 0x4ae446
  if (pf) goto L_004ae446;
  // 0x4ae43d: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ae440: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4ae444: jmp 0x4ae481
  goto L_004ae481;
L_004ae446:;
  // 0x4ae446: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae44a: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae44d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae44f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae452: jne 0x4ae481
  if ((fr!=0)) goto L_004ae481;
  // 0x4ae454: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ae457: jmp 0x4ae47d
  goto L_004ae47d;
L_004ae459:;
  // 0x4ae459: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae45c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae45e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae461: jp 0x4ae46c
  if (pf) goto L_004ae46c;
  // 0x4ae463: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ae466: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4ae46a: jmp 0x4ae481
  goto L_004ae481;
L_004ae46c:;
  // 0x4ae46c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae470: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae473: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae475: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae478: jne 0x4ae481
  if ((fr!=0)) goto L_004ae481;
  // 0x4ae47a: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
L_004ae47d:;
  // 0x4ae47d: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_004ae481:;
  // 0x4ae481: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4ae485: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ae489: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ae48b: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ae48f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4ae492: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ae496: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ae499: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ae49c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae49f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae4a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae4a0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ae4a2: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae4a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ae4a7: jne 0x4ae4c5
  if ((fr!=0)) goto L_004ae4c5;
  // 0x4ae4a9: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ae4ab: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4ae4ad: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ae4b0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4ae4b3: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ae4b6: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4ae4b9: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4ae4bc: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4ae4bf: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x4ae4c1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae4c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ae4c5:;
  // 0x4ae4c5: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ae4c7: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x4ae4c9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ae4cd: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4ae4d0: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4ae4d3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4ae4d7: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4ae4da: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4ae4dd: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4ae4e1: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4ae4e4: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4ae4e7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4ae4eb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4ae4ed: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae4ef: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae4f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae4f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae4f8: jne 0x4ae514
  if ((fr!=0)) goto L_004ae514;
  // 0x4ae4fa: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae4fc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae4fe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae501: jnp 0x4ae52e
  if (!pf) goto L_004ae52e;
  // 0x4ae503: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae507: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae509: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae50b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae50e: jne 0x4ae534
  if ((fr!=0)) goto L_004ae534;
  // 0x4ae510: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae512: jmp 0x4ae530
  goto L_004ae530;
L_004ae514:;
  // 0x4ae514: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae516: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae518: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae51b: jp 0x4ae521
  if (pf) goto L_004ae521;
  // 0x4ae51d: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ae51f: jmp 0x4ae530
  goto L_004ae530;
L_004ae521:;
  // 0x4ae521: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4ae525: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae527: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae529: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae52c: jne 0x4ae534
  if ((fr!=0)) goto L_004ae534;
L_004ae52e:;
  // 0x4ae52e: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
L_004ae530:;
  // 0x4ae530: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
L_004ae534:;
  // 0x4ae534: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4ae537: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae53a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae53e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae540: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae543: jne 0x4ae56b
  if ((fr!=0)) goto L_004ae56b;
  // 0x4ae545: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae548: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae54a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae54d: jp 0x4ae558
  if (pf) goto L_004ae558;
  // 0x4ae54f: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ae552: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4ae556: jmp 0x4ae593
  goto L_004ae593;
L_004ae558:;
  // 0x4ae558: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae55c: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae55f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae561: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae564: jne 0x4ae593
  if ((fr!=0)) goto L_004ae593;
  // 0x4ae566: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ae569: jmp 0x4ae58f
  goto L_004ae58f;
L_004ae56b:;
  // 0x4ae56b: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae56e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae570: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae573: jp 0x4ae57e
  if (pf) goto L_004ae57e;
  // 0x4ae575: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4ae578: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4ae57c: jmp 0x4ae593
  goto L_004ae593;
L_004ae57e:;
  // 0x4ae57e: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ae582: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae585: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae587: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae58a: jne 0x4ae593
  if ((fr!=0)) goto L_004ae593;
  // 0x4ae58c: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
L_004ae58f:;
  // 0x4ae58f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
L_004ae593:;
  // 0x4ae593: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4ae597: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ae59b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ae59d: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ae5a1: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4ae5a4: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ae5a8: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ae5ab: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ae5ae: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x4ae5b0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae5b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ae5c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae5c0: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae5c3: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ae5c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae5c8: mov ebp, dword ptr [esp + 0x74]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4ae5cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ae5cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae5ce: mov edi, dword ptr [esp + 0x80]
  edi=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4ae5d5: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4ae5db: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4ae5de: fsub dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1-v; }
  // 0x4ae5e1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ae5e4: lea esi, [ebp + 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x4ae5e7: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ae5eb: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4ae5ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ae5f0: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4ae5f3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae5f4: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4ae5f7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4ae5fb: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4ae5fe: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4ae601: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4ae605: call 0x4f26d0
  esp-=4; W32(esp,0x4ae60au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ae60a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ae60e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae611: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4ae615: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ae619: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x4ae61d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ae61f: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ae623: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x4ae627: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4ae629: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae62f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae631: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae634: jnp 0x4ae76b
  if (!pf) goto L_004ae76b;
  // 0x4ae63a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae63b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae63c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ae63d: lea ebx, [ebp + 0x10]
  ebx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4ae640: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4ae644: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae645: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ae646: call 0x4f46c0
  esp-=4; W32(esp,0x4ae64bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f46c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ae64b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae64e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae651: jne 0x4ae76a
  if ((fa!=fb)) goto L_004ae76a;
  // 0x4ae657: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ae659: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ae65c: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ae65f: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4ae663: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4ae667: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ae66a: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4ae66e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ae670: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4ae674: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4ae678: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4ae67b: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4ae67f: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x4ae683: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4ae687: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4ae68b: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y2=y2-v; }
  // 0x4ae68f: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4ae692: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4ae696: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4ae69a: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ae69d: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4ae69f: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4ae6a3: fld dword ptr [esp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4ae6a7: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4ae6af: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4ae6b1: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4ae6b3: fstp st(2)
  y1=y3; (void)0;
  // 0x4ae6b5: fstp st(0)
  y2=y2; (void)0;
  // 0x4ae6b7: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4ae6bb: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2-v; }
  // 0x4ae6bf: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4ae6c3: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4ae6c7: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2-v; }
  // 0x4ae6cb: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x4ae6cf: fld dword ptr [esp + 0x4c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4ae6d3: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2-v; }
  // 0x4ae6d7: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4ae6db: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4ae6dd: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2-v; }
  // 0x4ae6e1: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4ae6e4: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3-v; }
  // 0x4ae6e8: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3*v; }
  // 0x4ae6ec: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4ae6ee: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3*v; }
  // 0x4ae6f2: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4ae6f4: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x4ae6fb: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4ae701: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae703: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae706: jp 0x4ae71c
  if (pf) goto L_004ae71c;
  // 0x4ae708: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4ae70f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4ae715: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae717: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae71a: je 0x4ae772
  if ((fr==0)) goto L_004ae772;
L_004ae71c:;
  // 0x4ae71c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae722: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae724: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae727: jne 0x4ae73d
  if ((fr!=0)) goto L_004ae73d;
  // 0x4ae729: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x4ae730: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ae736: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ae738: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae73b: jnp 0x4ae774
  if (!pf) goto L_004ae774;
L_004ae73d:;
  // 0x4ae73d: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4ae741: mov dword ptr [edx], 1
  W32((uint32_t)(edx),0x1u);
  // 0x4ae747: mov eax, edx
  eax=(uint32_t)(edx);
L_004ae749:;
  // 0x4ae749: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4ae74d: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4ae751: mov dword ptr [eax + 0x24], ebp
  W32((uint32_t)(eax+0x24u),ebp);
  // 0x4ae754: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ae757: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4ae759: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4ae75d: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4ae760: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4ae764: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4ae767: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_004ae76a:;
  // 0x4ae76a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ae76b:;
  // 0x4ae76b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae76c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ae76d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae76e: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae771: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ae772:;
  // 0x4ae772: fstp st(0)
  y1=y1; (void)0;
L_004ae774:;
  // 0x4ae774: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4ae778: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4ae77a: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4ae77e: call 0x4adf70
  esp-=4; W32(esp,0x4ae783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004adf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ae783: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4ae787: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4ae78b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4ae78f: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4ae793: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4ae797: call 0x4adf70
  esp-=4; W32(esp,0x4ae79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004adf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ae79c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4ae7a0: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4ae7a4: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ae7a8: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4ae7aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4ae7ac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ae7af: jne 0x4ae7c9
  if ((fr!=0)) goto L_004ae7c9;
  // 0x4ae7b1: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4ae7b8: fsqrt 
  y1=sqrt(y1);
  // 0x4ae7ba: fld dword ptr [edx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x4ae7bd: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y2=y2-v; }
  // 0x4ae7c1: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4ae7c3: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y3=y3-v; }
  // 0x4ae7c7: jmp 0x4ae7e5
  goto L_004ae7e5;
L_004ae7c9:;
  // 0x4ae7c9: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4ae7d0: fstp st(0)
  y1=y1; (void)0;
  // 0x4ae7d2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ae7d6: fsqrt 
  y1=sqrt(y1);
  // 0x4ae7d8: fld dword ptr [eax + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x4ae7db: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2-v; }
  // 0x4ae7df: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4ae7e1: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3-v; }
L_004ae7e5:;
  // 0x4ae7e5: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4ae7ec: fld dword ptr [ecx + 0x2c]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4ae7ef: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x4ae7f3: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x4ae7f5: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4ae7fd: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x4ae805: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
  // 0x4ae80b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y4=y4+v; }
  // 0x4ae811: fdiv st(3)
  { double v=y1; y4=y4/v; }
  // 0x4ae813: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y4)); (void)0;
  // 0x4ae81a: fld dword ptr [esp + 0x84]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x4ae821: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4ae823: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y4)); (void)0;
  // 0x4ae827: fstp st(0)
  y3=y3; (void)0;
  // 0x4ae829: fld dword ptr [esp + 0x84]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x4ae830: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4ae832: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3)); (void)0;
  // 0x4ae836: fstp st(0)
  y2=y2; (void)0;
  // 0x4ae838: fstp st(0)
  y1=y1; (void)0;
  // 0x4ae83a: jmp 0x4ae749
  goto L_004ae749;
}

void F_004ae840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae840: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae843: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae844: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ae848: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae849: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4ae84b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ae84d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae850: je 0x4ae8c1
  if ((fa==fb)) goto L_004ae8c1;
  // 0x4ae852: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae853: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4ae855: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_004ae858:;
  // 0x4ae858: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4ae85b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ae85e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae85f: lea ecx, [eax + ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+ebp+0x10u));
  // 0x4ae863: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ae864: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4ae868: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ae869: call 0x4f4c50
  esp-=4; W32(esp,0x4ae86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004f4c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ae86e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae871: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae874: jne 0x4ae8b5
  if ((fa!=fb)) goto L_004ae8b5;
  // 0x4ae876: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ae878: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4ae87c: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae87f: mov dword ptr [eax + 0x7127ac0], 3
  W32((uint32_t)(eax+0x7127ac0u),0x3u);
  // 0x4ae889: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ae88b: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4ae88e: add ecx, 0x7127ac4
  { uint32_t a=ecx, b=0x7127ac4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ae894: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4ae896: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4ae89a: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4ae8a2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ae8a6: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4ae8a9: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4ae8ad: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4ae8b0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4ae8b3: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_004ae8b5:;
  // 0x4ae8b5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ae8b8: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ae8bb: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ae8be: jne 0x4ae858
  if ((fa!=fb)) goto L_004ae858;
  // 0x4ae8c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004ae8c1:;
  // 0x4ae8c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae8c2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae8c3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ae8c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ae8d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ae8d0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ae8d2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae8d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ae8d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ae8d5: je 0x4aea1d
  if (zf) goto L_004aea1d;
  // 0x4ae8db: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae8dc: je 0x4ae9f3
  if (zf) goto L_004ae9f3;
  // 0x4ae8e2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ae8e3: jne 0x4aea89
  if (!zf) goto L_004aea89;
  // 0x4ae8e9: mov eax, dword ptr [0x7128a68]
  eax=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4ae8ee: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae8f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ae8f2: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4ae8f7: mov dword ptr [eax + 0x7120800], edx
  W32((uint32_t)(eax+0x7120800u),edx);
  // 0x4ae8fd: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ae900: mov dword ptr [eax + 0x7120804], edi
  W32((uint32_t)(eax+0x7120804u),edi);
  // 0x4ae906: mov dword ptr [eax + 0x7120808], edx
  W32((uint32_t)(eax+0x7120808u),edx);
  // 0x4ae90c: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4ae90f: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4ae911: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4ae913: lea edx, [eax + 0x712080c]
  edx=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4ae919: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4ae91b: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ae91e: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4ae921: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4ae924: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4ae927: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4ae92a: mov dword ptr [edx + 0xc], ebx
  W32((uint32_t)(edx+0xcu),ebx);
  // 0x4ae92d: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4ae930: mov word ptr [eax + 0x712082c], dx
  W16((uint32_t)(eax+0x712082cu),(edx&0xffffu));
  // 0x4ae937: mov dx, word ptr [ecx + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4ae93b: mov word ptr [eax + 0x712082e], dx
  W16((uint32_t)(eax+0x712082eu),(edx&0xffffu));
  // 0x4ae942: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ae945: mov dword ptr [eax + 0x7120834], edx
  W32((uint32_t)(eax+0x7120834u),edx);
  // 0x4ae94b: mov dl, byte ptr [esi + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x18u)))&0xffu);
  // 0x4ae94e: mov ebx, dword ptr [0x7128a68]
  ebx=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4ae954: mov byte ptr [eax + 0x7120830], dl
  W8((uint32_t)(eax+0x7120830u),(edx&0xffu));
  // 0x4ae95a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ae95b: mov dword ptr [0x7128a68], ebx
  W32((uint32_t)(0x7128a68u),ebx);
  // 0x4ae961: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4ae963: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae966: mov dword ptr [eax + 0x7120800], 1
  W32((uint32_t)(eax+0x7120800u),0x1u);
  // 0x4ae970: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ae973: mov dword ptr [eax + 0x7120804], edx
  W32((uint32_t)(eax+0x7120804u),edx);
  // 0x4ae979: mov dword ptr [eax + 0x7120808], 4
  W32((uint32_t)(eax+0x7120808u),0x4u);
  // 0x4ae983: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ae985: lea edx, [eax + 0x712080c]
  edx=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4ae98b: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4ae98d: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ae990: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4ae993: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4ae996: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4ae999: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4ae99c: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x4ae99f: lea edx, [eax + 0x712081c]
  edx=(uint32_t)((uint32_t)(eax+0x712081cu));
  // 0x4ae9a5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x4ae9a7: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ae9ab: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4ae9ad: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x4ae9af: mov ebp, dword ptr [edx + 4]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4ae9b2: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x4ae9b5: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4ae9b8: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x4ae9bb: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4ae9be: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x4ae9c1: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4ae9c4: mov word ptr [eax + 0x712082c], dx
  W16((uint32_t)(eax+0x712082cu),(edx&0xffffu));
  // 0x4ae9cb: mov dx, word ptr [ecx + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4ae9cf: mov word ptr [eax + 0x712082e], dx
  W16((uint32_t)(eax+0x712082eu),(edx&0xffffu));
  // 0x4ae9d6: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ae9d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ae9da: mov dword ptr [eax + 0x7120834], ecx
  W32((uint32_t)(eax+0x7120834u),ecx);
  // 0x4ae9e0: mov dl, byte ptr [esi + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x18u)))&0xffu);
  // 0x4ae9e3: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ae9e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ae9e5: mov dword ptr [0x7128a68], ebx
  W32((uint32_t)(0x7128a68u),ebx);
  // 0x4ae9eb: mov byte ptr [eax + 0x7120830], dl
  W8((uint32_t)(eax+0x7120830u),(edx&0xffu));
  // 0x4ae9f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ae9f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ae9f3:;
  // 0x4ae9f3: mov edx, dword ptr [0x7128a68]
  edx=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4ae9f9: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4ae9fb: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4ae9fe: mov dword ptr [eax + 0x7120800], 1
  W32((uint32_t)(eax+0x7120800u),0x1u);
  // 0x4aea08: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aea0b: mov dword ptr [eax + 0x7120804], edi
  W32((uint32_t)(eax+0x7120804u),edi);
  // 0x4aea11: mov dword ptr [eax + 0x7120808], 3
  W32((uint32_t)(eax+0x7120808u),0x3u);
  // 0x4aea1b: jmp 0x4aea45
  goto L_004aea45;
L_004aea1d:;
  // 0x4aea1d: mov edx, dword ptr [0x7128a68]
  edx=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4aea23: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4aea25: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aea28: mov dword ptr [eax + 0x7120800], 1
  W32((uint32_t)(eax+0x7120800u),0x1u);
  // 0x4aea32: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aea35: mov dword ptr [eax + 0x7120804], edi
  W32((uint32_t)(eax+0x7120804u),edi);
  // 0x4aea3b: mov dword ptr [eax + 0x7120808], 2
  W32((uint32_t)(eax+0x7120808u),0x2u);
L_004aea45:;
  // 0x4aea45: mov di, word ptr [ecx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4aea48: mov word ptr [eax + 0x712082c], di
  W16((uint32_t)(eax+0x712082cu),(edi&0xffffu));
  // 0x4aea4f: mov cx, word ptr [ecx + 2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4aea53: mov word ptr [eax + 0x712082e], cx
  W16((uint32_t)(eax+0x712082eu),(ecx&0xffffu));
  // 0x4aea5a: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4aea5d: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4aea5f: lea edi, [eax + 0x712080c]
  edi=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4aea65: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x4aea67: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aea6a: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x4aea6d: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4aea70: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4aea73: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4aea76: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x4aea79: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4aea7c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4aea7d: mov dword ptr [eax + 0x7120834], ecx
  W32((uint32_t)(eax+0x7120834u),ecx);
  // 0x4aea83: mov dword ptr [0x7128a68], edx
  W32((uint32_t)(0x7128a68u),edx);
L_004aea89:;
  // 0x4aea89: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aea8a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4aea8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aea90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aea90: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aea93: mov eax, dword ptr [0x711fca4]
  eax=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4aea98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aea9a: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4aeaa2: jle 0x4aeca6
  if (((fr==0||((fr>>31)&1u)))) goto L_004aeca6;
  // 0x4aeaa8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4aeaa9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aeaaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aeaab: mov ebp, 0x711fcc4
  ebp=(uint32_t)(0x711fcc4u);
  // 0x4aeab0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aeab1: mov edi, dword ptr [0x7128a68]
  edi=(uint32_t)(R32((uint32_t)(0x7128a68u)));
  // 0x4aeab7: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
L_004aeabb:;
  // 0x4aeabb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4aeabe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aeabf: lea esi, [ebp + 4]
  esi=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x4aeac2: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4aeac7: je 0x4aec23
  if (zf) goto L_004aec23;
  // 0x4aeacd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aeace: je 0x4aec03
  if (zf) goto L_004aec03;
  // 0x4aead4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aead5: jne 0x4aec84
  if (!zf) goto L_004aec84;
  // 0x4aeadb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aeadd: cmp ebp, 0x711fcc4
  { uint32_t a=ebp, b=0x711fcc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aeae3: jle 0x4aeb0b
  if (((int32_t)fa<=(int32_t)fb)) goto L_004aeb0b;
  // 0x4aeae5: mov ebx, dword ptr [ebp]
  ebx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4aeae8: mov edx, 0x711fcc4
  edx=(uint32_t)(0x711fcc4u);
  // 0x4aeaed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004aeaf0:;
  // 0x4aeaf0: cmp ebx, dword ptr [edx]
  { uint32_t a=ebx, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aeaf2: je 0x4aec84
  if ((fa==fb)) goto L_004aec84;
  // 0x4aeaf8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aeaf9: add edx, 0x28
  { uint32_t a=edx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4aeafc: cmp eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aeb00: jl 0x4aeaf0
  if (((int32_t)fa<(int32_t)fb)) goto L_004aeaf0;
  // 0x4aeb02: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aeb05: je 0x4aec84
  if ((fa==fb)) goto L_004aec84;
L_004aeb0b:;
  // 0x4aeb0b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4aeb0d: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aeb10: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4aeb15: mov dword ptr [eax + 0x7120800], edx
  W32((uint32_t)(eax+0x7120800u),edx);
  // 0x4aeb1b: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aeb1e: mov dword ptr [eax + 0x7120804], ebx
  W32((uint32_t)(eax+0x7120804u),ebx);
  // 0x4aeb24: mov dword ptr [eax + 0x7120808], edx
  W32((uint32_t)(eax+0x7120808u),edx);
  // 0x4aeb2a: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x4aeb2c: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4aeb2e: lea edx, [eax + 0x712080c]
  edx=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4aeb34: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4aeb36: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4aeb39: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4aeb3c: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4aeb3f: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4aeb42: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4aeb45: mov dword ptr [edx + 0xc], ebx
  W32((uint32_t)(edx+0xcu),ebx);
  // 0x4aeb48: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4aeb4c: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4aeb4f: mov dword ptr [eax + 0x7120834], edx
  W32((uint32_t)(eax+0x7120834u),edx);
  // 0x4aeb55: mov bx, word ptr [ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4aeb58: mov word ptr [eax + 0x712082c], bx
  W16((uint32_t)(eax+0x712082cu),(ebx&0xffffu));
  // 0x4aeb5f: mov bx, word ptr [ecx + 2]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4aeb63: mov word ptr [eax + 0x712082e], bx
  W16((uint32_t)(eax+0x712082eu),(ebx&0xffffu));
  // 0x4aeb6a: mov bl, byte ptr [esi + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x4aeb6d: mov byte ptr [eax + 0x7120830], bl
  W8((uint32_t)(eax+0x7120830u),(ebx&0xffu));
  // 0x4aeb73: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aeb74: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4aeb76: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aeb79: mov dword ptr [eax + 0x7120800], 1
  W32((uint32_t)(eax+0x7120800u),0x1u);
  // 0x4aeb83: mov dword ptr [eax + 0x7120804], edx
  W32((uint32_t)(eax+0x7120804u),edx);
  // 0x4aeb89: mov dword ptr [eax + 0x7120808], 4
  W32((uint32_t)(eax+0x7120808u),0x4u);
  // 0x4aeb93: mov byte ptr [esp + 0x13], bl
  W8((uint32_t)(esp+0x13u),(ebx&0xffu));
  // 0x4aeb97: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aeb99: lea edx, [eax + 0x712080c]
  edx=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4aeb9f: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4aeba1: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4aeba4: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4aeba7: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4aebaa: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4aebad: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4aebb0: mov dword ptr [edx + 0xc], esi
  W32((uint32_t)(edx+0xcu),esi);
  // 0x4aebb3: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4aebb7: mov dword ptr [0x7128a68], edi
  W32((uint32_t)(0x7128a68u),edi);
  // 0x4aebbd: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aebbf: lea edx, [eax + 0x712081c]
  edx=(uint32_t)((uint32_t)(eax+0x712081cu));
  // 0x4aebc5: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4aebc7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4aebca: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4aebcd: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4aebd0: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4aebd3: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4aebd6: mov dword ptr [edx + 0xc], esi
  W32((uint32_t)(edx+0xcu),esi);
  // 0x4aebd9: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4aebdc: mov word ptr [eax + 0x712082c], dx
  W16((uint32_t)(eax+0x712082cu),(edx&0xffffu));
  // 0x4aebe3: mov dx, word ptr [ecx + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4aebe7: mov word ptr [eax + 0x712082e], dx
  W16((uint32_t)(eax+0x712082eu),(edx&0xffffu));
  // 0x4aebee: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aebf1: mov dword ptr [eax + 0x7120834], edx
  W32((uint32_t)(eax+0x7120834u),edx);
  // 0x4aebf7: mov dl, byte ptr [esp + 0x13]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x13u)))&0xffu);
  // 0x4aebfb: mov byte ptr [eax + 0x7120830], dl
  W8((uint32_t)(eax+0x7120830u),(edx&0xffu));
  // 0x4aec01: jmp 0x4aec7d
  goto L_004aec7d;
L_004aec03:;
  // 0x4aec03: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4aec05: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aec08: mov dword ptr [eax + 0x7120800], edx
  W32((uint32_t)(eax+0x7120800u),edx);
  // 0x4aec0e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aec11: mov dword ptr [eax + 0x7120804], edx
  W32((uint32_t)(eax+0x7120804u),edx);
  // 0x4aec17: mov dword ptr [eax + 0x7120808], 3
  W32((uint32_t)(eax+0x7120808u),0x3u);
  // 0x4aec21: jmp 0x4aec41
  goto L_004aec41;
L_004aec23:;
  // 0x4aec23: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4aec25: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aec28: mov dword ptr [eax + 0x7120800], edx
  W32((uint32_t)(eax+0x7120800u),edx);
  // 0x4aec2e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4aec31: mov dword ptr [eax + 0x7120804], edx
  W32((uint32_t)(eax+0x7120804u),edx);
  // 0x4aec37: mov dword ptr [eax + 0x7120808], 2
  W32((uint32_t)(eax+0x7120808u),0x2u);
L_004aec41:;
  // 0x4aec41: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4aec44: mov word ptr [eax + 0x712082c], dx
  W16((uint32_t)(eax+0x712082cu),(edx&0xffffu));
  // 0x4aec4b: mov dx, word ptr [ecx + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4aec4f: mov word ptr [eax + 0x712082e], dx
  W16((uint32_t)(eax+0x712082eu),(edx&0xffffu));
  // 0x4aec56: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4aec58: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aec5a: lea edx, [eax + 0x712080c]
  edx=(uint32_t)((uint32_t)(eax+0x712080cu));
  // 0x4aec60: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4aec62: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4aec65: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4aec68: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4aec6b: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4aec6e: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4aec71: mov dword ptr [edx + 0xc], esi
  W32((uint32_t)(edx+0xcu),esi);
  // 0x4aec74: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4aec77: mov dword ptr [eax + 0x7120834], edx
  W32((uint32_t)(eax+0x7120834u),edx);
L_004aec7d:;
  // 0x4aec7d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aec7e: mov dword ptr [0x7128a68], edi
  W32((uint32_t)(0x7128a68u),edi);
L_004aec84:;
  // 0x4aec84: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4aec88: mov edx, dword ptr [0x711fca4]
  edx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4aec8e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aec8f: add ebp, 0x28
  { uint32_t a=ebp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4aec92: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aec94: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4aec98: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x4aec9c: jl 0x4aeabb
  if (((int32_t)fa<(int32_t)fb)) goto L_004aeabb;
  // 0x4aeca2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aeca3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aeca4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4aeca5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004aeca6:;
  // 0x4aeca6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aeca9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aecb0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aecb0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aecb3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aecb4: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4aecb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aecb9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4aecbb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aecbd: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aecc0: je 0x4aee09
  if ((fa==fb)) goto L_004aee09;
L_004aecc6:;
  // 0x4aecc6: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4aecca: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4aeccd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aecd0: mov eax, dword ptr [eax + ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+ebx+0x8u)));
  // 0x4aecd4: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aecd6: jne 0x4aedfa
  if ((fr!=0)) goto L_004aedfa;
  // 0x4aecdc: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4aece0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aece2: je 0x4aed18
  if ((fr==0)) goto L_004aed18;
  // 0x4aece4: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aece9: jne 0x4aecf5
  if ((fa!=fb)) goto L_004aecf5;
  // 0x4aeceb: mov dword ptr [esp + 8], 0x3f000000
  W32((uint32_t)(esp+0x8u),0x3f000000u);
  // 0x4aecf3: jmp 0x4aed04
  goto L_004aed04;
L_004aecf5:;
  // 0x4aecf5: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aecfa: jne 0x4aed18
  if ((fa!=fb)) goto L_004aed18;
  // 0x4aecfc: mov dword ptr [esp + 8], 0x3e4ccccd
  W32((uint32_t)(esp+0x8u),0x3e4ccccdu);
L_004aed04:;
  // 0x4aed04: call 0x60bc10
  esp-=4; W32(esp,0x4aed09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aed09: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aed0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aed0f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aed12: jnp 0x4aedfa
  if (!pf) goto L_004aedfa;
L_004aed18:;
  // 0x4aed18: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aed1a: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4aed1d: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4aed20: mov cl, byte ptr [edx + ebx + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx+0x1u)))&0xffu);
  // 0x4aed24: lea eax, [edx + ebx]
  eax=(uint32_t)((uint32_t)(edx+ebx));
  // 0x4aed27: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aed29: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4aed2c: jne 0x4aed4c
  if ((fr!=0)) goto L_004aed4c;
  // 0x4aed2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aed2f: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4aed32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aed33: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aed36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aed37: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4aed3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aed3c: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4aed40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aed41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aed42: call 0x4f37d0
  esp-=4; W32(esp,0x4aed47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aed47: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aed4a: jmp 0x4aed6c
  goto L_004aed6c;
L_004aed4c:;
  // 0x4aed4c: lea edx, [eax + 0x40]
  edx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x4aed4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aed50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aed51: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4aed54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aed55: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aed58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aed59: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4aed5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aed5e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4aed62: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aed63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aed64: call 0x4f3300
  esp-=4; W32(esp,0x4aed69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aed69: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aed6c:;
  // 0x4aed6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aed6e: je 0x4aedfa
  if ((fr==0)) goto L_004aedfa;
  // 0x4aed74: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4aed77: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4aed7b: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4aed7f: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4aed82: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4aed86: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4aed89: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x4aed8d: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4aed8f: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4aed91: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4aed93: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4aed95: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4aed97: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4aed99: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4aed9b: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4aed9d: fstp st(0)
  y3=y3; (void)0;
  // 0x4aed9f: fstp st(0)
  y2=y2; (void)0;
  // 0x4aeda1: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4aeda3: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4aeda5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4aeda7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aedaa: jp 0x4aedf8
  if (pf) goto L_004aedf8;
  // 0x4aedac: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4aedb0: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4aedb2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4aedb6: lea edx, [edi + 4]
  edx=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x4aedb9: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4aedbb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4aedbf: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4aedc2: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4aedc6: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4aedc9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4aedcc: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x4aedd2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aedd4: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4aedd7: lea edx, [edi + 0x14]
  edx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4aedda: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aeddd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aedde: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aede0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aede1: call 0x4f26d0
  esp-=4; W32(esp,0x4aede6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aede6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aede8: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4aedeb: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4aedee: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aedf1: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aedf3: mov dword ptr [edi + 0x24], ecx
  W32((uint32_t)(edi+0x24u),ecx);
  // 0x4aedf6: jmp 0x4aedfa
  goto L_004aedfa;
L_004aedf8:;
  // 0x4aedf8: fstp st(0)
  y1=y1; (void)0;
L_004aedfa:;
  // 0x4aedfa: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4aedfd: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aee00: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aee03: jne 0x4aecc6
  if ((fa!=fb)) goto L_004aecc6;
L_004aee09:;
  // 0x4aee09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aee0a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4aee0b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aee0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
