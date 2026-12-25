#include "x86rt.h"
#include "x86_funcs.h"

void F_00443f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x443f00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443f03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443f04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x443f05: call 0x42d450
  esp-=4; W32(esp,0x443f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443f0a: add eax, -0x39
  { uint32_t a=eax, b=0xffffffc7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x443f0d: cmp eax, 0xba
  { uint32_t a=eax, b=0xbau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x443f12: ja 0x443ff7
  if ((fa>fb)) goto L_00443ff7;
  // 0x443f18: movzx eax, byte ptr [eax + 0x44402c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x44402cu)));
  // 0x443f1f: jmp dword ptr [eax*4 + 0x444018]
  { uint32_t t=R32((uint32_t)(eax*4u+0x444018u)); switch (t) { case 0x443f26u: goto L_00443f26; case 0x443f3eu: goto L_00443f3e; case 0x443fcdu: goto L_00443fcd; case 0x443fe4u: goto L_00443fe4; case 0x443ff7u: goto L_00443ff7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00443f26:;
  // 0x443f26: test dword ptr [0x715d0c4], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0c4u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443f30: je 0x443ff7
  if ((fr==0)) goto L_00443ff7;
  // 0x443f36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443f37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x443f39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443f3a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443f3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00443f3e:;
  // 0x443f3e: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x443f43: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443f45: jns 0x443ff7
  if ((!((fr>>31)&1u))) goto L_00443ff7;
  // 0x443f4b: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x443f4f: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x443f53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443f54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443f55: call 0x442290
  esp-=4; W32(esp,0x443f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443f5a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x443f5c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x443f5e: call 0x60b330
  esp-=4; W32(esp,0x443f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443f63: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443f66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x443f68: mov dword ptr [esp + 0x14], 0x3dcccccd
  W32((uint32_t)(esp+0x14u),0x3dcccccdu);
  // 0x443f70: je 0x443f91
  if ((fr==0)) goto L_00443f91;
  // 0x443f72: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x443f76: mov dword ptr [esp + 8], 0x3e4ccccd
  W32((uint32_t)(esp+0x8u),0x3e4ccccdu);
  // 0x443f7e: mov dword ptr [esp + 0xc], 0x3e000000
  W32((uint32_t)(esp+0xcu),0x3e000000u);
  // 0x443f86: mov dword ptr [esp + 0x10], 0x3db851ec
  W32((uint32_t)(esp+0x10u),0x3db851ecu);
  // 0x443f8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x443f8f: jmp 0x443fae
  goto L_00443fae;
L_00443f91:;
  // 0x443f91: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x443f95: mov dword ptr [esp + 8], 0x3f4ccccd
  W32((uint32_t)(esp+0x8u),0x3f4ccccdu);
  // 0x443f9d: mov dword ptr [esp + 0xc], 0x3f000000
  W32((uint32_t)(esp+0xcu),0x3f000000u);
  // 0x443fa5: mov dword ptr [esp + 0x10], 0x3eb33333
  W32((uint32_t)(esp+0x10u),0x3eb33333u);
  // 0x443fad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00443fae:;
  // 0x443fae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x443faf: call 0x678050
  esp-=4; W32(esp,0x443fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443fb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443fb7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x443fb9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443fba: mov dword ptr [esi + 0x10], 0x449c4000
  W32((uint32_t)(esi+0x10u),0x449c4000u);
  // 0x443fc1: mov dword ptr [esi + 0x14], 0x457a0000
  W32((uint32_t)(esi+0x14u),0x457a0000u);
  // 0x443fc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443fc9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443fcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00443fcd:;
  // 0x443fcd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x443fd1: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x443fd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x443fd6: call 0x443c20
  esp-=4; W32(esp,0x443fdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443fdb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443fde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443fdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443fe0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443fe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00443fe4:;
  // 0x443fe4: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x443fe8: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x443fec: call 0x443db0
  esp-=4; W32(esp,0x443ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x443ff1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x443ff2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x443ff3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x443ff6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00443ff7:;
  // 0x443ff7: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x443ffb: mov eax, dword ptr [0x749bb4]
  eax=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x444000: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x444004: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444005: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x444008: call 0x442250
  esp-=4; W32(esp,0x44400du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44400d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444010: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444011: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x444012: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444015: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00444001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444001: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x444002: and al, 0x1c
  { uint32_t r=(eax&0xffu)&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x444004: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444005: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x444008: call 0x442250
  esp-=4; W32(esp,0x44400du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44400d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444010: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444011: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x444012: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444015: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004440f0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4440f0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4440f4: fld dword ptr [0x6b281c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x4440fa: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1*v; }
  // 0x4440fd: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x444103: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x444106: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444108: fld dword ptr [0x6b2818]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x44410e: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x444110: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444112: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444118: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44411a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44411d: jnp 0x444159
  if (!pf) goto L_00444159;
  // 0x44411f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x444123: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x444127: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444128: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44412c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44412d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x444131: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444132: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444137: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444138: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x44413b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44413c: call 0x4425f0
  esp-=4; W32(esp,0x444141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004425f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444141: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444144: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444146: je 0x444159
  if ((fr==0)) goto L_00444159;
  // 0x444148: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x44414e: mov edx, dword ptr [ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x444151: mov dword ptr [ecx + 0x38], eax
  W32((uint32_t)(ecx+0x38u),eax);
  // 0x444154: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x444156: inc dword ptr [ecx + 0x48]
  { uint32_t r=(R32((uint32_t)(ecx+0x48u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x48u),r); }
L_00444159:;
  // 0x444159: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00444160(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444160: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x444164: fld dword ptr [0x6b281c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x44416a: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1*v; }
  // 0x44416d: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x444173: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x444176: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444178: fld dword ptr [0x6b2818]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x44417e: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2*v; }
  // 0x444180: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444182: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444188: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44418a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44418d: jnp 0x4441c9
  if (!pf) goto L_004441c9;
  // 0x44418f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x444193: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x444197: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444198: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x44419c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44419d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4441a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4441a2: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4441a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4441a8: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x4441ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4441ac: call 0x4425f0
  esp-=4; W32(esp,0x4441b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004425f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4441b1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4441b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4441b6: je 0x4441c9
  if ((fr==0)) goto L_004441c9;
  // 0x4441b8: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4441be: mov edx, dword ptr [ecx + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x4441c1: mov dword ptr [ecx + 0x40], eax
  W32((uint32_t)(ecx+0x40u),eax);
  // 0x4441c4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4441c6: inc dword ptr [ecx + 0x4c]
  { uint32_t r=(R32((uint32_t)(ecx+0x4cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4cu),r); }
L_004441c9:;
  // 0x4441c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004441d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4441d0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4441d4: sub eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4441d7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4441db: mov dword ptr [ecx + 0xc], 0x3dcccccd
  W32((uint32_t)(ecx+0xcu),0x3dcccccdu);
  // 0x4441e2: je 0x4441f8
  if ((fa==fb)) goto L_004441f8;
  // 0x4441e4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4441e5: jne 0x444209
  if (!zf) goto L_00444209;
  // 0x4441e7: mov dword ptr [esp + 0x14], 0xe
  W32((uint32_t)(esp+0x14u),0xeu);
  // 0x4441ef: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4441f3: jmp 0x444160
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444160(c); return;
L_004441f8:;
  // 0x4441f8: mov dword ptr [esp + 0x14], 0x20d
  W32((uint32_t)(esp+0x14u),0x20du);
  // 0x444200: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x444204: jmp 0x4440f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004440f0(c); return;
L_00444209:;
  // 0x444209: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00444441(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444441: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444443: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x44444b: jle 0x4444fe
  if (((fr==0||((fr>>31)&1u)))) goto L_004444fe;
L_00444451:;
  // 0x444451: mov ebx, dword ptr [edi + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x48u)));
  // 0x444454: fld dword ptr [0x6b281c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x44445a: fmul dword ptr [ebx + edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+edi+0x4u))); y1=y1*v; }
  // 0x44445e: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444460: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x444466: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x444469: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44446b: fld dword ptr [0x6b2818]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x444471: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x444473: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444475: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x44447b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x44447d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444480: jnp 0x4444ea
  if (!pf) goto L_004444ea;
  // 0x444482: mov esi, dword ptr [ecx + 0x80]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x444488: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44448a: mov ebp, dword ptr [ecx + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x44448d: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x444490: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444491: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444492: mov dword ptr [ecx + 0x80], edx
  W32((uint32_t)(ecx+0x80u),edx);
  // 0x444498: call 0x678050
  esp-=4; W32(esp,0x44449du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44449d: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4444a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4444a1: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4444a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4444a5: call 0x678050
  esp-=4; W32(esp,0x4444aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4444aa: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4444ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4444ae: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4444b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4444b2: call 0x678050
  esp-=4; W32(esp,0x4444b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4444b7: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4444ba: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4444bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4444be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4444bf: call 0x678050
  esp-=4; W32(esp,0x4444c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4444c4: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4444c8: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4444ce: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4444d3: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x4444d6: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4444d8: mov eax, dword ptr [ecx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x4444db: mov dword ptr [ecx + 0x40], esi
  W32((uint32_t)(ecx+0x40u),esi);
  // 0x4444de: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4444e0: mov eax, dword ptr [ecx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x4444e3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4444e6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4444e7: mov dword ptr [ecx + 0x4c], eax
  W32((uint32_t)(ecx+0x4cu),eax);
L_004444ea:;
  // 0x4444ea: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4444ee: mov edx, dword ptr [edi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x4444f1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4444f2: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4444f4: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4444f8: jl 0x444451
  if (((int32_t)fa<(int32_t)fb)) goto L_00444451;
L_004444fe:;
  // 0x4444fe: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x444501: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x444503: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444505: jle 0x44458c
  if (((fr==0||((fr>>31)&1u)))) goto L_0044458c;
  // 0x44450b: jmp 0x444510
  goto L_00444510;
L_00444510:;
  // 0x444510: mov esi, dword ptr [ecx + 0x80]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x444516: mov ebx, dword ptr [edi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x444519: mov edx, dword ptr [ecx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x44451c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44451e: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444520: mov dword ptr [ecx + 0x80], eax
  W32((uint32_t)(ecx+0x80u),eax);
  // 0x444526: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x444529: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44452a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44452b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x44452f: call 0x678050
  esp-=4; W32(esp,0x444534u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444534: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x444537: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444538: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44453b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44453c: call 0x678050
  esp-=4; W32(esp,0x444541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444541: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x444544: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444545: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x444548: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444549: call 0x678050
  esp-=4; W32(esp,0x44454eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44454e: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444551: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x444554: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444555: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444556: call 0x678050
  esp-=4; W32(esp,0x44455bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44455b: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44455f: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x444561: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444567: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x444569: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44456f: mov dword ptr [esi + 0x4c], edx
  W32((uint32_t)(esi+0x4cu),edx);
  // 0x444572: mov eax, dword ptr [ecx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x444575: mov dword ptr [ecx + 0x3c], esi
  W32((uint32_t)(ecx+0x3cu),esi);
  // 0x444578: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x44457a: mov esi, dword ptr [ecx + 0x50]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x44457d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444580: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444581: mov dword ptr [ecx + 0x50], esi
  W32((uint32_t)(ecx+0x50u),esi);
  // 0x444584: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x444587: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x444588: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44458a: jl 0x444510
  if (((int32_t)fa<(int32_t)fb)) goto L_00444510;
L_0044458c:;
  // 0x44458c: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x44458f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x444591: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444593: jle 0x44461c
  if (((fr==0||((fr>>31)&1u)))) goto L_0044461c;
  // 0x444599: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004445a0:;
  // 0x4445a0: mov ebx, dword ptr [edi + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x4445a3: mov eax, dword ptr [ecx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4445a6: mov esi, dword ptr [ecx + 0x80]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x80u)));
  // 0x4445ac: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4445ae: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4445b0: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4445b4: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4445b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4445b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4445b9: mov dword ptr [ecx + 0x80], edx
  W32((uint32_t)(ecx+0x80u),edx);
  // 0x4445bf: call 0x678050
  esp-=4; W32(esp,0x4445c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4445c4: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4445c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4445c8: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4445cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4445cc: call 0x678050
  esp-=4; W32(esp,0x4445d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4445d1: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4445d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4445d5: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4445d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4445d9: call 0x678050
  esp-=4; W32(esp,0x4445deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4445de: add ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4445e1: lea edx, [esi + 0x40]
  edx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4445e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4445e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4445e6: call 0x678050
  esp-=4; W32(esp,0x4445ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4445eb: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4445ef: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4445f1: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4445f7: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x4445fa: mov ecx, dword ptr [0x749bb0]
  ecx=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444600: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x444602: mov eax, dword ptr [ecx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x444605: mov dword ptr [ecx + 0x44], esi
  W32((uint32_t)(ecx+0x44u),esi);
  // 0x444608: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x44460a: mov esi, dword ptr [ecx + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x44460d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444610: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444611: mov dword ptr [ecx + 0x54], esi
  W32((uint32_t)(ecx+0x54u),esi);
  // 0x444614: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x444617: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x444618: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44461a: jl 0x4445a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004445a0;
L_0044461c:;
  // 0x44461c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44461d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x44461e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x44461f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x444620: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00444660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444660: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x444661: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x444662: call 0x43b090
  esp-=4; W32(esp,0x444667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444667: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x444669: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x44466b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44466d: jle 0x444698
  if (((fr==0||((fr>>31)&1u)))) goto L_00444698;
  // 0x44466f: nop 
L_00444670:;
  // 0x444670: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x444671: call 0x43b1d0
  esp-=4; W32(esp,0x444676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444676: or dword ptr [eax + 0x2c], esi
  { uint32_t r=R32((uint32_t)(eax+0x2cu))|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x2cu),r); }
  // 0x444679: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x44467b: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444681: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444682: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x444685: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444686: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x444689: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44468a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44468b: call 0x443ab0
  esp-=4; W32(esp,0x444690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444690: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444693: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444694: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444696: jl 0x444670
  if (((int32_t)fa<(int32_t)fb)) goto L_00444670;
L_00444698:;
  // 0x444698: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444699: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x44469a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004446a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4446a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4446a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4446a2: call 0x43b0a0
  esp-=4; W32(esp,0x4446a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4446a7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4446a9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4446ab: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4446ad: jle 0x4446d8
  if (((fr==0||((fr>>31)&1u)))) goto L_004446d8;
  // 0x4446af: nop 
L_004446b0:;
  // 0x4446b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4446b1: call 0x43b200
  esp-=4; W32(esp,0x4446b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4446b6: or dword ptr [eax + 0x2c], esi
  { uint32_t r=R32((uint32_t)(eax+0x2cu))|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x2cu),r); }
  // 0x4446b9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4446bb: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4446c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4446c2: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4446c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4446c6: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4446c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4446ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4446cb: call 0x443b40
  esp-=4; W32(esp,0x4446d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4446d0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4446d3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4446d4: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4446d6: jl 0x4446b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004446b0;
L_004446d8:;
  // 0x4446d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4446d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4446da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004446e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4446e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4446e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4446e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4446e5: call 0x43b090
  esp-=4; W32(esp,0x4446eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043b090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4446ea: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4446ec: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4446ee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4446f0: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x4446f4: jle 0x4447b5
  if (((fr==0||((fr>>31)&1u)))) goto L_004447b5;
  // 0x4446fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4446fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4446fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00444700:;
  // 0x444700: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444701: call 0x43b1d0
  esp-=4; W32(esp,0x444706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444706: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x444708: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x44470c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x44470f: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444711: jne 0x4447aa
  if ((fa!=fb)) goto L_004447aa;
  // 0x444717: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x44471b: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x44471e: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x444720: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444725: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444727: mov dword ptr [edi + 0x2c], ecx
  W32((uint32_t)(edi+0x2cu),ecx);
  // 0x44472a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x44472e: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x444732: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x444736: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444737: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x44473a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x44473e: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x444742: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x444745: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x444749: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x44474d: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x444750: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x444754: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x444757: mov ebp, dword ptr [eax + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x44475a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x44475c: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x44475f: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x444762: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444763: call 0x678050
  esp-=4; W32(esp,0x444768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444768: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x44476b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44476c: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44476f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444770: call 0x678050
  esp-=4; W32(esp,0x444775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444775: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x444778: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x44477b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44477c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44477d: call 0x678050
  esp-=4; W32(esp,0x444782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444782: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444787: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x444789: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x44478b: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444791: mov dword ptr [esi + 0x3c], ecx
  W32((uint32_t)(esi+0x3cu),ecx);
  // 0x444794: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x444797: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x44479a: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x44479c: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x44479f: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4447a3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4447a6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4447a7: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
L_004447aa:;
  // 0x4447aa: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4447ab: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4447ad: jl 0x444700
  if (((int32_t)fa<(int32_t)fb)) goto L_00444700;
  // 0x4447b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4447b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004447b5:;
  // 0x4447b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4447b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4447b7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4447ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004447c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4447c0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4447c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4447c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4447c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4447c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4447c8: call 0x43b090
  esp-=4; W32(esp,0x4447cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043b090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4447cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4447ce: call 0x43b1d0
  esp-=4; W32(esp,0x4447d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4447d3: fld dword ptr [0x6b28d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b28d8u))));
  // 0x4447d9: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x4447dd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4447df: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4447e1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4447e5: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4447e8: fadd dword ptr [0x74a9b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x74a9b0u))); y1=y1+v; }
  // 0x4447ee: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4447f2: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4447f5: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4447f9: fst dword ptr [0x74a9b0]
  W32((uint32_t)(0x74a9b0u), rt_u32f((float)y1));
  // 0x4447ff: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x444802: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444808: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x44480c: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x44480f: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x444811: mov dword ptr [edi + 0x2c], eax
  W32((uint32_t)(edi+0x2cu),eax);
  // 0x444814: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444816: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444819: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44481c: jne 0x444907
  if ((fr!=0)) goto L_00444907;
  // 0x444822: mov ecx, dword ptr [0x6b2898]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2898u)));
  // 0x444828: mov edx, dword ptr [0x6b289c]
  edx=(uint32_t)(R32((uint32_t)(0x6b289cu)));
  // 0x44482e: mov eax, dword ptr [0x6b28a0]
  eax=(uint32_t)(R32((uint32_t)(0x6b28a0u)));
  // 0x444833: mov dword ptr [0x6b2888], ecx
  W32((uint32_t)(0x6b2888u),ecx);
  // 0x444839: mov ecx, dword ptr [0x6b28a4]
  ecx=(uint32_t)(R32((uint32_t)(0x6b28a4u)));
  // 0x44483f: mov dword ptr [0x6b288c], edx
  W32((uint32_t)(0x6b288cu),edx);
  // 0x444845: mov edx, dword ptr [0x6b28a8]
  edx=(uint32_t)(R32((uint32_t)(0x6b28a8u)));
  // 0x44484b: mov dword ptr [0x6b2890], eax
  W32((uint32_t)(0x6b2890u),eax);
  // 0x444850: mov eax, dword ptr [0x6b28ac]
  eax=(uint32_t)(R32((uint32_t)(0x6b28acu)));
  // 0x444855: mov dword ptr [0x6b2894], ecx
  W32((uint32_t)(0x6b2894u),ecx);
  // 0x44485b: mov ecx, dword ptr [0x6b28b0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b28b0u)));
  // 0x444861: mov dword ptr [0x6b2898], edx
  W32((uint32_t)(0x6b2898u),edx);
  // 0x444867: mov edx, dword ptr [0x6b28b4]
  edx=(uint32_t)(R32((uint32_t)(0x6b28b4u)));
  // 0x44486d: mov dword ptr [0x6b289c], eax
  W32((uint32_t)(0x6b289cu),eax);
  // 0x444872: mov eax, dword ptr [0x6b28b8]
  eax=(uint32_t)(R32((uint32_t)(0x6b28b8u)));
  // 0x444877: mov dword ptr [0x6b28a0], ecx
  W32((uint32_t)(0x6b28a0u),ecx);
  // 0x44487d: mov ecx, dword ptr [0x6b28bc]
  ecx=(uint32_t)(R32((uint32_t)(0x6b28bcu)));
  // 0x444883: mov dword ptr [0x6b28a4], edx
  W32((uint32_t)(0x6b28a4u),edx);
  // 0x444889: mov edx, dword ptr [0x6b28c0]
  edx=(uint32_t)(R32((uint32_t)(0x6b28c0u)));
  // 0x44488f: mov dword ptr [0x6b28a8], eax
  W32((uint32_t)(0x6b28a8u),eax);
  // 0x444894: mov eax, dword ptr [0x6b28c4]
  eax=(uint32_t)(R32((uint32_t)(0x6b28c4u)));
  // 0x444899: mov dword ptr [0x6b28ac], ecx
  W32((uint32_t)(0x6b28acu),ecx);
  // 0x44489f: mov dword ptr [0x6b28b0], edx
  W32((uint32_t)(0x6b28b0u),edx);
  // 0x4448a5: mov dword ptr [0x6b28b4], eax
  W32((uint32_t)(0x6b28b4u),eax);
  // 0x4448aa: call 0x60bc10
  esp-=4; W32(esp,0x4448afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4448af: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x4448b5: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x4448bb: fld dword ptr [0x6b28c8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b28c8u))));
  // 0x4448c1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4448c3: fstp dword ptr [0x6b28b8]
  W32((uint32_t)(0x6b28b8u), rt_u32f((float)y2)); (void)0;
  // 0x4448c9: fld dword ptr [0x6b28cc]
  y2=((double)rt_f32(R32((uint32_t)(0x6b28ccu))));
  // 0x4448cf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4448d1: fstp dword ptr [0x6b28bc]
  W32((uint32_t)(0x6b28bcu), rt_u32f((float)y2)); (void)0;
  // 0x4448d7: fld dword ptr [0x6b28d0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b28d0u))));
  // 0x4448dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4448df: fstp dword ptr [0x6b28c0]
  W32((uint32_t)(0x6b28c0u), rt_u32f((float)y2)); (void)0;
  // 0x4448e5: fld dword ptr [0x6b28d4]
  y2=((double)rt_f32(R32((uint32_t)(0x6b28d4u))));
  // 0x4448eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4448ed: fstp dword ptr [0x6b28c4]
  W32((uint32_t)(0x6b28c4u), rt_u32f((float)y2)); (void)0;
  // 0x4448f3: fstp st(0)
  y1=y1; (void)0;
  // 0x4448f5: fld dword ptr [0x74a9b0]
  y1=((double)rt_f32(R32((uint32_t)(0x74a9b0u))));
  // 0x4448fb: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x444901: fstp dword ptr [0x74a9b0]
  W32((uint32_t)(0x74a9b0u), rt_u32f((float)y1)); (void)0;
L_00444907:;
  // 0x444907: mov ecx, dword ptr [0x74a9b0]
  ecx=(uint32_t)(R32((uint32_t)(0x74a9b0u)));
  // 0x44490d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x44490e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x444912: push 0x6b2888
  { uint32_t v=0x6b2888u; esp-=4; W32(esp,v); }
  // 0x444917: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444918: call 0x60c0c0
  esp-=4; W32(esp,0x44491du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44491d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x444921: fmul dword ptr [0x68f140]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f140u))); y1=y1*v; }
  // 0x444927: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x44492b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x44492f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444930: fmul dword ptr [0x68f13c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f13cu))); y2=y2*v; }
  // 0x444936: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444938: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x44493c: fmul dword ptr [0x68f138]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f138u))); y2=y2*v; }
  // 0x444942: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444944: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x444948: call 0x43a8c0
  esp-=4; W32(esp,0x44494du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44494d: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x444951: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x444955: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x444959: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x44495d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44495e: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x444962: call 0x43a8a0
  esp-=4; W32(esp,0x444967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444967: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x44496c: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x44496f: mov ebx, dword ptr [eax + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x444972: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x444974: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x444978: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x44497b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44497c: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x44497f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444980: call 0x678050
  esp-=4; W32(esp,0x444985u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444985: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x444988: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444989: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x44498c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44498d: call 0x678050
  esp-=4; W32(esp,0x444992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444992: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x444995: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x444998: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x444999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44499a: call 0x678050
  esp-=4; W32(esp,0x44499fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44499f: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x4449a4: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4449a6: mov dword ptr [esi + 0x3c], 3
  W32((uint32_t)(esi+0x3cu),0x3u);
  // 0x4449ad: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4449b0: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4449b3: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x4449b6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4449b8: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4449bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4449bc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4449bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4449be: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x4449c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4449c2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4449c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004449d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4449d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4449d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4449d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4449d5: call 0x43ae90
  esp-=4; W32(esp,0x4449dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ae90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4449da: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4449dc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4449de: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4449e0: jle 0x444aa2
  if (((fr==0||((fr>>31)&1u)))) goto L_00444aa2;
  // 0x4449e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4449e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004449e8:;
  // 0x4449e8: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4449ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4449ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4449ee: call 0x43aed0
  esp-=4; W32(esp,0x4449f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4449f3: fld dword ptr [0x6b2818]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x4449f9: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4449fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444a00: fld dword ptr [0x6b281c]
  y2=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x444a06: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x444a0a: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444a0c: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x444a12: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x444a16: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444a18: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444a1e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444a20: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444a23: jnp 0x444a97
  if (!pf) goto L_00444a97;
  // 0x444a25: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444a2a: mov esi, dword ptr [eax + 0x80]
  esi=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x444a30: mov edi, dword ptr [eax + 0x38]
  edi=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x444a33: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x444a35: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x444a39: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x444a3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444a40: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x444a43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444a44: call 0x678050
  esp-=4; W32(esp,0x444a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444a49: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x444a4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444a4e: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x444a51: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444a52: call 0x678050
  esp-=4; W32(esp,0x444a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444a57: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x444a5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444a5c: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x444a5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444a60: call 0x678050
  esp-=4; W32(esp,0x444a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444a65: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x444a69: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444a6a: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x444a6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444a6e: call 0x678050
  esp-=4; W32(esp,0x444a73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444a73: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444a78: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x444a7a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x444a7c: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444a82: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x444a85: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x444a88: mov dword ptr [eax + 0x38], esi
  W32((uint32_t)(eax+0x38u),esi);
  // 0x444a8b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x444a8d: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x444a90: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444a93: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444a94: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
L_00444a97:;
  // 0x444a97: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x444a98: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444a9a: jl 0x4449e8
  if (((int32_t)fa<(int32_t)fb)) goto L_004449e8;
  // 0x444aa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444aa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00444aa2:;
  // 0x444aa2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x444aa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x444aa4: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444aa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00444ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444ab0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444ab3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444ab4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x444ab5: call 0x43aea0
  esp-=4; W32(esp,0x444abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444aba: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x444abc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x444abe: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444ac0: jle 0x444b82
  if (((fr==0||((fr>>31)&1u)))) goto L_00444b82;
  // 0x444ac6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x444ac7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00444ac8:;
  // 0x444ac8: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x444acc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444ace: call 0x43af10
  esp-=4; W32(esp,0x444ad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043af10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444ad3: fld dword ptr [0x6b2818]
  y1=((double)rt_f32(R32((uint32_t)(0x6b2818u))));
  // 0x444ad9: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x444add: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444ae0: fld dword ptr [0x6b281c]
  y2=((double)rt_f32(R32((uint32_t)(0x6b281cu))));
  // 0x444ae6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x444aea: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444aec: fld dword ptr [0x6b2820]
  y2=((double)rt_f32(R32((uint32_t)(0x6b2820u))));
  // 0x444af2: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x444af6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x444af8: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444afe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444b00: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444b03: jnp 0x444b77
  if (!pf) goto L_00444b77;
  // 0x444b05: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444b0a: mov esi, dword ptr [eax + 0x80]
  esi=(uint32_t)(R32((uint32_t)(eax+0x80u)));
  // 0x444b10: mov edi, dword ptr [eax + 0x40]
  edi=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x444b13: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x444b15: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x444b19: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x444b1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444b20: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x444b23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444b24: call 0x678050
  esp-=4; W32(esp,0x444b29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444b29: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x444b2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444b2e: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x444b31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444b32: call 0x678050
  esp-=4; W32(esp,0x444b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444b37: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x444b3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444b3c: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x444b3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444b40: call 0x678050
  esp-=4; W32(esp,0x444b45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444b45: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x444b49: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x444b4a: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x444b4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444b4e: call 0x678050
  esp-=4; W32(esp,0x444b53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444b53: mov eax, dword ptr [0x749bb0]
  eax=(uint32_t)(R32((uint32_t)(0x749bb0u)));
  // 0x444b58: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x444b5a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x444b5c: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444b62: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x444b65: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x444b68: mov dword ptr [eax + 0x40], esi
  W32((uint32_t)(eax+0x40u),esi);
  // 0x444b6b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x444b6d: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x444b70: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444b73: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x444b74: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
L_00444b77:;
  // 0x444b77: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x444b78: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444b7a: jl 0x444ac8
  if (((int32_t)fa<(int32_t)fb)) goto L_00444ac8;
  // 0x444b80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444b81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00444b82:;
  // 0x444b82: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x444b83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x444b84: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444b87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00444b90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444b90: call 0x42d450
  esp-=4; W32(esp,0x444b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444b95: add eax, -0x36
  { uint32_t a=eax, b=0xffffffcau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x444b98: cmp eax, 0xbd
  { uint32_t a=eax, b=0xbdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444b9d: ja 0x444c7f
  if ((fa>fb)) goto L_00444c7f;
  // 0x444ba3: movzx eax, byte ptr [eax + 0x444cc4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x444cc4u)));
  // 0x444baa: jmp dword ptr [eax*4 + 0x444cac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x444cacu)); switch (t) { case 0x444bb1u: goto L_00444bb1; case 0x444bdeu: goto L_00444bde; case 0x444becu: goto L_00444bec; case 0x444c2au: goto L_00444c2a; case 0x444c73u: goto L_00444c73; case 0x444c7fu: goto L_00444c7f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00444bb1:;
  // 0x444bb1: call 0x444660
  esp-=4; W32(esp,0x444bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444bb6: call 0x4446a0
  esp-=4; W32(esp,0x444bbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004446a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444bbb: call 0x442dd0
  esp-=4; W32(esp,0x444bc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444bc0: call 0x46a630
  esp-=4; W32(esp,0x444bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444bc5: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x444bc8: fcomp dword ptr [0x68f148]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f148u))); rt_fcom(c, y1, v); (void)0; }
  // 0x444bce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444bd0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444bd3: jnp 0x444c93
  if (!pf) goto L_00444c93;
  // 0x444bd9: jmp 0x444c8e
  goto L_00444c8e;
L_00444bde:;
  // 0x444bde: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x444be0: call 0x60b330
  esp-=4; W32(esp,0x444be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444be5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444be8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444bea: je 0x444bf6
  if ((fr==0)) goto L_00444bf6;
L_00444bec:;
  // 0x444bec: call 0x444660
  esp-=4; W32(esp,0x444bf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444bf1: jmp 0x444c89
  goto L_00444c89;
L_00444bf6:;
  // 0x444bf6: mov al, byte ptr [0x6b28dc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6b28dcu)))&0xffu);
  // 0x444bfb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444bfd: jne 0x444c10
  if ((fr!=0)) goto L_00444c10;
  // 0x444bff: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x444c04: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x444c06: call 0x4446e0
  esp-=4; W32(esp,0x444c0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004446e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c0b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c0e: jmp 0x444c89
  goto L_00444c89;
L_00444c10:;
  // 0x444c10: call 0x60d8e0
  esp-=4; W32(esp,0x444c15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x444c15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x444c16: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x444c19: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x444c1e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x444c20: call 0x4447c0
  esp-=4; W32(esp,0x444c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004447c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c25: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c28: jmp 0x444c89
  goto L_00444c89;
L_00444c2a:;
  // 0x444c2a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x444c2c: call 0x60b330
  esp-=4; W32(esp,0x444c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444c36: je 0x444bec
  if ((fr==0)) goto L_00444bec;
  // 0x444c38: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x444c3a: call 0x442f50
  esp-=4; W32(esp,0x444c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c42: call 0x420b80
  esp-=4; W32(esp,0x444c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c47: cmp eax, 0x34
  { uint32_t a=eax, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444c4a: je 0x444c62
  if ((fa==fb)) goto L_00444c62;
  // 0x444c4c: cmp eax, 0x3e
  { uint32_t a=eax, b=0x3eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444c4f: jne 0x444c89
  if ((fa!=fb)) goto L_00444c89;
  // 0x444c51: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x444c56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x444c58: call 0x4446e0
  esp-=4; W32(esp,0x444c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004446e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c60: jmp 0x444c89
  goto L_00444c89;
L_00444c62:;
  // 0x444c62: push 0x3eb33333
  { uint32_t v=0x3eb33333u; esp-=4; W32(esp,v); }
  // 0x444c67: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x444c69: call 0x4446e0
  esp-=4; W32(esp,0x444c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004446e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c71: jmp 0x444c89
  goto L_00444c89;
L_00444c73:;
  // 0x444c73: test dword ptr [0x715d0c4], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d0c4u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444c7d: jne 0x444c89
  if ((fr!=0)) goto L_00444c89;
L_00444c7f:;
  // 0x444c7f: call 0x444660
  esp-=4; W32(esp,0x444c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c84: call 0x4446a0
  esp-=4; W32(esp,0x444c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004446a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00444c89:;
  // 0x444c89: call 0x442dd0
  esp-=4; W32(esp,0x444c8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00444c8e:;
  // 0x444c8e: call 0x442e60
  esp-=4; W32(esp,0x444c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00444c93:;
  // 0x444c93: call 0x443030
  esp-=4; W32(esp,0x444c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c98: call 0x4449d0
  esp-=4; W32(esp,0x444c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004449d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444c9d: call 0x444ab0
  esp-=4; W32(esp,0x444ca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444ca2: call 0x4430b0
  esp-=4; W32(esp,0x444ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004430b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444ca7: jmp 0x443160
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443160(c); return;
}

void F_00444c4e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444c4e: jne 0x444c89
  if (!zf) goto L_00444c89;
  // 0x444c51: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x444c56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x444c58: call 0x4446e0
  esp-=4; W32(esp,0x444c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004446e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444c5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444c60: jmp 0x444c89
  goto L_00444c89;
L_00444c89:;
  // 0x444c89: call 0x442dd0
  esp-=4; W32(esp,0x444c8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444c8e: call 0x442e60
  esp-=4; W32(esp,0x444c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00442e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444c93: call 0x443030
  esp-=4; W32(esp,0x444c98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444c98: call 0x4449d0
  esp-=4; W32(esp,0x444c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004449d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444c9d: call 0x444ab0
  esp-=4; W32(esp,0x444ca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00444ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444ca2: call 0x4430b0
  esp-=4; W32(esp,0x444ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004430b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x444ca7: jmp 0x443160
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443160(c); return;
}

void F_00444d90(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444d90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x444d91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x444d93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x444d96: sub esp, 0x144
  { uint32_t a=esp, b=0x144u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444d9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444d9d: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x444da3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x444da4: mov esi, dword ptr [ebx + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x444da7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444da9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x444daa: je 0x444e13
  if ((fr==0)) goto L_00444e13;
  // 0x444dac: mov edx, dword ptr [ebx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x444daf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x444db3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x444db4: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x444db8: call 0x442250
  esp-=4; W32(esp,0x444dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x444dbd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444dc0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x444dc2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444dc4: jle 0x444e13
  if (((fr==0||((fr>>31)&1u)))) goto L_00444e13;
  // 0x444dc6: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x444dca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00444dd0:;
  // 0x444dd0: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x444dd3: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x444dd5: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x444dd8: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x444ddb: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x444dde: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x444de1: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x444de3: fld st(0)
  { double v=y3; y4=(v); }
  // 0x444de5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x444de7: fld st(2)
  { double v=y2; y5=(v); }
  // 0x444de9: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x444deb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444ded: fld st(3)
  { double v=y1; y5=(v); }
  // 0x444def: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x444df1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444df3: fsqrt 
  y4=sqrt(y4);
  // 0x444df5: fstp st(3)
  y1=y4; (void)0;
  // 0x444df7: fstp st(0)
  y3=y3; (void)0;
  // 0x444df9: fstp st(0)
  y2=y2; (void)0;
  // 0x444dfb: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x444dfe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444e00: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444e03: jnp 0x444fe3
  if (!pf) goto L_00444fe3;
  // 0x444e09: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x444e0a: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x444e0d: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444e0f: jl 0x444dd0
  if (((int32_t)fa<(int32_t)fb)) goto L_00444dd0;
  // 0x444e11: jmp 0x444e16
  goto L_00444e16;
L_00444e13:;
  // 0x444e13: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00444e16:;
  // 0x444e16: mov edi, dword ptr [ebx + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x444e19: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444e1b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x444e1f: je 0x444eae
  if ((fr==0)) goto L_00444eae;
  // 0x444e25: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x444e28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444e2a: je 0x444e64
  if ((fr==0)) goto L_00444e64;
  // 0x444e2c: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x444e30: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
L_00444e34:;
  // 0x444e34: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x444e37: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x444e39: lea edi, [edx - 0x2c]
  edi=(uint32_t)((uint32_t)(edx+0xffffffd4u));
  // 0x444e3c: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x444e41: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x444e43: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x444e45: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x444e47: mov dword ptr [edx], 0x3f800000
  W32((uint32_t)(edx),0x3f800000u);
  // 0x444e4d: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444e50: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x444e53: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444e55: jne 0x444e34
  if ((fr!=0)) goto L_00444e34;
  // 0x444e57: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x444e5a: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x444e60: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00444e64:;
  // 0x444e64: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444e66: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444e68: jle 0x444eae
  if (((fr==0||((fr>>31)&1u)))) goto L_00444eae;
  // 0x444e6a: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x444e6e: mov edi, edi
  edi=(uint32_t)(edi);
L_00444e70:;
  // 0x444e70: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x444e72: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x444e75: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x444e78: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x444e7b: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x444e7e: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x444e80: fld st(0)
  { double v=y3; y4=(v); }
  // 0x444e82: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x444e84: fld st(2)
  { double v=y2; y5=(v); }
  // 0x444e86: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x444e88: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444e8a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x444e8c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x444e8e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444e90: fsqrt 
  y4=sqrt(y4);
  // 0x444e92: fstp st(3)
  y1=y4; (void)0;
  // 0x444e94: fstp st(0)
  y3=y3; (void)0;
  // 0x444e96: fstp st(0)
  y2=y2; (void)0;
  // 0x444e98: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x444e9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444e9d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444ea0: jnp 0x444fe3
  if (!pf) goto L_00444fe3;
  // 0x444ea6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444ea7: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x444eaa: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444eac: jl 0x444e70
  if (((int32_t)fa<(int32_t)fb)) goto L_00444e70;
L_00444eae:;
  // 0x444eae: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x444eb1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444eb3: je 0x444f3f
  if ((fr==0)) goto L_00444f3f;
  // 0x444eb9: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x444ebc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444ebe: je 0x444ef4
  if ((fr==0)) goto L_00444ef4;
  // 0x444ec0: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x444ec4: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
L_00444ec8:;
  // 0x444ec8: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x444ecb: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x444ecd: lea edi, [edx - 0x2c]
  edi=(uint32_t)((uint32_t)(edx+0xffffffd4u));
  // 0x444ed0: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x444ed5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x444ed7: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x444ed9: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x444edb: mov dword ptr [edx], 0x3f800000
  W32((uint32_t)(edx),0x3f800000u);
  // 0x444ee1: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444ee4: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x444ee7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444ee9: jne 0x444ec8
  if ((fr!=0)) goto L_00444ec8;
  // 0x444eeb: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x444eee: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
L_00444ef4:;
  // 0x444ef4: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x444ef7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444ef9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444efb: jle 0x444f3f
  if (((fr==0||((fr>>31)&1u)))) goto L_00444f3f;
  // 0x444efd: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
L_00444f01:;
  // 0x444f01: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x444f03: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x444f06: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x444f09: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x444f0c: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x444f0f: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x444f11: fld st(0)
  { double v=y3; y4=(v); }
  // 0x444f13: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x444f15: fld st(2)
  { double v=y2; y5=(v); }
  // 0x444f17: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x444f19: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444f1b: fld st(3)
  { double v=y1; y5=(v); }
  // 0x444f1d: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x444f1f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444f21: fsqrt 
  y4=sqrt(y4);
  // 0x444f23: fstp st(3)
  y1=y4; (void)0;
  // 0x444f25: fstp st(0)
  y3=y3; (void)0;
  // 0x444f27: fstp st(0)
  y2=y2; (void)0;
  // 0x444f29: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x444f2c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444f2e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444f31: jnp 0x444fe3
  if (!pf) goto L_00444fe3;
  // 0x444f37: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444f38: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x444f3b: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444f3d: jl 0x444f01
  if (((int32_t)fa<(int32_t)fb)) goto L_00444f01;
L_00444f3f:;
  // 0x444f3f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x444f42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444f44: je 0x444fda
  if ((fr==0)) goto L_00444fda;
  // 0x444f4a: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x444f4d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444f4f: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x444f53: je 0x444fda
  if ((fr==0)) goto L_00444fda;
  // 0x444f59: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x444f5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444f5e: je 0x444f92
  if ((fr==0)) goto L_00444f92;
  // 0x444f60: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x444f64: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
L_00444f68:;
  // 0x444f68: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x444f6b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x444f6d: lea edi, [edx - 0x2c]
  edi=(uint32_t)((uint32_t)(edx+0xffffffd4u));
  // 0x444f70: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x444f75: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x444f77: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x444f79: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x444f7b: mov dword ptr [edx], 0x3f800000
  W32((uint32_t)(edx),0x3f800000u);
  // 0x444f81: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x444f84: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x444f87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444f89: jne 0x444f68
  if ((fr!=0)) goto L_00444f68;
  // 0x444f8b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x444f8f: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00444f92:;
  // 0x444f92: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444f94: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x444f96: jle 0x444fda
  if (((fr==0||((fr>>31)&1u)))) goto L_00444fda;
  // 0x444f98: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x444f9c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00444fa0:;
  // 0x444fa0: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x444fa2: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x444fa5: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x444fa8: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x444fab: fld dword ptr [edx + 8]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x444fae: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x444fb0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x444fb2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x444fb4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x444fb6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x444fb8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444fba: fld st(3)
  { double v=y1; y5=(v); }
  // 0x444fbc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x444fbe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x444fc0: fsqrt 
  y4=sqrt(y4);
  // 0x444fc2: fstp st(3)
  y1=y4; (void)0;
  // 0x444fc4: fstp st(0)
  y3=y3; (void)0;
  // 0x444fc6: fstp st(0)
  y2=y2; (void)0;
  // 0x444fc8: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x444fcb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x444fcd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x444fd0: jnp 0x444fe3
  if (!pf) goto L_00444fe3;
  // 0x444fd2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x444fd3: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x444fd6: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x444fd8: jl 0x444fa0
  if (((int32_t)fa<(int32_t)fb)) goto L_00444fa0;
L_00444fda:;
  // 0x444fda: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x444fdc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444fdd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x444fde: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x444fdf: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x444fe1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x444fe2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00444fe3:;
  // 0x444fe3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x444fe4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x444fe5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x444fea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x444feb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x444fed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x444fee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00444ff0(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x444ff0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x444ff1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x444ff3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x444ff6: sub esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x444ffc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x444ffd: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x445003: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445004: mov esi, dword ptr [ebx + 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x445007: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445009: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44500a: je 0x4450de
  if ((fr==0)) goto L_004450de;
  // 0x445010: mov edx, dword ptr [ebx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x445013: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x445017: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445018: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x44501c: call 0x4426d0
  esp-=4; W32(esp,0x445021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004426d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445021: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445024: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x445026: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445028: jle 0x4450de
  if (((fr==0||((fr>>31)&1u)))) goto L_004450de;
  // 0x44502e: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
L_00445032:;
  // 0x445032: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x445035: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x445037: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x44503a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x44503c: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44503f: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x445042: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x445046: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x445049: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x44504b: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4));
  // 0x44504f: fld st(1)
  { double v=y3; y5=(v); }
  // 0x445051: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x445053: fld st(1)
  { double v=y4; y6=(v); }
  // 0x445055: fmul st(2)
  { double v=y4; y6=y6*v; }
  // 0x445057: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x445059: fld st(3)
  { double v=y2; y6=(v); }
  // 0x44505b: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x44505d: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x44505f: fsqrt 
  y5=sqrt(y5);
  // 0x445061: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x445065: fstp st(3)
  y2=y5; (void)0;
  // 0x445067: fstp st(0)
  y4=y4; (void)0;
  // 0x445069: fstp st(0)
  y3=y3; (void)0;
  // 0x44506b: fcomp dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x44506e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x445070: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x445073: jp 0x4450ce
  if (pf) goto L_004450ce;
  // 0x445075: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x445079: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44507d: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x445083: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x445087: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3/v; }
  // 0x44508b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x44508f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x445091: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x445095: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x445099: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x44509d: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4450a1: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4450a5: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y2=y2*v; }
  // 0x4450a8: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4450aa: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x4450ad: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4450af: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4450b3: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x4450b6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4450b8: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4450bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4450bd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4450c0: jne 0x4450d0
  if ((fr!=0)) goto L_004450d0;
L_004450c2:;
  // 0x4450c2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4450c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4450c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4450c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4450ca: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4450cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4450cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004450ce:;
  // 0x4450ce: fstp st(0)
  y1=y1; (void)0;
L_004450d0:;
  // 0x4450d0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4450d1: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4450d4: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4450d6: jl 0x445032
  if (((int32_t)fa<(int32_t)fb)) goto L_00445032;
  // 0x4450dc: jmp 0x4450e1
  goto L_004450e1;
L_004450de:;
  // 0x4450de: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_004450e1:;
  // 0x4450e1: mov esi, dword ptr [ebx + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4cu)));
  // 0x4450e4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4450e6: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4450ea: je 0x4451df
  if ((fr==0)) goto L_004451df;
  // 0x4450f0: mov eax, dword ptr [ebx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x4450f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4450f5: je 0x445131
  if ((fr==0)) goto L_00445131;
  // 0x4450f7: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4450fb: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4450ff: nop 
L_00445100:;
  // 0x445100: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x445103: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x445105: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44510a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44510c: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x44510f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445111: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x445113: mov dword ptr [edx + 0x2c], 0x3f800000
  W32((uint32_t)(edx+0x2cu),0x3f800000u);
  // 0x44511a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44511d: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x445120: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445122: jne 0x445100
  if ((fr!=0)) goto L_00445100;
  // 0x445124: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x445127: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44512d: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00445131:;
  // 0x445131: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x445133: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445135: jle 0x4451df
  if (((fr==0||((fr>>31)&1u)))) goto L_004451df;
  // 0x44513b: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x44513f: nop 
L_00445140:;
  // 0x445140: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x445142: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x445145: fld st(0)
  { double v=y1; y2=(v); }
  // 0x445147: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44514a: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x44514d: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x445151: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x445154: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x445156: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4));
  // 0x44515a: fld st(0)
  { double v=y4; y5=(v); }
  // 0x44515c: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x44515e: fld st(2)
  { double v=y3; y6=(v); }
  // 0x445160: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x445162: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x445164: fld st(3)
  { double v=y2; y6=(v); }
  // 0x445166: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x445168: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x44516a: fsqrt 
  y5=sqrt(y5);
  // 0x44516c: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x445170: fstp st(3)
  y2=y5; (void)0;
  // 0x445172: fstp st(0)
  y4=y4; (void)0;
  // 0x445174: fstp st(0)
  y3=y3; (void)0;
  // 0x445176: fcomp dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x445179: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44517b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44517e: jp 0x4451d1
  if (pf) goto L_004451d1;
  // 0x445180: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x445184: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x445188: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x44518e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x445192: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3/v; }
  // 0x445196: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x44519a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44519c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4451a0: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4451a4: fstp st(1)
  y1=y2; (void)0;
  // 0x4451a6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4451aa: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4451ae: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y2=y2*v; }
  // 0x4451b1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4451b3: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x4451b6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4451b8: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4451bc: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x4451bf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4451c1: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4451c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4451c6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4451c9: je 0x4450c2
  if ((fr==0)) goto L_004450c2;
  // 0x4451cf: jmp 0x4451d3
  goto L_004451d3;
L_004451d1:;
  // 0x4451d1: fstp st(0)
  y1=y1; (void)0;
L_004451d3:;
  // 0x4451d3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4451d4: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4451d7: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4451d9: jl 0x445140
  if (((int32_t)fa<(int32_t)fb)) goto L_00445140;
L_004451df:;
  // 0x4451df: mov eax, dword ptr [ebx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x4451e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4451e4: je 0x4452df
  if ((fr==0)) goto L_004452df;
  // 0x4451ea: mov eax, dword ptr [ebx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x4451ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4451ef: je 0x44522d
  if ((fr==0)) goto L_0044522d;
  // 0x4451f1: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4451f5: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4451f9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00445200:;
  // 0x445200: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x445203: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x445205: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44520a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44520c: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x44520f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445211: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x445213: mov dword ptr [edx + 0x2c], 0x3f800000
  W32((uint32_t)(edx+0x2cu),0x3f800000u);
  // 0x44521a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44521d: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x445220: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445222: jne 0x445200
  if ((fr!=0)) goto L_00445200;
  // 0x445224: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x445227: mov ebx, dword ptr [0x749bb4]
  ebx=(uint32_t)(R32((uint32_t)(0x749bb4u)));
L_0044522d:;
  // 0x44522d: mov esi, dword ptr [ebx + 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x50u)));
  // 0x445230: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x445232: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445234: jle 0x4452df
  if (((fr==0||((fr>>31)&1u)))) goto L_004452df;
  // 0x44523a: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x44523e: mov edi, edi
  edi=(uint32_t)(edi);
L_00445240:;
  // 0x445240: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x445242: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x445245: fld st(0)
  { double v=y1; y2=(v); }
  // 0x445247: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44524a: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x44524d: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x445251: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x445254: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x445256: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4));
  // 0x44525a: fld st(0)
  { double v=y4; y5=(v); }
  // 0x44525c: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x44525e: fld st(2)
  { double v=y3; y6=(v); }
  // 0x445260: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x445262: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x445264: fld st(3)
  { double v=y2; y6=(v); }
  // 0x445266: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x445268: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x44526a: fsqrt 
  y5=sqrt(y5);
  // 0x44526c: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x445270: fstp st(3)
  y2=y5; (void)0;
  // 0x445272: fstp st(0)
  y4=y4; (void)0;
  // 0x445274: fstp st(0)
  y3=y3; (void)0;
  // 0x445276: fcomp dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x445279: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44527b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44527e: jp 0x4452d1
  if (pf) goto L_004452d1;
  // 0x445280: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x445284: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x445288: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x44528e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x445292: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3/v; }
  // 0x445296: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x44529a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x44529c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4452a0: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4452a4: fstp st(1)
  y1=y2; (void)0;
  // 0x4452a6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4452aa: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4452ae: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y2=y2*v; }
  // 0x4452b1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4452b3: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x4452b6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4452b8: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4452bc: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2*v; }
  // 0x4452bf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4452c1: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4452c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4452c6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4452c9: je 0x4450c2
  if ((fr==0)) goto L_004450c2;
  // 0x4452cf: jmp 0x4452d3
  goto L_004452d3;
L_004452d1:;
  // 0x4452d1: fstp st(0)
  y1=y1; (void)0;
L_004452d3:;
  // 0x4452d3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4452d4: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4452d7: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4452d9: jl 0x445240
  if (((int32_t)fa<(int32_t)fb)) goto L_00445240;
L_004452df:;
  // 0x4452df: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4452e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4452e4: je 0x4453f1
  if ((fr==0)) goto L_004453f1;
  // 0x4452ea: mov esi, dword ptr [ebx + 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x4452ed: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4452ef: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4452f3: je 0x4453f1
  if ((fr==0)) goto L_004453f1;
  // 0x4452f9: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x4452fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4452fe: je 0x44533b
  if ((fr==0)) goto L_0044533b;
  // 0x445300: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x445304: lea ebx, [esp + 0x18]
  ebx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x445308: jmp 0x445310
  goto L_00445310;
L_00445310:;
  // 0x445310: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x445313: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x445315: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x44531a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44531c: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x44531f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445321: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x445323: mov dword ptr [edx + 0x2c], 0x3f800000
  W32((uint32_t)(edx+0x2cu),0x3f800000u);
  // 0x44532a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44532d: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x445330: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445332: jne 0x445310
  if ((fr!=0)) goto L_00445310;
  // 0x445334: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x445338: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0044533b:;
  // 0x44533b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44533d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44533f: jle 0x4453f1
  if (((fr==0||((fr>>31)&1u)))) goto L_004453f1;
  // 0x445345: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x445349: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00445350:;
  // 0x445350: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x445352: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x445355: fld st(0)
  { double v=y1; y2=(v); }
  // 0x445357: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x44535a: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x44535d: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x445361: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x445364: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x445366: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4));
  // 0x44536a: fld st(0)
  { double v=y4; y5=(v); }
  // 0x44536c: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x44536e: fld st(2)
  { double v=y3; y6=(v); }
  // 0x445370: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x445372: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x445374: fld st(3)
  { double v=y2; y6=(v); }
  // 0x445376: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x445378: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x44537a: fsqrt 
  y5=sqrt(y5);
  // 0x44537c: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5));
  // 0x445380: fstp st(3)
  y2=y5; (void)0;
  // 0x445382: fstp st(0)
  y4=y4; (void)0;
  // 0x445384: fstp st(0)
  y3=y3; (void)0;
  // 0x445386: fcomp dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x445389: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44538b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x44538e: jp 0x4453e3
  if (pf) goto L_004453e3;
  // 0x445390: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x445394: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x445398: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x44539e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4453a2: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3/v; }
  // 0x4453a6: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3));
  // 0x4453aa: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4453ac: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4453b0: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4453b4: fstp st(1)
  y1=y2; (void)0;
  // 0x4453b6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4453ba: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4453be: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4453c2: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3*v; }
  // 0x4453c5: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4453c7: fmul dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y3=y3*v; }
  // 0x4453ca: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4453cc: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4453ce: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
  // 0x4453d1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4453d3: fcomp dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4453d6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4453d8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4453db: je 0x4450c2
  if ((fr==0)) goto L_004450c2;
  // 0x4453e1: jmp 0x4453e5
  goto L_004453e5;
L_004453e3:;
  // 0x4453e3: fstp st(0)
  y1=y1; (void)0;
L_004453e5:;
  // 0x4453e5: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4453e6: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4453e9: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4453eb: jl 0x445350
  if (((int32_t)fa<(int32_t)fb)) goto L_00445350;
L_004453f1:;
  // 0x4453f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4453f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4453f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4453f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4453f6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4453f8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4453f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00445400(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445400: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445403: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445404: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445405: mov edi, dword ptr [0x749bb4]
  edi=(uint32_t)(R32((uint32_t)(0x749bb4u)));
  // 0x44540b: mov esi, dword ptr [edi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x44540e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445410: je 0x445467
  if ((fr==0)) goto L_00445467;
  // 0x445412: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x445414: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x445418: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445419: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44541d: call 0x441f30
  esp-=4; W32(esp,0x445422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445422: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445425: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445427: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445429: jle 0x445467
  if (((fr==0||((fr>>31)&1u)))) goto L_00445467;
  // 0x44542b: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x44542f: nop 
L_00445430:;
  // 0x445430: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x445433: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x445439: fld dword ptr [edx - 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))));
  // 0x44543c: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x445442: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x445444: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x445446: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x44544c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x44544e: fcomp qword ptr [0x68f150]
  { double v=rt_f64(R64((uint32_t)(0x68f150u))); rt_fcom(c, y1, v); (void)0; }
  // 0x445454: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x445456: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x445459: je 0x4454ec
  if ((fr==0)) goto L_004454ec;
  // 0x44545f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445460: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x445463: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x445465: jl 0x445430
  if (((int32_t)fa<(int32_t)fb)) goto L_00445430;
L_00445467:;
  // 0x445467: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x445468: mov ebp, dword ptr [edi + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x44546b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44546d: je 0x4454e3
  if ((fr==0)) goto L_004454e3;
  // 0x44546f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x445472: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445474: je 0x4454a5
  if ((fr==0)) goto L_004454a5;
  // 0x445476: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x445477: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x44547b: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x44547f: nop 
L_00445480:;
  // 0x445480: lea esi, [eax + 0x10]
  esi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x445483: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x445485: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x44548a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x44548c: mov ecx, dword ptr [eax + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x44548f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445491: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x445493: mov dword ptr [edx + 0x1c], 0
  W32((uint32_t)(edx+0x1cu),0x0u);
  // 0x44549a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44549d: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4454a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4454a2: jne 0x445480
  if ((fr!=0)) goto L_00445480;
  // 0x4454a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004454a5:;
  // 0x4454a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4454a7: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4454a9: jle 0x4454e3
  if (((fr==0||((fr>>31)&1u)))) goto L_004454e3;
  // 0x4454ab: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4454af: nop 
L_004454b0:;
  // 0x4454b0: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4454b3: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x4454b9: fld dword ptr [edx - 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0xfffffffcu))));
  // 0x4454bc: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x4454c2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4454c4: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4454c6: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x4454cc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4454ce: fcomp qword ptr [0x68f150]
  { double v=rt_f64(R64((uint32_t)(0x68f150u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4454d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4454d6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4454d9: je 0x4454f7
  if ((fr==0)) goto L_004454f7;
  // 0x4454db: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4454dc: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4454df: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4454e1: jl 0x4454b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004454b0;
L_004454e3:;
  // 0x4454e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4454e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4454e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4454e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4454e8: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4454eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004454ec:;
  // 0x4454ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4454ed: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4454f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4454f3: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4454f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004454f7:;
  // 0x4454f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4454f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4454f9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4454fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4454ff: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445502: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00445510(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445510: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x445514: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445517: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445518: call 0x43a800
  esp-=4; W32(esp,0x44551du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44551d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x445521: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x445525: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445528: fadd dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1+v; }
  // 0x44552c: fcomp qword ptr [0x68f158]
  { double v=rt_f64(R64((uint32_t)(0x68f158u))); rt_fcom(c, y1, v); (void)0; }
  // 0x445532: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x445534: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x445537: jne 0x445542
  if ((fr!=0)) goto L_00445542;
  // 0x445539: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x44553e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00445542:;
  // 0x445542: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445543: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x445547: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445548: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44554c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44554d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44554e: call 0x444d90
  esp-=4; W32(esp,0x445553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444d90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445553: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445556: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445558: je 0x445565
  if ((fr==0)) goto L_00445565;
L_0044555a:;
  // 0x44555a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44555b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x445560: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x445561: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445564: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00445565:;
  // 0x445565: call 0x445400
  esp-=4; W32(esp,0x44556au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44556a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x44556c: jne 0x44555a
  if ((fr!=0)) goto L_0044555a;
  // 0x44556e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44556f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445570: call 0x444ff0
  esp-=4; W32(esp,0x445575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00444ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445575: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445578: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44557a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44557c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44557d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44557f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x445580: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445583: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004455c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4455c0: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x4455c5: imul eax, eax, 0x2a0
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4455cb: add eax, 0x6b2d10
  { uint32_t a=eax, b=0x6b2d10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4455d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445630: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445633: mov dword ptr [esp], 2
  W32((uint32_t)(esp),0x2u);
  // 0x44563b: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x445643: mov dword ptr [esp + 8], 1
  W32((uint32_t)(esp+0x8u),0x1u);
  // 0x44564b: call 0x4513c0
  esp-=4; W32(esp,0x445650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004513c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x445650: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445655: mov ecx, dword ptr [esp + eax*4]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u)));
  // 0x445659: imul ecx, ecx, 0x2a0
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44565f: add ecx, 0x6b2d10
  { uint32_t a=ecx, b=0x6b2d10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x445665: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x445666: call 0x4512f0
  esp-=4; W32(esp,0x44566bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004512f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44566b: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445670: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445673: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445680: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445681: mov esi, dword ptr [0x6b2aa0]
  esi=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445687: imul esi, esi, 0x2a0
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x44568d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44568e: add esi, 0x6b2bd0
  { uint32_t a=esi, b=0x6b2bd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x445694: mov ecx, 0xa8
  ecx=(uint32_t)(0xa8u);
  // 0x445699: mov edi, 0x6b42a0
  edi=(uint32_t)(0x6b42a0u);
  // 0x44569e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4456a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4456a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4456a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004456b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4456b0: mov eax, 0x6b44d0
  eax=(uint32_t)(0x6b44d0u);
  // 0x4456b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445750: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445755: imul eax, eax, 0x290
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x290u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44575b: mov eax, dword ptr [eax + 0x6b33c0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6b33c0u)));
  // 0x445761: and eax, 0x1ff
  { uint32_t r=eax&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445766: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445770: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445774: mov ecx, dword ptr [0x6b2aa0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x44577a: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x44577d: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x445780: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x445783: mov eax, dword ptr [edx + 0x6b3b70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x6b3b70u)));
  // 0x445789: and eax, 0x1ff
  { uint32_t r=eax&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44578e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004457c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4457c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4457c4: mov ecx, dword ptr [0x6b2aa0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x4457ca: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x4457cd: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4457d0: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4457d3: add eax, 0x6b3b60
  { uint32_t a=eax, b=0x6b3b60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4457d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445870: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445874: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x445877: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x44587c: je 0x4458a7
  if ((fa==fb)) goto L_004458a7;
  // 0x44587e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44587f: je 0x445894
  if (zf) goto L_00445894;
  // 0x445881: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x445885: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x445888: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x44588b: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44588e: add eax, 0x6b3c00
  { uint32_t a=eax, b=0x6b3c00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x445893: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00445894:;
  // 0x445894: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x445898: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x44589b: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x44589e: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4458a1: add eax, 0x6b3be0
  { uint32_t a=eax, b=0x6b3be0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4458a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004458a7:;
  // 0x4458a7: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4458ab: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x4458ae: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4458b1: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4458b4: add eax, 0x6b3bc0
  { uint32_t a=eax, b=0x6b3bc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4458b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004458d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4458d0: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x4458d5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4458d6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4458d8: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x4458dd: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x4458ddu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x4458df: mov eax, dword ptr [0x6b2a9c]
  eax=(uint32_t)(R32((uint32_t)(0x6b2a9cu)));
  // 0x4458e4: mov dword ptr [0x6b2aa0], edx
  W32((uint32_t)(0x6b2aa0u),edx);
  // 0x4458ea: mov edx, dword ptr [0x6b2a98]
  edx=(uint32_t)(R32((uint32_t)(0x6b2a98u)));
  // 0x4458f0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4458f1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4458f2: mov dword ptr [0x6b2a98], edx
  W32((uint32_t)(0x6b2a98u),edx);
  // 0x4458f8: mov dword ptr [0x6b2a9c], eax
  W32((uint32_t)(0x6b2a9cu),eax);
  // 0x4458fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004459f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4459f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4459f4: mov ecx, dword ptr [0x6b2aa0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x4459fa: lea edx, [eax + ecx*8]
  edx=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x4459fd: mov eax, dword ptr [edx*4 + 0x6b2ac8]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6b2ac8u)));
  // 0x445a04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445a34: movzx eax, word ptr [eax*2 + 0x6b2b44]
  eax=(uint32_t)(R16((uint32_t)(eax*2u+0x6b2b44u)));
  // 0x445a3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a40: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445a45: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445a48: mov eax, dword ptr [eax + 0x6b2acc]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6b2accu)));
  // 0x445a4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a50: mov eax, 0x1c0
  eax=(uint32_t)(0x1c0u);
  // 0x445a55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a60: mov eax, 0x3000
  eax=(uint32_t)(0x3000u);
  // 0x445a65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a70: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445a75: mov eax, dword ptr [eax*4 + 0x6b2b28]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b2b28u)));
  // 0x445a7c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x445a7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445a80: mov eax, 0x6b3fe0
  eax=(uint32_t)(0x6b3fe0u);
  // 0x445a85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445ab0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445ab4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445ab7: add eax, 0x6b4120
  { uint32_t a=eax, b=0x6b4120u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x445abc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445b10: mov eax, 0x6b44e0
  eax=(uint32_t)(0x6b44e0u);
  // 0x445b15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445b20: mov eax, 0x6b44f0
  eax=(uint32_t)(0x6b44f0u);
  // 0x445b25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445b50: mov eax, 0x6b44c0
  eax=(uint32_t)(0x6b44c0u);
  // 0x445b55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445b60: mov eax, 0x6b44d0
  eax=(uint32_t)(0x6b44d0u);
  // 0x445b65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445c00: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x445c04: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x445c08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445c09: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x445c0d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x445c0f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445c12: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445c15: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x445c19: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445c1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x445c1d: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x445c20: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445c23: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445c26: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445c27: mov dword ptr [0x6b2cd0], eax
  W32((uint32_t)(0x6b2cd0u),eax);
  // 0x445c2c: mov dword ptr [0x6b2f70], eax
  W32((uint32_t)(0x6b2f70u),eax);
  // 0x445c31: mov dword ptr [0x6b3210], eax
  W32((uint32_t)(0x6b3210u),eax);
  // 0x445c36: call 0x4023a0
  esp-=4; W32(esp,0x445c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004023a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x445c3b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445c3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x445c3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x445c40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445c50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445c50: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x445c54: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x445c58: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c5d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445c5f: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x445c63: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445c66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445c67: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x445c6d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x445c6f: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c71: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x445c75: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445c77: shld ecx, eax, 8
  { uint32_t n=(0x8u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x445c7b: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445c7e: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x445c84: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445c86: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445c88: mov dword ptr [0x6b4058], 0x3d
  W32((uint32_t)(0x6b4058u),0x3du);
  // 0x445c92: mov dword ptr [0x6b405c], 0
  W32((uint32_t)(0x6b405cu),0x0u);
  // 0x445c9c: mov dword ptr [0x6b4050], eax
  W32((uint32_t)(0x6b4050u),eax);
  // 0x445ca1: mov dword ptr [0x6b4054], ecx
  W32((uint32_t)(0x6b4054u),ecx);
  // 0x445ca7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x445ca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445d50: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445d55: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x445d58: lea ecx, [eax*8 + 0x6b2b54]
  ecx=(uint32_t)((uint32_t)(eax*8u+0x6b2b54u));
  // 0x445d5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x445d60: call 0x6787f0
  esp-=4; W32(esp,0x445d65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006787f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x445d65: mov edx, dword ptr [0x6b2aa0]
  edx=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445d6b: imul edx, edx, 0x2a0
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x445d71: add edx, 0x6b2bd0
  { uint32_t a=edx, b=0x6b2bd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x445d77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x445d78: call 0x4512f0
  esp-=4; W32(esp,0x445d7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004512f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x445d7d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445d80: call 0x4513c0
  esp-=4; W32(esp,0x445d85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004513c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x445d85: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445d8a: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445d8e: imul eax, eax, 0x2a0
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2a0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x445d94: add eax, 0x6b2bf0
  { uint32_t a=eax, b=0x6b2bf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x445d99: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x445d9b: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x445d9d: mov dword ptr [eax], 0x3a0001c0
  W32((uint32_t)(eax),0x3a0001c0u);
  // 0x445da3: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x445da6: mov dword ptr [eax + 8], 0x4e
  W32((uint32_t)(eax+0x8u),0x4eu);
  // 0x445dad: jne 0x445db8
  if ((fa!=fb)) goto L_00445db8;
  // 0x445daf: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x445db2: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445db7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00445db8:;
  // 0x445db8: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x445dbf: mov eax, dword ptr [0x6b2aa0]
  eax=(uint32_t)(R32((uint32_t)(0x6b2aa0u)));
  // 0x445dc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445e10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x445e14: mov eax, dword ptr [eax*4 + 0x74a9f8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x74a9f8u)));
  // 0x445e1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00445e40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x445e40: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x445e46: fld dword ptr [esp + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x445e4d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x445e52: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x445e58: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445e5a: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x445e5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x445e5f: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x445e61: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x445e63: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x445e65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x445e67: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x445e69: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x445e6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445e6f: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x445e76: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y2=y2*v; }
  // 0x445e7c: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x445e7e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x445e80: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x445e86: fst dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y2));
  // 0x445e8a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x445e8c: fchs 
  y2=-y2;
  // 0x445e8e: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x445e92: fstp st(0)
  y1=y1; (void)0;
  // 0x445e94: call dword ptr [ecx + 0x58]
  { uint32_t t=R32((uint32_t)(ecx+0x58u)); esp-=4; W32(esp,0x445e97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x445e97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445e99: jge 0x445ea8
  if ((!((fr>>31)&1u))) goto L_00445ea8;
  // 0x445e9b: push 0x68f184
  { uint32_t v=0x68f184u; esp-=4; W32(esp,v); }
  // 0x445ea0: call 0x41b6a0
  esp-=4; W32(esp,0x445ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445ea5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00445ea8:;
  // 0x445ea8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445ea9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445eaa: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x445eac: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
L_00445eb0:;
  // 0x445eb0: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x445eb4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x445eb6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x445eb8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x445eba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x445ebb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x445ebd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x445ebe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445ebf: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x445ec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x445ec2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x445ec3: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x445ec6: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x445ec9: jl 0x445eb0
  if (((int32_t)fa<(int32_t)fb)) goto L_00445eb0;
  // 0x445ecb: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x445ecf: mov edi, dword ptr [esp + 0x8c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x445ed6: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x445ed9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x445edb: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x445edd: lea edx, [eax*4]
  edx=(uint32_t)((uint32_t)(eax*4u));
  // 0x445ee4: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x445ee7: imul eax, eax, 0x1fc
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1fcu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x445eed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x445eee: lea ebx, [eax + edi]
  ebx=(uint32_t)((uint32_t)(eax+edi));
  // 0x445ef1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x445ef2: mov dword ptr [esp + 0x10], 0x40
  W32((uint32_t)(esp+0x10u),0x40u);
  // 0x445efa: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x445efe: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x445f02: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x445f06: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x445f0a: jmp 0x445f14
  goto L_00445f14;
L_00445f0c:;
  // 0x445f0c: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x445f10: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00445f14:;
  // 0x445f14: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x445f18: lea eax, [ebx + 0x1fc]
  eax=(uint32_t)((uint32_t)(ebx+0x1fcu));
  // 0x445f1e: mov dword ptr [esp + 0x18], 0x40
  W32((uint32_t)(esp+0x18u),0x40u);
  // 0x445f26: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x445f2a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x445f30: lea ebp, [edi + 0x1fc]
  ebp=(uint32_t)((uint32_t)(edi+0x1fcu));
  // 0x445f36: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x445f3c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
L_00445f40:;
  // 0x445f40: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x445f44: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x445f48: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x445f4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x445f4d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x445f53: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x445f57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x445f58: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x445f5c: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x445f62: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x445f6a: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x445f72: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x445f76: call 0x62a5f0
  esp-=4; W32(esp,0x445f7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445f7b: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x445f7f: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x445f83: fadd dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1+v; }
  // 0x445f87: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x445f8d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x445f8f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x445f92: jp 0x445f9e
  if (pf) goto L_00445f9e;
  // 0x445f94: fstp st(0)
  y1=y1; (void)0;
  // 0x445f96: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x445f9c: jmp 0x445fb3
  goto L_00445fb3;
L_00445f9e:;
  // 0x445f9e: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x445fa4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x445fa6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x445fa9: jne 0x445fb3
  if ((fr!=0)) goto L_00445fb3;
  // 0x445fab: fstp st(0)
  y1=y1; (void)0;
  // 0x445fad: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00445fb3:;
  // 0x445fb3: fmul dword ptr [0x68f180]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f180u))); y1=y1*v; }
  // 0x445fb9: call 0x662c40
  esp-=4; W32(esp,0x445fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x445fbe: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x445fc0: imul ecx, ecx, 0x10101
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10101u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x445fc6: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x445fcb: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x445fcd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x445fd1: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x445fd3: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x445fd6: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x445fd8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x445fda: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x445fde: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x445fe1: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x445fe4: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x445fe7: sub ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x445fea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x445feb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x445fed: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x445ff1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x445ff5: jg 0x445f40
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00445f40;
  // 0x445ffb: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x445fff: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446003: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446007: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x44600b: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x44600d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44600e: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x446010: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446012: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x446016: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x44601a: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x44601e: jg 0x445f0c
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00445f0c;
  // 0x446024: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446028: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x44602f: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x446036: mov edi, dword ptr [esp + 0x74]
  edi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x44603a: mov ebx, dword ptr [esp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x44603e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446040: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x446044: add edx, 0x1fc
  { uint32_t a=edx, b=0x1fcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44604a: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x44604e: lea edx, [eax + 0x1fc]
  edx=(uint32_t)((uint32_t)(eax+0x1fcu));
  // 0x446054: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x446058: lea edx, [ecx + edi]
  edx=(uint32_t)((uint32_t)(ecx+edi));
  // 0x44605b: lea ebp, [ebx + 0x1fc]
  ebp=(uint32_t)((uint32_t)(ebx+0x1fcu));
  // 0x446061: lea ecx, [ecx + ebx + 0x1fc]
  ecx=(uint32_t)((uint32_t)(ecx+ebx+0x1fcu));
  // 0x446068: mov dword ptr [esp + 0x20], 0x40
  W32((uint32_t)(esp+0x20u),0x40u);
  // 0x446070: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x446074: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x446078: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x44607c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x446080: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x446084: jmp 0x446090
  goto L_00446090;
L_00446086:;
  // 0x446086: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x44608a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00446090:;
  // 0x446090: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x446094: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x446098: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x44609c: mov ebx, dword ptr [esp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4460a0: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4460a6: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4460aa: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4460ae: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4460b2: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4460b6: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x4460bc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4460c0: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4460c4: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4460c8: mov dword ptr [esp + 0x1c], 0x40
  W32((uint32_t)(esp+0x1cu),0x40u);
  // 0x4460d0: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x4460d4: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4460d8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4460dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004460e0:;
  // 0x4460e0: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x4460e4: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4460e8: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4460ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4460ed: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4460f3: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4460f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4460f8: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x446100: fmul dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); y1=y1*v; }
  // 0x446106: mov dword ptr [esp + 0x64], ecx
  W32((uint32_t)(esp+0x64u),ecx);
  // 0x44610a: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x446112: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x446116: call 0x62a5f0
  esp-=4; W32(esp,0x44611bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44611b: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x44611f: fmul dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1*v; }
  // 0x446123: fadd dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1+v; }
  // 0x446127: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x44612d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x44612f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x446132: jp 0x44613e
  if (pf) goto L_0044613e;
  // 0x446134: fstp st(0)
  y1=y1; (void)0;
  // 0x446136: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x44613c: jmp 0x446153
  goto L_00446153;
L_0044613e:;
  // 0x44613e: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x446144: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x446146: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x446149: jne 0x446153
  if ((fr!=0)) goto L_00446153;
  // 0x44614b: fstp st(0)
  y1=y1; (void)0;
  // 0x44614d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00446153:;
  // 0x446153: fmul dword ptr [0x68f180]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f180u))); y1=y1*v; }
  // 0x446159: call 0x662c40
  esp-=4; W32(esp,0x44615eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x44615e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446162: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x446164: imul ecx, ecx, 0x10101
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10101u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x44616a: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x44616f: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446171: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x446175: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x446177: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x446179: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x44617c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x44617e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x446180: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446184: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x446186: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44618a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x44618c: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x446190: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x446192: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446196: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44619a: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x44619c: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44619f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4461a3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4461a7: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4461a9: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4461ad: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4461b1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4461b3: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4461b7: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4461bb: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4461bf: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4461c3: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4461c6: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4461c9: sub ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4461cc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4461cd: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4461cf: cmp eax, -0x40
  { uint32_t a=eax, b=0xffffffc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4461d2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4461d6: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x4461da: jg 0x4460e0
  if (((int32_t)fa>(int32_t)fb)) goto L_004460e0;
  // 0x4461e0: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4461e4: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4461e8: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4461ec: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4461f0: mov ebx, dword ptr [esp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4461f4: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4461f6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4461f8: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4461fc: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x446201: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446203: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446205: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446207: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x44620b: mov ebp, dword ptr [esp + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x44620f: mov dword ptr [esp + 0x54], ebx
  W32((uint32_t)(esp+0x54u),ebx);
  // 0x446213: mov ebx, dword ptr [esp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x446217: mov dword ptr [esp + 0x38], edi
  W32((uint32_t)(esp+0x38u),edi);
  // 0x44621b: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x44621f: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x446223: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x446227: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446229: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44622b: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44622d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44622e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446230: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x446234: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x446238: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x44623c: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x446240: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x446244: jg 0x446086
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00446086;
  // 0x44624a: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x446251: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x446252: mov esi, 0x80
  esi=(uint32_t)(0x80u);
  // 0x446257: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446258: jmp 0x446260
  goto L_00446260;
L_00446260:;
  // 0x446260: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x446262: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x446267: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x44626c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x44626e: add edx, dword ptr [esp + 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446272: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x446273: jne 0x446260
  if (!zf) goto L_00446260;
  // 0x446275: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00446277:;
  // 0x446277: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44627b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44627d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44627f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446280: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446281: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x446284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x446284: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x446285: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446288: jl 0x446277
  if (((int32_t)fa<(int32_t)fb)) goto L_00446277;
  // 0x44628a: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x44628e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44628f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446290: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446296: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004462a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4462a0: push 0x42200000
  { uint32_t v=0x42200000u; esp-=4; W32(esp,v); }
  // 0x4462a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4462a7: call 0x445e40
  esp-=4; W32(esp,0x4462acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4462ac: push 0x42700000
  { uint32_t v=0x42700000u; esp-=4; W32(esp,v); }
  // 0x4462b1: push 0x42200000
  { uint32_t v=0x42200000u; esp-=4; W32(esp,v); }
  // 0x4462b6: mov dword ptr [0x74a9f8], eax
  W32((uint32_t)(0x74a9f8u),eax);
  // 0x4462bb: call 0x445e40
  esp-=4; W32(esp,0x4462c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4462c0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4462c3: mov dword ptr [0x74a9fc], eax
  W32((uint32_t)(0x74a9fcu),eax);
  // 0x4462c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446300: mov eax, dword ptr [0x74aa00]
  eax=(uint32_t)(R32((uint32_t)(0x74aa00u)));
  // 0x446305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446310: mov eax, 0x980075c0
  eax=(uint32_t)(0x980075c0u);
  // 0x446315: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446340: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446350(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446350: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446353: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446354: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446355: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446357: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446358: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x44635c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44635e: mov edi, edi
  edi=(uint32_t)(edi);
L_00446360:;
  // 0x446360: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x446364: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x446366: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x44636a: fmul dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1*v; }
  // 0x446370: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x446376: fld st(0)
  { double v=y1; y2=(v); }
  // 0x446378: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x44637a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x44637e: fstp st(0)
  y1=y1; (void)0;
L_00446380:;
  // 0x446380: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x446384: fmul dword ptr [0x68f1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f1c8u))); y1=y1*v; }
  // 0x44638a: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x446390: fld st(0)
  { double v=y1; y2=(v); }
  // 0x446392: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x446394: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x446398: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x44639e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4463a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4463a6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4463a9: jp 0x4463b5
  if (pf) goto L_004463b5;
  // 0x4463ab: fstp st(0)
  y1=y1; (void)0;
  // 0x4463ad: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4463b3: jmp 0x4463ca
  goto L_004463ca;
L_004463b5:;
  // 0x4463b5: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x4463bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4463bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4463c0: jne 0x4463ca
  if ((fr!=0)) goto L_004463ca;
  // 0x4463c2: fstp st(0)
  y1=y1; (void)0;
  // 0x4463c4: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_004463ca:;
  // 0x4463ca: fsqrt 
  y1=sqrt(y1);
  // 0x4463cc: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4463d0: fld qword ptr [0x68f1c0]
  y2=(rt_f64(R64((uint32_t)(0x68f1c0u))));
  // 0x4463d6: call 0x663650
  esp-=4; W32(esp,0x4463dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4463db: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x4463e1: call 0x662c40
  esp-=4; W32(esp,0x4463e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4463e6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4463e8: or eax, 0xffffff00
  { uint32_t r=eax|0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4463ed: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4463f0: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4463f6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4463f8: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4463fb: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4463fd: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4463fe: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x446400: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x446403: cmp edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446406: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x44640a: jl 0x446380
  if (((int32_t)fa<(int32_t)fb)) goto L_00446380;
  // 0x446410: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446411: cmp ebx, 0x40
  { uint32_t a=ebx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446414: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x446418: jl 0x446360
  if (((int32_t)fa<(int32_t)fb)) goto L_00446360;
  // 0x44641e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x44641f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446420: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446421: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x446424: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00446430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446430: mov eax, 0x402c
  eax=(uint32_t)(0x402cu);
  // 0x446435: call 0x663d50
  esp-=4; W32(esp,0x44643au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x44643a: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x44643e: call 0x446350
  esp-=4; W32(esp,0x446443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x446443: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x446448: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44644a: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x44644e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x44644f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x446451: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x446453: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x446455: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x446457: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x446459: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x44645b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x44645c: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x44645fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x44645f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446461: jl 0x4464d3
  if ((((fr>>31)&1u))) goto L_004464d3;
  // 0x446463: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x446467: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x446469: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x44646a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44646b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x44646c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x446470: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446471: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x446473: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446474: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x446477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x446477: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x44647b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x44647d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x44647f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x446481: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x446485: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x446486: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x446488: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x446489: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x44648cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x44648c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446490: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x446494: mov ebx, 0x40
  ebx=(uint32_t)(0x40u);
  // 0x446499: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004464a0:;
  // 0x4464a0: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4464a2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4464a4: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x4464a9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4464ab: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4464af: add edx, 0x100
  { uint32_t a=edx, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4464b5: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4464b7: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4464b8: jne 0x4464a0
  if (!zf) goto L_004464a0;
  // 0x4464ba: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4464be: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4464c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4464c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4464c3: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x4464c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4464c6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4464ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4464cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4464cc: mov dword ptr [0x74aa00], edx
  W32((uint32_t)(0x74aa00u),edx);
  // 0x4464d2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004464d3:;
  // 0x4464d3: add esp, 0x402c
  { uint32_t a=esp, b=0x402cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4464d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004464e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4464e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4464e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4464e2: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4464e6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4464e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4464ea: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4464ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4464ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4464ef: jle 0x446530
  if (((fr==0||((fr>>31)&1u)))) goto L_00446530;
  // 0x4464f1: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4464f5: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4464f9: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4464fb: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4464fd: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4464ff: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x446503: jmp 0x446510
  goto L_00446510;
L_00446505:;
  // 0x446505: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446509: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00446510:;
  // 0x446510: movsx bx, byte ptr [esi + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+eax)))&0xffffu);
  // 0x446515: movsx di, byte ptr [edi + eax]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+eax)))&0xffffu);
  // 0x44651a: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44651c: movsx bx, byte ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)))&0xffffu);
  // 0x446520: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x446522: mov word ptr [edx*2 + 0x74aa08], di
  W16((uint32_t)(edx*2u+0x74aa08u),(edi&0xffffu));
  // 0x44652a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44652b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44652c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44652e: jl 0x446505
  if (((int32_t)fa<(int32_t)fb)) goto L_00446505;
L_00446530:;
  // 0x446530: movsx eax, byte ptr [ebp]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x446534: mov ebx, dword ptr [0x74aa08]
  ebx=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x44653a: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44653e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446540: mov dx, word ptr [ecx*2 + 0x74aa06]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa06u)))&0xffffu);
  // 0x446548: add dx, word ptr [0x74aa0a]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44654f: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446551: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446553: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x446556: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446558: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44655a: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x44655c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x446561: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x446564: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446566: jle 0x4465a4
  if (((int32_t)fa<=(int32_t)fb)) goto L_004465a4;
  // 0x446568: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44656a: lea esi, [ebp + 1]
  esi=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x44656d: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
L_00446571:;
  // 0x446571: movsx edi, byte ptr [esi]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x446574: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446576: mov bx, word ptr [eax*2 + 0x74aa06]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x74aa06u)))&0xffffu);
  // 0x44657e: add bx, word ptr [eax*2 + 0x74aa0a]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446586: add bx, word ptr [eax*2 + 0x74aa08]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa08u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44658e: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446590: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446593: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446595: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446599: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x44659b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44659c: mov byte ptr [edi + esi], bl
  W8((uint32_t)(edi+esi),(ebx&0xffu));
  // 0x44659f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4465a0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4465a2: jl 0x446571
  if (((int32_t)fa<(int32_t)fb)) goto L_00446571;
L_004465a4:;
  // 0x4465a4: movsx eax, byte ptr [ecx + ebp - 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+ebp+0xffffffffu)));
  // 0x4465a9: mov ebp, dword ptr [0x74aa08]
  ebp=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x4465af: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4465b1: mov dx, word ptr [ecx*2 + 0x74aa04]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa04u)))&0xffffu);
  // 0x4465b9: add dx, word ptr [ecx*2 + 0x74aa06]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa06u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4465c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4465c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4465c3: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4465c5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4465c7: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4465ca: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4465cc: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4465d0: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4465d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4465d3: mov byte ptr [ecx + eax - 1], dl
  W8((uint32_t)(ecx+eax+0xffffffffu),(edx&0xffu));
  // 0x4465d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4465d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004465e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4465e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4465e1: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4465e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4465e6: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4465ea: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4465ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4465ee: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4465f0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4465f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4465f3: jle 0x44662b
  if (((fr==0||((fr>>31)&1u)))) goto L_0044662b;
  // 0x4465f5: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4465f9: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4465fd: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4465ff: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x446601: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00446603:;
  // 0x446603: movsx bp, byte ptr [esi + eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+eax)))&0xffffu);
  // 0x446608: movsx bx, byte ptr [edi + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+eax)))&0xffffu);
  // 0x44660d: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44660f: movsx bp, byte ptr [eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)))&0xffffu);
  // 0x446613: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446615: mov word ptr [edx*2 + 0x74aa08], bx
  W16((uint32_t)(edx*2u+0x74aa08u),(ebx&0xffffu));
  // 0x44661d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44661e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44661f: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446621: jl 0x446603
  if (((int32_t)fa<(int32_t)fb)) goto L_00446603;
  // 0x446623: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446627: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0044662b:;
  // 0x44662b: mov esi, dword ptr [0x74aa08]
  esi=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x446631: movsx edx, byte ptr [ebp]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x446635: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446637: mov ax, word ptr [ecx*2 + 0x74aa06]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa06u)))&0xffffu);
  // 0x44663f: add ax, word ptr [0x74aa0a]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446646: lea edi, [ecx - 1]
  edi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x446649: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44664b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44664e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446650: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446652: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x446654: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x446659: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44665b: jle 0x4466a1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004466a1;
  // 0x44665d: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44665f: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446661: lea esi, [ebx + 1]
  esi=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x446664: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x446668: jmp 0x446670
  goto L_00446670;
L_0044666a:;
  // 0x44666a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44666e: mov edi, edi
  edi=(uint32_t)(edi);
L_00446670:;
  // 0x446670: movsx edx, byte ptr [edx + esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edx+esi)));
  // 0x446674: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446676: mov bx, word ptr [eax*2 + 0x74aa06]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x74aa06u)))&0xffffu);
  // 0x44667e: add bx, word ptr [eax*2 + 0x74aa0a]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446686: add bx, word ptr [eax*2 + 0x74aa08]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa08u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44668e: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446691: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446693: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x446695: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446696: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x446698: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x446699: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44669b: jl 0x44666a
  if (((int32_t)fa<(int32_t)fb)) goto L_0044666a;
  // 0x44669d: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_004466a1:;
  // 0x4466a1: mov edx, dword ptr [0x74aa08]
  edx=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x4466a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4466a9: mov ax, word ptr [ecx*2 + 0x74aa04]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa04u)))&0xffffu);
  // 0x4466b1: add ax, word ptr [ecx*2 + 0x74aa06]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa06u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4466b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4466ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4466bb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4466bd: movsx edx, byte ptr [ecx + ebp - 1]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+ebp+0xffffffffu)));
  // 0x4466c2: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4466c5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4466c7: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4466c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4466ca: mov byte ptr [ecx + ebx - 1], al
  W8((uint32_t)(ecx+ebx+0xffffffffu),(eax&0xffu));
  // 0x4466ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4466cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004466d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4466d0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4466d4: and ecx, 0xfffffff0
  { uint32_t r=ecx&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4466d7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4466db: jle 0x4466e6
  if (((fr==0||((fr>>31)&1u)))) goto L_004466e6;
  // 0x4466dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004466e0:;
  // 0x4466e0: shl byte ptr [eax], 1
  { uint32_t n=0x1u, a=R8((uint32_t)(eax)), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); } }
  // 0x4466e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4466e3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4466e4: jne 0x4466e0
  if (!zf) goto L_004466e0;
L_004466e6:;
  // 0x4466e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004466f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4466f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4466f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4466f2: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4466f6: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4466f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4466fa: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4466fc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4466fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4466ff: jle 0x446740
  if (((fr==0||((fr>>31)&1u)))) goto L_00446740;
  // 0x446701: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446705: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x446709: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44670b: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44670d: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x44670f: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x446713: jmp 0x446720
  goto L_00446720;
L_00446715:;
  // 0x446715: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446719: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00446720:;
  // 0x446720: movzx bx, byte ptr [esi + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi+eax)))&0xffffu);
  // 0x446725: movzx di, byte ptr [edi + eax]
  edi=(edi&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffffu);
  // 0x44672a: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44672c: movzx bx, byte ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax)))&0xffffu);
  // 0x446730: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x446732: mov word ptr [edx*2 + 0x74aa08], di
  W16((uint32_t)(edx*2u+0x74aa08u),(edi&0xffffu));
  // 0x44673a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44673b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44673c: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44673e: jl 0x446715
  if (((int32_t)fa<(int32_t)fb)) goto L_00446715;
L_00446740:;
  // 0x446740: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x446744: mov ebx, dword ptr [0x74aa08]
  ebx=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x44674a: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x44674e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446750: mov dx, word ptr [ecx*2 + 0x74aa06]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa06u)))&0xffffu);
  // 0x446758: add dx, word ptr [0x74aa0a]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44675f: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446761: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446763: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x446766: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446768: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x44676a: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x44676c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x446771: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x446774: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446776: jle 0x4467b4
  if (((int32_t)fa<=(int32_t)fb)) goto L_004467b4;
  // 0x446778: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x44677a: lea esi, [ebp + 1]
  esi=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x44677d: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
L_00446781:;
  // 0x446781: movzx edi, byte ptr [esi]
  edi=(uint32_t)(R8((uint32_t)(esi)));
  // 0x446784: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446786: mov bx, word ptr [eax*2 + 0x74aa06]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x74aa06u)))&0xffffu);
  // 0x44678e: add bx, word ptr [eax*2 + 0x74aa0a]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446796: add bx, word ptr [eax*2 + 0x74aa08]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa08u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44679e: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4467a0: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4467a3: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4467a5: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4467a9: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4467ab: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4467ac: mov byte ptr [edi + esi], bl
  W8((uint32_t)(edi+esi),(ebx&0xffu));
  // 0x4467af: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4467b0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4467b2: jl 0x446781
  if (((int32_t)fa<(int32_t)fb)) goto L_00446781;
L_004467b4:;
  // 0x4467b4: movzx eax, byte ptr [ecx + ebp - 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+ebp+0xffffffffu)));
  // 0x4467b9: mov ebp, dword ptr [0x74aa08]
  ebp=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x4467bf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4467c1: mov dx, word ptr [ecx*2 + 0x74aa04]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa04u)))&0xffffu);
  // 0x4467c9: add dx, word ptr [ecx*2 + 0x74aa06]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa06u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4467d1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4467d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4467d3: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4467d5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4467d7: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4467da: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4467dc: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4467e0: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4467e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4467e3: mov byte ptr [ecx + eax - 1], dl
  W8((uint32_t)(ecx+eax+0xffffffffu),(edx&0xffu));
  // 0x4467e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4467e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004467f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4467f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4467f1: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4467f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4467f6: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4467fa: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4467fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4467fe: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446800: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446802: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446803: jle 0x44683b
  if (((fr==0||((fr>>31)&1u)))) goto L_0044683b;
  // 0x446805: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446809: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44680d: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x44680f: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x446811: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00446813:;
  // 0x446813: movzx bp, byte ptr [esi + eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi+eax)))&0xffffu);
  // 0x446818: movzx bx, byte ptr [edi + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffffu);
  // 0x44681d: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44681f: movzx bp, byte ptr [eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax)))&0xffffu);
  // 0x446823: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446825: mov word ptr [edx*2 + 0x74aa08], bx
  W16((uint32_t)(edx*2u+0x74aa08u),(ebx&0xffffu));
  // 0x44682d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x44682e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44682f: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446831: jl 0x446813
  if (((int32_t)fa<(int32_t)fb)) goto L_00446813;
  // 0x446833: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446837: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0044683b:;
  // 0x44683b: mov esi, dword ptr [0x74aa08]
  esi=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x446841: movzx edx, byte ptr [ebp]
  edx=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x446845: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446847: mov ax, word ptr [ecx*2 + 0x74aa06]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa06u)))&0xffffu);
  // 0x44684f: add ax, word ptr [0x74aa0a]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446856: lea edi, [ecx - 1]
  edi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x446859: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44685b: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44685e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446860: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446862: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x446864: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x446869: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44686b: jle 0x4468b1
  if (((int32_t)fa<=(int32_t)fb)) goto L_004468b1;
  // 0x44686d: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x44686f: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446871: lea esi, [ebx + 1]
  esi=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x446874: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x446878: jmp 0x446880
  goto L_00446880;
L_0044687a:;
  // 0x44687a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x44687e: mov edi, edi
  edi=(uint32_t)(edi);
L_00446880:;
  // 0x446880: movzx edx, byte ptr [edx + esi]
  edx=(uint32_t)(R8((uint32_t)(edx+esi)));
  // 0x446884: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446886: mov bx, word ptr [eax*2 + 0x74aa06]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x74aa06u)))&0xffffu);
  // 0x44688e: add bx, word ptr [eax*2 + 0x74aa0a]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446896: add bx, word ptr [eax*2 + 0x74aa08]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(eax*2u+0x74aa08u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x44689e: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4468a1: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4468a3: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4468a5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4468a6: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x4468a8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4468a9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4468ab: jl 0x44687a
  if (((int32_t)fa<(int32_t)fb)) goto L_0044687a;
  // 0x4468ad: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_004468b1:;
  // 0x4468b1: mov edx, dword ptr [0x74aa08]
  edx=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x4468b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4468b9: mov ax, word ptr [ecx*2 + 0x74aa04]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa04u)))&0xffffu);
  // 0x4468c1: add ax, word ptr [ecx*2 + 0x74aa06]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa06u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4468c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4468ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4468cb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4468cd: movzx edx, byte ptr [ecx + ebp - 1]
  edx=(uint32_t)(R8((uint32_t)(ecx+ebp+0xffffffffu)));
  // 0x4468d2: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4468d5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4468d7: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4468d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4468da: mov byte ptr [ecx + ebx - 1], al
  W8((uint32_t)(ecx+ebx+0xffffffffu),(eax&0xffu));
  // 0x4468de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4468df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446910: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x446914: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446915: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446919: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x44691a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x44691b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x44691d: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x446920: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x446922: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x446924: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446925: jle 0x446968
  if (((fr==0||((fr>>31)&1u)))) goto L_00446968;
  // 0x446927: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x44692b: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x44692f: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446931: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x446933: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x446935: jmp 0x446940
  goto L_00446940;
L_00446940:;
  // 0x446940: movzx bp, byte ptr [edx + eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffffu);
  // 0x446945: movzx bx, byte ptr [edi + eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffffu);
  // 0x44694a: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x44694c: movzx bp, byte ptr [eax]
  ebp=(ebp&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax)))&0xffffu);
  // 0x446950: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x446952: mov word ptr [ecx*2 + 0x74aa08], bx
  W16((uint32_t)(ecx*2u+0x74aa08u),(ebx&0xffffu));
  // 0x44695a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x44695b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x44695c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x44695e: jl 0x446940
  if (((int32_t)fa<(int32_t)fb)) goto L_00446940;
  // 0x446960: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446964: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00446968:;
  // 0x446968: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x44696b: mov edi, dword ptr [0x74aa08]
  edi=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x446971: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x446973: mov cx, word ptr [esi*2 + 0x74aa06]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*2u+0x74aa06u)))&0xffffu);
  // 0x44697b: add cx, word ptr [0x74aa0a]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446982: movzx ebp, dl
  ebp=(uint32_t)((edx&0xffu));
  // 0x446985: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446987: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446989: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x44698c: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x44698e: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x446990: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x446993: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446995: imul eax, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x44699a: sar eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x44699d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x44699f: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4469a2: jge 0x4469a8
  if ((!((fr>>15)&1u))) goto L_004469a8;
  // 0x4469a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4469a6: jmp 0x4469b3
  goto L_004469b3;
L_004469a8:;
  // 0x4469a8: cmp ax, 0xff
  { uint32_t a=(eax&0xffffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4469ac: jle 0x4469b3
  if (((int16_t)fa<=(int16_t)fb)) goto L_004469b3;
  // 0x4469ae: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_004469b3:;
  // 0x4469b3: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4469b7: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x4469b9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4469be: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x4469c1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4469c3: jle 0x446a33
  if (((int32_t)fa<=(int32_t)fb)) goto L_00446a33;
  // 0x4469c5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4469c9: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4469cb: lea edi, [ebx + 1]
  edi=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x4469ce: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
L_004469d2:;
  // 0x4469d2: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x4469d5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4469d7: mov bx, word ptr [ecx*2 + 0x74aa06]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x74aa06u)))&0xffffu);
  // 0x4469df: add bx, word ptr [ecx*2 + 0x74aa0a]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa0au)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4469e7: add bx, word ptr [ecx*2 + 0x74aa08]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ecx*2u+0x74aa08u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4469ef: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4469f1: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4469f4: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4469f6: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4469f8: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x4469fb: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4469fd: imul eax, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x446a02: sar eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446a05: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446a07: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x446a0a: jge 0x446a10
  if ((!((fr>>15)&1u))) goto L_00446a10;
  // 0x446a0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446a0e: jmp 0x446a1b
  goto L_00446a1b;
L_00446a10:;
  // 0x446a10: cmp ax, 0xff
  { uint32_t a=(eax&0xffffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446a14: jle 0x446a1b
  if (((int16_t)fa<=(int16_t)fb)) goto L_00446a1b;
  // 0x446a16: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_00446a1b:;
  // 0x446a1b: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x446a1f: mov byte ptr [ebx + edi], al
  W8((uint32_t)(ebx+edi),(eax&0xffu));
  // 0x446a22: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x446a23: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x446a26: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x446a27: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446a29: jl 0x4469d2
  if (((int32_t)fa<(int32_t)fb)) goto L_004469d2;
  // 0x446a2b: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446a2f: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00446a33:;
  // 0x446a33: movzx eax, byte ptr [esi + ebx - 1]
  eax=(uint32_t)(R8((uint32_t)(esi+ebx+0xffffffffu)));
  // 0x446a38: mov ebx, dword ptr [0x74aa08]
  ebx=(uint32_t)(R32((uint32_t)(0x74aa08u)));
  // 0x446a3e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x446a40: mov cx, word ptr [esi*2 + 0x74aa04]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi*2u+0x74aa04u)))&0xffffu);
  // 0x446a48: add cx, word ptr [esi*2 + 0x74aa06]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi*2u+0x74aa06u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x446a50: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446a52: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446a54: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x446a57: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x446a59: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x446a5b: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x446a5e: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446a60: imul eax, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x446a65: sar eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446a68: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446a6a: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x446a6d: jge 0x446a7a
  if ((!((fr>>15)&1u))) goto L_00446a7a;
  // 0x446a6f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446a71: mov byte ptr [esi + edi - 1], al
  W8((uint32_t)(esi+edi+0xffffffffu),(eax&0xffu));
  // 0x446a75: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446a76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446a77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x446a78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446a79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00446a7a:;
  // 0x446a7a: cmp ax, 0xff
  { uint32_t a=(eax&0xffffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446a7e: jle 0x446a85
  if (((int16_t)fa<=(int16_t)fb)) goto L_00446a85;
  // 0x446a80: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_00446a85:;
  // 0x446a85: mov byte ptr [esi + edi - 1], al
  W8((uint32_t)(esi+edi+0xffffffffu),(eax&0xffu));
  // 0x446a89: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446a8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446a8b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x446a8c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446a8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00446a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x446a90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x446a91: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x446a95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x446a96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x446a97: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446a9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x446a9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x446a9d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x446a9f: movzx eax, byte ptr [ecx + 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x446aa3: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x446aa6: movzx esi, byte ptr [edi + ecx - 1]
  esi=(uint32_t)(R8((uint32_t)(edi+ecx+0xffffffffu)));
  // 0x446aab: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446aad: movzx esi, byte ptr [ecx]
  esi=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x446ab0: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446ab2: movzx esi, byte ptr [ebp]
  esi=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x446ab6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446ab8: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446abb: lea ebx, [edi - 1]
  ebx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x446abe: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x446ac1: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x446ac3: jle 0x446b01
  if (((int32_t)fa<=(int32_t)fb)) goto L_00446b01;
  // 0x446ac5: sub ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x446ac7: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x446ac8: lea esi, [edx + 1]
  esi=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x446acb: lea eax, [ecx + 2]
  eax=(uint32_t)((uint32_t)(ecx+0x2u));
  // 0x446ace: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_00446ad2:;
  // 0x446ad2: movzx ebx, byte ptr [eax - 2]
  ebx=(uint32_t)(R8((uint32_t)(eax+0xfffffffeu)));
  // 0x446ad6: movzx edx, byte ptr [esi + ebp]
  edx=(uint32_t)(R8((uint32_t)(esi+ebp)));
  // 0x446ada: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446adc: movzx ebx, byte ptr [eax - 1]
  ebx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x446ae0: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446ae2: movzx ebx, byte ptr [eax]
  ebx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x446ae5: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x446ae7: sar edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x446aea: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x446aec: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x446af0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x446af1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x446af2: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x446af3: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x446af7: jne 0x446ad2
  if (!zf) goto L_00446ad2;
  // 0x446af9: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x446afd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00446b01:;
  // 0x446b01: movzx esi, byte ptr [edi + ecx - 2]
  esi=(uint32_t)(R8((uint32_t)(edi+ecx+0xfffffffeu)));
  // 0x446b06: movzx eax, byte ptr [edi + ebp - 1]
  eax=(uint32_t)(R8((uint32_t)(edi+ebp+0xffffffffu)));
  // 0x446b0b: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446b0d: movzx esi, byte ptr [edi + ecx - 1]
  esi=(uint32_t)(R8((uint32_t)(edi+ecx+0xffffffffu)));
  // 0x446b12: movzx ecx, byte ptr [ecx]
  ecx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x446b15: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446b17: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x446b19: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x446b1c: mov byte ptr [edi + edx - 1], al
  W8((uint32_t)(edi+edx+0xffffffffu),(eax&0xffu));
  // 0x446b20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x446b21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x446b22: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x446b23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x446b24: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x446b25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
