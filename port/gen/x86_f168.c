#include "x86rt.h"
#include "x86_funcs.h"

void F_0063e663(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e663: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63e664: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63e666: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e667: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e668: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e669: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63e66b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63e66d: cmp dword ptr [esi + 0x468], edi
  { uint32_t a=R32((uint32_t)(esi+0x468u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e673: je 0x63e70e
  if ((fa==fb)) goto L_0063e70e;
  // 0x63e679: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e67c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e67e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e67f: call dword ptr [ecx + 0x8c]
  { uint32_t t=R32((uint32_t)(ecx+0x8cu)); esp-=4; W32(esp,0x63e685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e685: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e687: jl 0x63e710
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e710;
  // 0x63e68d: cmp dword ptr [esi + 0x46c], edi
  { uint32_t a=R32((uint32_t)(esi+0x46cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e693: jne 0x63e6dc
  if ((fa!=fb)) goto L_0063e6dc;
  // 0x63e695: cmp dword ptr [esi + 0x460], 1
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e69c: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63e69f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e6a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6a1: jne 0x63e6b4
  if ((fa!=fb)) goto L_0063e6b4;
  // 0x63e6a3: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x63e6a6: push dword ptr [esi + 0x464]
  { uint32_t v=R32((uint32_t)(esi+0x464u)); esp-=4; W32(esp,v); }
  // 0x63e6ac: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e6ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e6af: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63e6b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e6b2: jmp 0x63e6bd
  goto L_0063e6bd;
L_0063e6b4:;
  // 0x63e6b4: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63e6b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e6b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e6ba: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63e6bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063e6bd:;
  // 0x63e6bd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e6bf: jl 0x63e710
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e710;
  // 0x63e6c1: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e6c4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e6c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6c7: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63e6ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6cc: push dword ptr [esi + 0x20]
  { uint32_t v=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,v); }
  // 0x63e6cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e6d0: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x63e6d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e6d3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63e6d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e6d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e6d9: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e6dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063e6dc:;
  // 0x63e6dc: cmp dword ptr [esi + 0x460], 1
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e6e3: je 0x63e708
  if ((fa==fb)) goto L_0063e708;
  // 0x63e6e5: cmp dword ptr [esi + 0x1c], 1
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e6e9: jbe 0x63e6f7
  if ((fa<=fb)) goto L_0063e6f7;
  // 0x63e6eb: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x63e6ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e6ef: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x63e6f2: call 0x628d56
  esp-=4; W32(esp,0x63e6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00628d56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063e6f7:;
  // 0x63e6f7: push dword ptr [esi + 0x464]
  { uint32_t v=R32((uint32_t)(esi+0x464u)); esp-=4; W32(esp,v); }
  // 0x63e6fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63e6ff: call 0x63e0d6
  esp-=4; W32(esp,0x63e704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e0d6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e704: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e706: jl 0x63e710
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e710;
L_0063e708:;
  // 0x63e708: mov dword ptr [esi + 0x468], edi
  W32((uint32_t)(esi+0x468u),edi);
L_0063e70e:;
  // 0x63e70e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063e710:;
  // 0x63e710: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63e711: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e712: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e713: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e714(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e714: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63e718: call 0x63e663
  esp-=4; W32(esp,0x63e71du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e71d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63e71f: jl 0x63e734
  if ((((fr>>31)&1u))) goto L_0063e734;
  // 0x63e721: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63e725: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63e729: call 0x63ca24
  esp-=4; W32(esp,0x63e72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063ca24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e72e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63e730: jl 0x63e734
  if ((((fr>>31)&1u))) goto L_0063e734;
  // 0x63e732: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063e734:;
  // 0x63e734: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e737(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e737: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63e738: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63e73a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e73b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e73c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e73d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63e740: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63e742: call 0x63e663
  esp-=4; W32(esp,0x63e747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e663(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e747: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63e749: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e74b: jl 0x63e814
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e814;
  // 0x63e751: push dword ptr [esi + 0x2c]
  { uint32_t v=R32((uint32_t)(esi+0x2cu)); esp-=4; W32(esp,v); }
  // 0x63e754: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e757: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x63e75a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e75c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e75d: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63e760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e760: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e763: push dword ptr [esi + 0x470]
  { uint32_t v=R32((uint32_t)(esi+0x470u)); esp-=4; W32(esp,v); }
  // 0x63e769: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e76b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e76c: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x63e772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e772: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x63e775: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e777: je 0x63e782
  if ((fa==fb)) goto L_0063e782;
  // 0x63e779: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e77b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e77c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e77fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e77f: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
L_0063e782:;
  // 0x63e782: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x63e785: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e787: je 0x63e792
  if ((fa==fb)) goto L_0063e792;
  // 0x63e789: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e78b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e78c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e78fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e78f: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
L_0063e792:;
  // 0x63e792: cmp dword ptr [esi + 0x460], 1
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e799: jne 0x63e7ad
  if ((fa!=fb)) goto L_0063e7ad;
  // 0x63e79b: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x63e79e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7a0: je 0x63e80c
  if ((fa==fb)) goto L_0063e80c;
  // 0x63e7a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e7a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e7a5: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e7a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e7a8: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x63e7ab: jmp 0x63e80c
  goto L_0063e80c;
L_0063e7ad:;
  // 0x63e7ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e7ae: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x63e7b1: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
L_0063e7b8:;
  // 0x63e7b8: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63e7ba: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7bc: je 0x63e803
  if ((fa==fb)) goto L_0063e803;
  // 0x63e7be: cmp dword ptr [edi + 0x10], ebx
  { uint32_t a=R32((uint32_t)(edi+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7c1: jne 0x63e7f5
  if ((fa!=fb)) goto L_0063e7f5;
  // 0x63e7c3: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7c6: je 0x63e7f5
  if ((fa==fb)) goto L_0063e7f5;
  // 0x63e7c8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e7ca: lea edx, [ebp + 8]
  edx=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63e7cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e7ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e7cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e7d0: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63e7d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e7d3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e7d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e7d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e7d9: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63e7dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e7dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e7de: push dword ptr [edi + 8]
  { uint32_t v=R32((uint32_t)(edi+0x8u)); esp-=4; W32(esp,v); }
  // 0x63e7e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e7e2: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x63e7e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e7e5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63e7e8: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7ea: je 0x63e7f5
  if ((fa==fb)) goto L_0063e7f5;
  // 0x63e7ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e7ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e7ef: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e7f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e7f2: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_0063e7f5:;
  // 0x63e7f5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63e7f7: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e7f9: je 0x63e803
  if ((fa==fb)) goto L_0063e803;
  // 0x63e7fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e7fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e7fe: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63e801: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0063e803:;
  // 0x63e803: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63e806: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63e809: jne 0x63e7b8
  if (!zf) goto L_0063e7b8;
  // 0x63e80b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063e80c:;
  // 0x63e80c: mov dword ptr [esi + 0x460], ebx
  W32((uint32_t)(esi+0x460u),ebx);
  // 0x63e812: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063e814:;
  // 0x63e814: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e815: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63e816: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e817: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e81a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e81a: mov eax, 0x689992
  eax=(uint32_t)(0x689992u);
  // 0x63e81f: call 0x665c30
  esp-=4; W32(esp,0x63e824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e824: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e825: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e826: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63e828: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e829: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x63e82c: call 0x6492fb
  esp-=4; W32(esp,0x63e831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e831: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63e833: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x63e836: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x63e839: call 0x649233
  esp-=4; W32(esp,0x63e83eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e83e: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x63e841: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x63e845: call 0x649233
  esp-=4; W32(esp,0x63e84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e84a: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x63e84d: mov byte ptr [ebp - 4], 2
  W8((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x63e851: call 0x649233
  esp-=4; W32(esp,0x63e856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e856: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x63e859: mov byte ptr [ebp - 4], 3
  W8((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x63e85d: call 0x649233
  esp-=4; W32(esp,0x63e862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e862: lea ecx, [esi + 0x54]
  ecx=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x63e865: mov byte ptr [ebp - 4], 4
  W8((uint32_t)(ebp+0xfffffffcu),0x4u);
  // 0x63e869: call 0x649233
  esp-=4; W32(esp,0x63e86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e86e: lea ecx, [esi + 0x64]
  ecx=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x63e871: mov byte ptr [ebp - 4], 5
  W8((uint32_t)(ebp+0xfffffffcu),0x5u);
  // 0x63e875: call 0x649233
  esp-=4; W32(esp,0x63e87au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e87a: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x63e87d: mov byte ptr [ebp - 4], 6
  W8((uint32_t)(ebp+0xfffffffcu),0x6u);
  // 0x63e881: call 0x649233
  esp-=4; W32(esp,0x63e886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e886: lea ecx, [esi + 0x84]
  ecx=(uint32_t)((uint32_t)(esi+0x84u));
  // 0x63e88c: mov byte ptr [ebp - 4], 7
  W8((uint32_t)(ebp+0xfffffffcu),0x7u);
  // 0x63e890: call 0x6492fb
  esp-=4; W32(esp,0x63e895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e895: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63e898: mov dword ptr [0x70e96f8], esi
  W32((uint32_t)(0x70e96f8u),esi);
  // 0x63e89e: mov dword ptr [esi + 0x98], edi
  W32((uint32_t)(esi+0x98u),edi);
  // 0x63e8a4: mov dword ptr [esi + 0x9c], edi
  W32((uint32_t)(esi+0x9cu),edi);
  // 0x63e8aa: mov dword ptr [esi + 0xa0], edi
  W32((uint32_t)(esi+0xa0u),edi);
  // 0x63e8b0: mov dword ptr [esi + 0xa4], edi
  W32((uint32_t)(esi+0xa4u),edi);
  // 0x63e8b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63e8b7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63e8b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e8ba: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63e8c1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e8c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e8c3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e8c3: mov eax, 0x6899f1
  eax=(uint32_t)(0x6899f1u);
  // 0x63e8c8: call 0x665c30
  esp-=4; W32(esp,0x63e8cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e8cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e8ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e8cf: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63e8d1: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x63e8d4: lea ecx, [esi + 0x84]
  ecx=(uint32_t)((uint32_t)(esi+0x84u));
  // 0x63e8da: mov dword ptr [ebp - 4], 7
  W32((uint32_t)(ebp+0xfffffffcu),0x7u);
  // 0x63e8e1: call 0x64930e
  esp-=4; W32(esp,0x63e8e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064930e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e8e6: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x63e8e9: mov byte ptr [ebp - 4], 6
  W8((uint32_t)(ebp+0xfffffffcu),0x6u);
  // 0x63e8ed: call 0x649243
  esp-=4; W32(esp,0x63e8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e8f2: lea ecx, [esi + 0x64]
  ecx=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x63e8f5: mov byte ptr [ebp - 4], 5
  W8((uint32_t)(ebp+0xfffffffcu),0x5u);
  // 0x63e8f9: call 0x649243
  esp-=4; W32(esp,0x63e8feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e8fe: lea ecx, [esi + 0x54]
  ecx=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x63e901: mov byte ptr [ebp - 4], 4
  W8((uint32_t)(ebp+0xfffffffcu),0x4u);
  // 0x63e905: call 0x649243
  esp-=4; W32(esp,0x63e90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e90a: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x63e90d: mov byte ptr [ebp - 4], 3
  W8((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x63e911: call 0x649243
  esp-=4; W32(esp,0x63e916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e916: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x63e919: mov byte ptr [ebp - 4], 2
  W8((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x63e91d: call 0x649243
  esp-=4; W32(esp,0x63e922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e922: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x63e925: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x63e929: call 0x649243
  esp-=4; W32(esp,0x63e92eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e92e: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63e932: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x63e935: call 0x649243
  esp-=4; W32(esp,0x63e93au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649243(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e93a: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63e93e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63e940: call 0x64930e
  esp-=4; W32(esp,0x63e945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064930e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e945: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63e948: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e949: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63e950: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e951: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e952(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e952: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63e953: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63e955: sub esp, 0x200
  { uint32_t a=esp, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63e95b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e95c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e95d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e95e: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x63e961: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e962: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63e965: mov esi, 0x100
  esi=(uint32_t)(0x100u);
  // 0x63e96a: lea eax, [ebp - 0x200]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe00u));
  // 0x63e970: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e971: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e972: call 0x666167
  esp-=4; W32(esp,0x63e977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666167(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63e977: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63e97a: and byte ptr [ebp - 0x101], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffeffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffeffu),r); }
  // 0x63e981: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63e983: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63e986: cmp dword ptr [ebx + 0x3d8], edx
  { uint32_t a=R32((uint32_t)(ebx+0x3d8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e98c: je 0x63ea1c
  if ((fa==fb)) goto L_0063ea1c;
  // 0x63e992: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63e994: mov edi, 0x69ed9c
  edi=(uint32_t)(0x69ed9cu);
  // 0x63e999: lea esi, [ebp - 0x200]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe00u));
  // 0x63e99f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63e9a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63e9a2: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63e9a4: jne 0x63ea17
  if (!zf) goto L_0063ea17;
  // 0x63e9a6: mov eax, dword ptr [ebx + 0x3dc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3dcu)));
  // 0x63e9ac: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e9ae: jne 0x63e9c4
  if ((fa!=fb)) goto L_0063e9c4;
  // 0x63e9b0: push dword ptr [ebx + 0x1d0]
  { uint32_t v=R32((uint32_t)(ebx+0x1d0u)); esp-=4; W32(esp,v); }
  // 0x63e9b6: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63e9bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e9bd: push 0x69ed68
  { uint32_t v=0x69ed68u; esp-=4; W32(esp,v); }
  // 0x63e9c2: jmp 0x63e9f2
  goto L_0063e9f2;
L_0063e9c4:;
  // 0x63e9c4: cmp dword ptr [ebx + 0xa0], edx
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e9ca: je 0x63ea08
  if ((fa==fb)) goto L_0063ea08;
  // 0x63e9cc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e9ce: mov edi, 0x69ed64
  edi=(uint32_t)(0x69ed64u);
  // 0x63e9d3: lea esi, [ebx + 0xc8]
  esi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x63e9d9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63e9da: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63e9dc: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63e9de: jne 0x63ea08
  if (!zf) goto L_0063ea08;
  // 0x63e9e0: push dword ptr [ebx + 0x1d0]
  { uint32_t v=R32((uint32_t)(ebx+0x1d0u)); esp-=4; W32(esp,v); }
  // 0x63e9e6: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63e9ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e9ed: push 0x69ed24
  { uint32_t v=0x69ed24u; esp-=4; W32(esp,v); }
L_0063e9f2:;
  // 0x63e9f2: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x63e9f8: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x63e9fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e9fe: call 0x666110
  esp-=4; W32(esp,0x63ea03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ea03: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63ea06: jmp 0x63ea5d
  goto L_0063ea5d;
L_0063ea08:;
  // 0x63ea08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea09: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63ea0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea10: push 0x69ecf4
  { uint32_t v=0x69ecf4u; esp-=4; W32(esp,v); }
  // 0x63ea15: jmp 0x63e9f2
  goto L_0063e9f2;
L_0063ea17:;
  // 0x63ea17: mov esi, 0x100
  esi=(uint32_t)(0x100u);
L_0063ea1c:;
  // 0x63ea1c: cmp dword ptr [ebx + 0x3e0], edx
  { uint32_t a=R32((uint32_t)(ebx+0x3e0u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ea22: je 0x63ea2c
  if ((fa==fb)) goto L_0063ea2c;
  // 0x63ea24: mov eax, dword ptr [ebx + 0x3e4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x3e4u)));
  // 0x63ea2a: jmp 0x63ea32
  goto L_0063ea32;
L_0063ea2c:;
  // 0x63ea2c: mov eax, dword ptr [ebx + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1d0u)));
L_0063ea32:;
  // 0x63ea32: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ea34: jne 0x63ea39
  if ((fa!=fb)) goto L_0063ea39;
  // 0x63ea36: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ea38: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ea39:;
  // 0x63ea39: lea ecx, [ebp - 0x200]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe00u));
  // 0x63ea3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ea40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea41: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63ea47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea48: push 0x69ecd4
  { uint32_t v=0x69ecd4u; esp-=4; W32(esp,v); }
  // 0x63ea4d: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x63ea53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ea54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea55: call 0x666110
  esp-=4; W32(esp,0x63ea5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ea5a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0063ea5d:;
  // 0x63ea5d: and byte ptr [ebp - 1], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x63ea61: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x63ea67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ea68: lea ecx, [ebx + 0x84]
  ecx=(uint32_t)((uint32_t)(ebx+0x84u));
  // 0x63ea6e: call 0x64933f
  esp-=4; W32(esp,0x63ea73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064933f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ea73: inc dword ptr [ebx + 0xa4]
  { uint32_t r=(R32((uint32_t)(ebx+0xa4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xa4u),r); }
  // 0x63ea79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63ea7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63ea7b: mov dword ptr [ebx + 0x98], 1
  W32((uint32_t)(ebx+0x98u),0x1u);
  // 0x63ea85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63ea86: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63ea87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063ea88(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63ea88: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63ea89: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63ea8b: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63ea8e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63ea90: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63ea92: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x63ea95: add eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63ea9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ea9b: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63ea9e: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x63eaa1: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x63eaa4: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x63eaa7: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x63eaaa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63eaac: jmp 0x63eab4
  goto L_0063eab4;
L_0063eaae:;
  // 0x63eaae: cmp cl, 0x5f
  { uint32_t a=(ecx&0xffu), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63eab1: je 0x63eaba
  if ((fa==fb)) goto L_0063eaba;
  // 0x63eab3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063eab4:;
  // 0x63eab4: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63eab6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63eab8: jne 0x63eaae
  if ((fr!=0)) goto L_0063eaae;
L_0063eaba:;
  // 0x63eaba: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63eabd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x63eabf: je 0x63eaea
  if ((fa==fb)) goto L_0063eaea;
  // 0x63eac1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eac2: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63eac5: jmp 0x63eacd
  goto L_0063eacd;
L_0063eac7:;
  // 0x63eac7: cmp cl, 0x5f
  { uint32_t a=(ecx&0xffu), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63eaca: je 0x63ead3
  if ((fa==fb)) goto L_0063ead3;
  // 0x63eacc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063eacd:;
  // 0x63eacd: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63eacf: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ead1: jne 0x63eac7
  if ((fr!=0)) goto L_0063eac7;
L_0063ead3:;
  // 0x63ead3: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ead6: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63ead9: je 0x63eaea
  if ((fa==fb)) goto L_0063eaea;
  // 0x63eadb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eadc: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63eadf: jmp 0x63eae2
  goto L_0063eae2;
L_0063eae1:;
  // 0x63eae1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063eae2:;
  // 0x63eae2: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63eae5: jne 0x63eae1
  if ((fa!=fb)) goto L_0063eae1;
  // 0x63eae7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_0063eaea:;
  // 0x63eaea: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63eaec: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x63eaee: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63eaf1: jbe 0x63eafd
  if ((fa<=fb)) goto L_0063eafd;
  // 0x63eaf3: mov eax, 0x109
  eax=(uint32_t)(0x109u);
  // 0x63eaf8: jmp 0x63f19c
  goto L_0063f19c;
L_0063eafd:;
  // 0x63eafd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63eafe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63eaff: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63eb01: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63eb03: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63eb06: lea edi, [ebp - 0x2c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb09: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63eb0b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63eb0d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x63eb0f: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x63eb10: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63eb12: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63eb14: and byte ptr [ebp + eax - 0x2c], 0
  { uint32_t r=R8((uint32_t)(ebp+eax+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+eax+0xffffffd4u),r); }
  // 0x63eb19: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63eb1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63eb1c: mov edi, 0x69ef40
  edi=(uint32_t)(0x69ef40u);
  // 0x63eb21: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb24: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb26: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb28: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb2a: jne 0x63eb33
  if (!zf) goto L_0063eb33;
  // 0x63eb2c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eb2e: jmp 0x63ee7d
  goto L_0063ee7d;
L_0063eb33:;
  // 0x63eb33: mov edi, 0x69ef3c
  edi=(uint32_t)(0x69ef3cu);
  // 0x63eb38: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb3b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb3d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb3f: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb41: jne 0x63eb4b
  if (!zf) goto L_0063eb4b;
  // 0x63eb43: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eb45: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eb46: jmp 0x63f06f
  goto L_0063f06f;
L_0063eb4b:;
  // 0x63eb4b: mov edi, 0x69ef38
  edi=(uint32_t)(0x69ef38u);
  // 0x63eb50: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb53: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb55: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb57: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb59: jne 0x63eb62
  if (!zf) goto L_0063eb62;
  // 0x63eb5b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63eb5d: jmp 0x63f051
  goto L_0063f051;
L_0063eb62:;
  // 0x63eb62: mov edi, 0x69ef34
  edi=(uint32_t)(0x69ef34u);
  // 0x63eb67: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb6a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb6e: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb70: je 0x63f052
  if (zf) goto L_0063f052;
  // 0x63eb76: mov edi, 0x69ef30
  edi=(uint32_t)(0x69ef30u);
  // 0x63eb7b: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb7e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb82: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb84: jne 0x63eb8d
  if (!zf) goto L_0063eb8d;
  // 0x63eb86: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x63eb88: jmp 0x63ec21
  goto L_0063ec21;
L_0063eb8d:;
  // 0x63eb8d: mov edi, 0x69ef2c
  edi=(uint32_t)(0x69ef2cu);
  // 0x63eb92: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eb95: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eb97: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63eb99: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eb9b: jne 0x63eba4
  if (!zf) goto L_0063eba4;
  // 0x63eb9d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63eb9f: jmp 0x63f051
  goto L_0063f051;
L_0063eba4:;
  // 0x63eba4: mov edi, 0x69ef28
  edi=(uint32_t)(0x69ef28u);
  // 0x63eba9: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ebac: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ebae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ebb0: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ebb2: jne 0x63ebbb
  if (!zf) goto L_0063ebbb;
  // 0x63ebb4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63ebb6: jmp 0x63f051
  goto L_0063f051;
L_0063ebbb:;
  // 0x63ebbb: mov edi, 0x69ef24
  edi=(uint32_t)(0x69ef24u);
  // 0x63ebc0: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ebc3: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ebc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ebc7: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ebc9: jne 0x63ebd2
  if (!zf) goto L_0063ebd2;
  // 0x63ebcb: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x63ebcd: jmp 0x63f051
  goto L_0063f051;
L_0063ebd2:;
  // 0x63ebd2: mov edi, 0x69ef20
  edi=(uint32_t)(0x69ef20u);
  // 0x63ebd7: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ebda: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ebdc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ebde: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ebe0: jne 0x63ebe9
  if (!zf) goto L_0063ebe9;
  // 0x63ebe2: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x63ebe4: jmp 0x63f06e
  goto L_0063f06e;
L_0063ebe9:;
  // 0x63ebe9: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63ebec: mov eax, dword ptr [eax + 0xac]
  eax=(uint32_t)(R32((uint32_t)(eax+0xacu)));
  // 0x63ebf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ebf4: je 0x63ef09
  if ((fr==0)) goto L_0063ef09;
  // 0x63ebfa: mov edi, 0x69ef1c
  edi=(uint32_t)(0x69ef1cu);
  // 0x63ebff: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ec02: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ec04: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ec06: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ec08: jne 0x63ec0e
  if (!zf) goto L_0063ec0e;
  // 0x63ec0a: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x63ec0c: jmp 0x63ec20
  goto L_0063ec20;
L_0063ec0e:;
  // 0x63ec0e: mov edi, 0x69ef18
  edi=(uint32_t)(0x69ef18u);
  // 0x63ec13: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ec16: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ec18: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ec1a: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ec1c: jne 0x63ec8d
  if (!zf) goto L_0063ec8d;
  // 0x63ec1e: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
L_0063ec20:;
  // 0x63ec20: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0063ec21:;
  // 0x63ec21: mov eax, 0x108
  eax=(uint32_t)(0x108u);
L_0063ec26:;
  // 0x63ec26: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ec2a: je 0x63f12f
  if ((fa==fb)) goto L_0063f12f;
  // 0x63ec30: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63ec33: cmp dword ptr [ecx + 0xac], 0
  { uint32_t a=R32((uint32_t)(ecx+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ec3a: je 0x63f08d
  if ((fa==fb)) goto L_0063f08d;
  // 0x63ec40: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63ec43: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63ec46: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63ec48: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ec4b: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x63ec4e: ja 0x63f08d
  if ((fa>fb)) goto L_0063f08d;
  // 0x63ec54: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63ec56: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63ec59: lea edi, [ebp - 0x2c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ec5c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63ec5e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ec60: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63ec63: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63ec65: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ec67: and byte ptr [ebp + ecx - 0x2c], 0
  { uint32_t r=R8((uint32_t)(ebp+ecx+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+ecx+0xffffffd4u),r); }
  // 0x63ec6c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63ec6e: mov edi, 0x69ef14
  edi=(uint32_t)(0x69ef14u);
  // 0x63ec73: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ec76: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ec77: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63ec79: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ec7b: jne 0x63f097
  if (!zf) goto L_0063f097;
  // 0x63ec81: mov dword ptr [ebp - 4], 0x3000000
  W32((uint32_t)(ebp+0xfffffffcu),0x3000000u);
  // 0x63ec88: jmp 0x63f12f
  goto L_0063f12f;
L_0063ec8d:;
  // 0x63ec8d: mov edi, 0x69ef10
  edi=(uint32_t)(0x69ef10u);
  // 0x63ec92: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ec95: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ec97: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ec99: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ec9b: jne 0x63eca4
  if (!zf) goto L_0063eca4;
  // 0x63ec9d: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x63ec9f: jmp 0x63ec20
  goto L_0063ec20;
L_0063eca4:;
  // 0x63eca4: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63eca7: cmp dword ptr [ecx + 0xb4], 0xffff0104
  { uint32_t a=R32((uint32_t)(ecx+0xb4u)), b=0xffff0104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ecb1: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ecb4: jae 0x63ee6a
  if ((fa>=fb)) goto L_0063ee6a;
  // 0x63ecba: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x63ecbc: mov edi, 0x69ef04
  edi=(uint32_t)(0x69ef04u);
  // 0x63ecc1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ecc2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ecc4: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ecc6: jne 0x63eccf
  if (!zf) goto L_0063eccf;
  // 0x63ecc8: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x63ecca: jmp 0x63eec7
  goto L_0063eec7;
L_0063eccf:;
  // 0x63eccf: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63ecd1: mov edi, 0x69eefc
  edi=(uint32_t)(0x69eefcu);
  // 0x63ecd6: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ecd9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ecda: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ecdc: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ecde: jne 0x63ece7
  if (!zf) goto L_0063ece7;
L_0063ece0:;
  // 0x63ece0: push 0x41
  { uint32_t v=0x41u; esp-=4; W32(esp,v); }
  // 0x63ece2: jmp 0x63eec7
  goto L_0063eec7;
L_0063ece7:;
  // 0x63ece7: mov edi, 0x69eef8
  edi=(uint32_t)(0x69eef8u);
  // 0x63ecec: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ecef: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ecf1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ecf3: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ecf5: jne 0x63ecfe
  if (!zf) goto L_0063ecfe;
  // 0x63ecf7: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x63ecf9: jmp 0x63eec7
  goto L_0063eec7;
L_0063ecfe:;
  // 0x63ecfe: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63ed00: mov edi, 0x69eef0
  edi=(uint32_t)(0x69eef0u);
  // 0x63ed05: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed08: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed09: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed0b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed0d: jne 0x63ed16
  if (!zf) goto L_0063ed16;
  // 0x63ed0f: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x63ed11: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed16:;
  // 0x63ed16: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63ed18: mov edi, 0x69eee8
  edi=(uint32_t)(0x69eee8u);
  // 0x63ed1d: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed20: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed21: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed23: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed25: jne 0x63ed2e
  if (!zf) goto L_0063ed2e;
  // 0x63ed27: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x63ed29: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed2e:;
  // 0x63ed2e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63ed30: mov edi, 0x69eedc
  edi=(uint32_t)(0x69eedcu);
  // 0x63ed35: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed38: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed39: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed3b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed3d: jne 0x63ed46
  if (!zf) goto L_0063ed46;
  // 0x63ed3f: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x63ed41: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed46:;
  // 0x63ed46: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63ed48: mov edi, 0x69eed0
  edi=(uint32_t)(0x69eed0u);
  // 0x63ed4d: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed51: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed53: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed55: jne 0x63ed5e
  if (!zf) goto L_0063ed5e;
  // 0x63ed57: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x63ed59: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed5e:;
  // 0x63ed5e: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63ed60: mov edi, 0x69eec4
  edi=(uint32_t)(0x69eec4u);
  // 0x63ed65: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed68: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed69: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed6b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed6d: jne 0x63ed76
  if (!zf) goto L_0063ed76;
  // 0x63ed6f: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x63ed71: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed76:;
  // 0x63ed76: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63ed78: mov edi, 0x69eeb8
  edi=(uint32_t)(0x69eeb8u);
  // 0x63ed7d: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed80: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed81: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed83: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed85: jne 0x63ed8e
  if (!zf) goto L_0063ed8e;
  // 0x63ed87: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x63ed89: jmp 0x63f06e
  goto L_0063f06e;
L_0063ed8e:;
  // 0x63ed8e: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63ed90: mov edi, 0x69eeac
  edi=(uint32_t)(0x69eeacu);
  // 0x63ed95: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ed98: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ed99: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ed9b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ed9d: jne 0x63eda6
  if (!zf) goto L_0063eda6;
  // 0x63ed9f: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x63eda1: jmp 0x63f06e
  goto L_0063f06e;
L_0063eda6:;
  // 0x63eda6: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63eda8: mov edi, 0x69eea0
  edi=(uint32_t)(0x69eea0u);
  // 0x63edad: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63edb0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63edb1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63edb3: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63edb5: jne 0x63edbe
  if (!zf) goto L_0063edbe;
  // 0x63edb7: push 0x4a
  { uint32_t v=0x4au; esp-=4; W32(esp,v); }
  // 0x63edb9: jmp 0x63f06e
  goto L_0063f06e;
L_0063edbe:;
  // 0x63edbe: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x63edc0: mov edi, 0x69ee94
  edi=(uint32_t)(0x69ee94u);
  // 0x63edc5: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63edc8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63edc9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63edcb: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63edcd: jne 0x63edd6
  if (!zf) goto L_0063edd6;
  // 0x63edcf: push 0x4c
  { uint32_t v=0x4cu; esp-=4; W32(esp,v); }
  // 0x63edd1: jmp 0x63f051
  goto L_0063f051;
L_0063edd6:;
  // 0x63edd6: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63edd8: mov edi, 0x69ee84
  edi=(uint32_t)(0x69ee84u);
  // 0x63eddd: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ede0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ede1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ede3: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ede5: jne 0x63edee
  if (!zf) goto L_0063edee;
  // 0x63ede7: push 0x4d
  { uint32_t v=0x4du; esp-=4; W32(esp,v); }
  // 0x63ede9: jmp 0x63f06e
  goto L_0063f06e;
L_0063edee:;
  // 0x63edee: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63edf0: mov edi, 0x69ee74
  edi=(uint32_t)(0x69ee74u);
  // 0x63edf5: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63edf8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63edf9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63edfb: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63edfd: jne 0x63ee06
  if (!zf) goto L_0063ee06;
  // 0x63edff: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x63ee01: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee06:;
  // 0x63ee06: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63ee08: mov edi, 0x69ee6c
  edi=(uint32_t)(0x69ee6cu);
  // 0x63ee0d: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ee10: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee11: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee13: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee15: jne 0x63ee1e
  if (!zf) goto L_0063ee1e;
  // 0x63ee17: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x63ee19: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee1e:;
  // 0x63ee1e: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63ee20: mov edi, 0x69ee60
  edi=(uint32_t)(0x69ee60u);
  // 0x63ee25: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ee28: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee29: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee2b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee2d: jne 0x63ee36
  if (!zf) goto L_0063ee36;
  // 0x63ee2f: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x63ee31: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee36:;
  // 0x63ee36: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63ee38: mov edi, 0x69ee58
  edi=(uint32_t)(0x69ee58u);
  // 0x63ee3d: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ee40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee41: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee43: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee45: jne 0x63ee4e
  if (!zf) goto L_0063ee4e;
  // 0x63ee47: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x63ee49: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee4e:;
  // 0x63ee4e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63ee50: mov edi, 0x69ee4c
  edi=(uint32_t)(0x69ee4cu);
  // 0x63ee55: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ee58: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee59: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee5b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee5d: jne 0x63ef01
  if (!zf) goto L_0063ef01;
  // 0x63ee63: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x63ee65: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee6a:;
  // 0x63ee6a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63ee6c: mov edi, 0x69ee44
  edi=(uint32_t)(0x69ee44u);
  // 0x63ee71: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee72: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee74: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee76: jne 0x63ee87
  if (!zf) goto L_0063ee87;
  // 0x63ee78: mov edx, 0xfffd
  edx=(uint32_t)(0xfffdu);
L_0063ee7d:;
  // 0x63ee7d: mov eax, 0x104
  eax=(uint32_t)(0x104u);
  // 0x63ee82: jmp 0x63ec26
  goto L_0063ec26;
L_0063ee87:;
  // 0x63ee87: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63ee89: mov edi, 0x69ee3c
  edi=(uint32_t)(0x69ee3cu);
  // 0x63ee8e: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ee91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ee92: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ee94: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ee96: jne 0x63ee9f
  if (!zf) goto L_0063ee9f;
  // 0x63ee98: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x63ee9a: jmp 0x63f06e
  goto L_0063f06e;
L_0063ee9f:;
  // 0x63ee9f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63eea1: mov edi, 0x69eefc
  edi=(uint32_t)(0x69eefcu);
  // 0x63eea6: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eea9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63eeaa: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eeac: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eeae: je 0x63ece0
  if (zf) goto L_0063ece0;
  // 0x63eeb4: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x63eeb6: mov edi, 0x69ee30
  edi=(uint32_t)(0x69ee30u);
  // 0x63eebb: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eebe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63eebf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eec1: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eec3: jne 0x63eed2
  if (!zf) goto L_0063eed2;
  // 0x63eec5: push 0x57
  { uint32_t v=0x57u; esp-=4; W32(esp,v); }
L_0063eec7:;
  // 0x63eec7: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x63eec8: mov eax, 0x105
  eax=(uint32_t)(0x105u);
  // 0x63eecd: jmp 0x63ec26
  goto L_0063ec26;
L_0063eed2:;
  // 0x63eed2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63eed4: mov edi, 0x69ee28
  edi=(uint32_t)(0x69ee28u);
  // 0x63eed9: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eedc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63eedd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eedf: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eee1: jne 0x63eeea
  if (!zf) goto L_0063eeea;
  // 0x63eee3: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x63eee5: jmp 0x63f06e
  goto L_0063f06e;
L_0063eeea:;
  // 0x63eeea: mov edi, 0x69ee24
  edi=(uint32_t)(0x69ee24u);
  // 0x63eeef: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eef2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63eef4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63eef6: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63eef8: jne 0x63ef01
  if (!zf) goto L_0063ef01;
  // 0x63eefa: push 0x59
  { uint32_t v=0x59u; esp-=4; W32(esp,v); }
  // 0x63eefc: jmp 0x63f051
  goto L_0063f051;
L_0063ef01:;
  // 0x63ef01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ef03: jne 0x63f08d
  if ((fr!=0)) goto L_0063f08d;
L_0063ef09:;
  // 0x63ef09: mov edi, 0x69ee20
  edi=(uint32_t)(0x69ee20u);
  // 0x63ef0e: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef11: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef13: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef15: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef17: jne 0x63ef20
  if (!zf) goto L_0063ef20;
  // 0x63ef19: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63ef1b: jmp 0x63f06e
  goto L_0063f06e;
L_0063ef20:;
  // 0x63ef20: mov edi, 0x69ee1c
  edi=(uint32_t)(0x69ee1cu);
  // 0x63ef25: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef28: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef2a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef2c: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef2e: jne 0x63ef37
  if (!zf) goto L_0063ef37;
  // 0x63ef30: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63ef32: jmp 0x63f06e
  goto L_0063f06e;
L_0063ef37:;
  // 0x63ef37: mov edi, 0x69ee18
  edi=(uint32_t)(0x69ee18u);
  // 0x63ef3c: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef3f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef43: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef45: jne 0x63ef4e
  if (!zf) goto L_0063ef4e;
  // 0x63ef47: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63ef49: jmp 0x63f051
  goto L_0063f051;
L_0063ef4e:;
  // 0x63ef4e: mov edi, 0x69ee14
  edi=(uint32_t)(0x69ee14u);
  // 0x63ef53: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef56: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef58: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef5a: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef5c: jne 0x63ef65
  if (!zf) goto L_0063ef65;
  // 0x63ef5e: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63ef60: jmp 0x63f051
  goto L_0063f051;
L_0063ef65:;
  // 0x63ef65: mov edi, 0x69ee10
  edi=(uint32_t)(0x69ee10u);
  // 0x63ef6a: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef6d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef6f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef71: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef73: jne 0x63ef7c
  if (!zf) goto L_0063ef7c;
  // 0x63ef75: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x63ef77: jmp 0x63f051
  goto L_0063f051;
L_0063ef7c:;
  // 0x63ef7c: mov edi, 0x69ee0c
  edi=(uint32_t)(0x69ee0cu);
  // 0x63ef81: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef84: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef88: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63ef8a: jne 0x63ef93
  if (!zf) goto L_0063ef93;
  // 0x63ef8c: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63ef8e: jmp 0x63f051
  goto L_0063f051;
L_0063ef93:;
  // 0x63ef93: mov edi, 0x69ee08
  edi=(uint32_t)(0x69ee08u);
  // 0x63ef98: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ef9b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63ef9d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ef9f: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63efa1: jne 0x63efaa
  if (!zf) goto L_0063efaa;
  // 0x63efa3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x63efa5: jmp 0x63f06e
  goto L_0063f06e;
L_0063efaa:;
  // 0x63efaa: mov edi, 0x69ee04
  edi=(uint32_t)(0x69ee04u);
  // 0x63efaf: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63efb2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63efb4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63efb6: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63efb8: jne 0x63efc1
  if (!zf) goto L_0063efc1;
  // 0x63efba: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x63efbc: jmp 0x63f06e
  goto L_0063f06e;
L_0063efc1:;
  // 0x63efc1: mov edi, 0x69ee00
  edi=(uint32_t)(0x69ee00u);
  // 0x63efc6: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63efc9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63efcb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63efcd: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63efcf: jne 0x63efd8
  if (!zf) goto L_0063efd8;
  // 0x63efd1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63efd3: jmp 0x63f06e
  goto L_0063f06e;
L_0063efd8:;
  // 0x63efd8: mov edi, 0x69edfc
  edi=(uint32_t)(0x69edfcu);
  // 0x63efdd: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63efe0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63efe2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63efe4: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63efe6: jne 0x63efec
  if (!zf) goto L_0063efec;
  // 0x63efe8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x63efea: jmp 0x63f051
  goto L_0063f051;
L_0063efec:;
  // 0x63efec: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63efee: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x63efef: mov edi, 0x69edf4
  edi=(uint32_t)(0x69edf4u);
  // 0x63eff4: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63eff7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63eff9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63effb: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63effd: jne 0x63f003
  if (!zf) goto L_0063f003;
  // 0x63efff: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x63f001: jmp 0x63f051
  goto L_0063f051;
L_0063f003:;
  // 0x63f003: mov edi, 0x69edec
  edi=(uint32_t)(0x69edecu);
  // 0x63f008: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f00b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f00d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f00f: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f011: jne 0x63f017
  if (!zf) goto L_0063f017;
  // 0x63f013: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x63f015: jmp 0x63f051
  goto L_0063f051;
L_0063f017:;
  // 0x63f017: mov edi, 0x69ede4
  edi=(uint32_t)(0x69ede4u);
  // 0x63f01c: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f01f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f021: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f023: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f025: jne 0x63f02b
  if (!zf) goto L_0063f02b;
  // 0x63f027: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x63f029: jmp 0x63f051
  goto L_0063f051;
L_0063f02b:;
  // 0x63f02b: mov edi, 0x69eddc
  edi=(uint32_t)(0x69eddcu);
  // 0x63f030: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f033: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f035: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f037: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f039: jne 0x63f03f
  if (!zf) goto L_0063f03f;
  // 0x63f03b: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x63f03d: jmp 0x63f051
  goto L_0063f051;
L_0063f03f:;
  // 0x63f03f: mov edi, 0x69edd4
  edi=(uint32_t)(0x69edd4u);
  // 0x63f044: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f047: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f049: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f04b: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f04d: jne 0x63f05c
  if (!zf) goto L_0063f05c;
  // 0x63f04f: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
L_0063f051:;
  // 0x63f051: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0063f052:;
  // 0x63f052: mov eax, 0x107
  eax=(uint32_t)(0x107u);
  // 0x63f057: jmp 0x63ec26
  goto L_0063ec26;
L_0063f05c:;
  // 0x63f05c: mov edi, 0x69edcc
  edi=(uint32_t)(0x69edccu);
  // 0x63f061: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f064: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f066: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f068: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f06a: jne 0x63f079
  if (!zf) goto L_0063f079;
  // 0x63f06c: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
L_0063f06e:;
  // 0x63f06e: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0063f06f:;
  // 0x63f06f: mov eax, 0x106
  eax=(uint32_t)(0x106u);
  // 0x63f074: jmp 0x63ec26
  goto L_0063ec26;
L_0063f079:;
  // 0x63f079: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f07b: mov edi, 0x69edc4
  edi=(uint32_t)(0x69edc4u);
  // 0x63f080: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f083: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f085: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f087: jne 0x63f08d
  if (!zf) goto L_0063f08d;
  // 0x63f089: push 0x4f
  { uint32_t v=0x4fu; esp-=4; W32(esp,v); }
  // 0x63f08b: jmp 0x63f06e
  goto L_0063f06e;
L_0063f08d:;
  // 0x63f08d: mov eax, 0x109
  eax=(uint32_t)(0x109u);
  // 0x63f092: jmp 0x63f19a
  goto L_0063f19a;
L_0063f097:;
  // 0x63f097: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f099: mov edi, 0x69edc0
  edi=(uint32_t)(0x69edc0u);
  // 0x63f09e: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f0a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f0a2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f0a4: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f0a6: jne 0x63f0b1
  if (!zf) goto L_0063f0b1;
  // 0x63f0a8: mov dword ptr [ebp - 4], 0x2000000
  W32((uint32_t)(ebp+0xfffffffcu),0x2000000u);
  // 0x63f0af: jmp 0x63f12f
  goto L_0063f12f;
L_0063f0b1:;
  // 0x63f0b1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f0b3: mov edi, 0x69edbc
  edi=(uint32_t)(0x69edbcu);
  // 0x63f0b8: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f0bb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f0bc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f0be: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f0c0: jne 0x63f0cb
  if (!zf) goto L_0063f0cb;
  // 0x63f0c2: mov dword ptr [ebp - 4], 0x1000000
  W32((uint32_t)(ebp+0xfffffffcu),0x1000000u);
  // 0x63f0c9: jmp 0x63f12f
  goto L_0063f12f;
L_0063f0cb:;
  // 0x63f0cb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f0cd: mov edi, 0x69edb8
  edi=(uint32_t)(0x69edb8u);
  // 0x63f0d2: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f0d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f0d6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f0d8: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f0da: jne 0x63f0e5
  if (!zf) goto L_0063f0e5;
  // 0x63f0dc: mov dword ptr [ebp - 4], 0xf000000
  W32((uint32_t)(ebp+0xfffffffcu),0xf000000u);
  // 0x63f0e3: jmp 0x63f12f
  goto L_0063f12f;
L_0063f0e5:;
  // 0x63f0e5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f0e7: mov edi, 0x69edb4
  edi=(uint32_t)(0x69edb4u);
  // 0x63f0ec: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f0ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f0f0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f0f2: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f0f4: jne 0x63f0ff
  if (!zf) goto L_0063f0ff;
  // 0x63f0f6: mov dword ptr [ebp - 4], 0xe000000
  W32((uint32_t)(ebp+0xfffffffcu),0xe000000u);
  // 0x63f0fd: jmp 0x63f12f
  goto L_0063f12f;
L_0063f0ff:;
  // 0x63f0ff: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f101: mov edi, 0x69edb0
  edi=(uint32_t)(0x69edb0u);
  // 0x63f106: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f109: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f10a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f10c: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f10e: jne 0x63f119
  if (!zf) goto L_0063f119;
  // 0x63f110: mov dword ptr [ebp - 4], 0xd000000
  W32((uint32_t)(ebp+0xfffffffcu),0xd000000u);
  // 0x63f117: jmp 0x63f12f
  goto L_0063f12f;
L_0063f119:;
  // 0x63f119: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f11d: jne 0x63f08d
  if ((fa!=fb)) goto L_0063f08d;
  // 0x63f123: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63f126: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x63f129: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63f12c: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
L_0063f12f:;
  // 0x63f12f: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63f132: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f134: je 0x63f188
  if ((fr==0)) goto L_0063f188;
  // 0x63f136: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f139: cmp dword ptr [ecx + 0xac], 0
  { uint32_t a=R32((uint32_t)(ecx+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f140: je 0x63f08d
  if ((fa==fb)) goto L_0063f08d;
  // 0x63f146: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63f149: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63f14b: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f14e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x63f151: ja 0x63f08d
  if ((fa>fb)) goto L_0063f08d;
  // 0x63f157: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63f159: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63f15c: lea edi, [ebp - 0x2c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f15f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63f161: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63f163: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f166: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63f168: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63f16a: and byte ptr [ebp + ecx - 0x2c], 0
  { uint32_t r=R8((uint32_t)(ebp+ecx+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+ecx+0xffffffd4u),r); }
  // 0x63f16f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63f171: mov edi, 0x69edac
  edi=(uint32_t)(0x69edacu);
  // 0x63f176: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63f179: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f17a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f17c: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f17e: jne 0x63f08d
  if (!zf) goto L_0063f08d;
  // 0x63f184: or byte ptr [ebp - 2], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffeu))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffeu),r); }
L_0063f188:;
  // 0x63f188: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f18b: mov dword ptr [ecx + 0x1c8], edx
  W32((uint32_t)(ecx+0x1c8u),edx);
  // 0x63f191: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f194: mov dword ptr [ecx + 0x1cc], edx
  W32((uint32_t)(ecx+0x1ccu),edx);
L_0063f19a:;
  // 0x63f19a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f19b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063f19c:;
  // 0x63f19c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f19d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63f19e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f19f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f19f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f1a0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f1a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f1a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f1a4: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f1a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f1a9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f1ab: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63f1ad: je 0x63f23d
  if ((fr==0)) goto L_0063f23d;
  // 0x63f1b3: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x63f1b5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f1b7: je 0x63f23d
  if ((fr==0)) goto L_0063f23d;
  // 0x63f1bd: mov edx, esi
  edx=(uint32_t)(esi);
L_0063f1bf:;
  // 0x63f1bf: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x63f1c2: cmp ecx, 0x77
  { uint32_t a=ecx, b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f1c5: jg 0x63f201
  if (((int32_t)fa>(int32_t)fb)) goto L_0063f201;
  // 0x63f1c7: je 0x63f1f7
  if ((fa==fb)) goto L_0063f1f7;
  // 0x63f1c9: sub ecx, 0x61
  { uint32_t a=ecx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63f1cc: je 0x63f1f7
  if ((fa==fb)) goto L_0063f1f7;
  // 0x63f1ce: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f1cf: je 0x63f20c
  if (zf) goto L_0063f20c;
  // 0x63f1d1: sub ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63f1d4: je 0x63f216
  if ((fa==fb)) goto L_0063f216;
  // 0x63f1d6: sub ecx, 0xb
  { uint32_t a=ecx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63f1d9: jne 0x63f220
  if ((fa!=fb)) goto L_0063f220;
L_0063f1db:;
  // 0x63f1db: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f1dd: or eax, 0x10000
  { uint32_t r=eax|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063f1e2:;
  // 0x63f1e2: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f1e4: je 0x63f1eb
  if ((fa==fb)) goto L_0063f1eb;
  // 0x63f1e6: cmp ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f1e9: jbe 0x63f220
  if ((fa<=fb)) goto L_0063f220;
L_0063f1eb:;
  // 0x63f1eb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f1ec: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63f1ef: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x63f1f1: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f1f3: jne 0x63f1bf
  if ((fr!=0)) goto L_0063f1bf;
  // 0x63f1f5: jmp 0x63f242
  goto L_0063f242;
L_0063f1f7:;
  // 0x63f1f7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f1f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f1fa: or eax, 0x80000
  { uint32_t r=eax|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f1ff: jmp 0x63f1e2
  goto L_0063f1e2;
L_0063f201:;
  // 0x63f201: sub ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63f204: je 0x63f1db
  if ((fa==fb)) goto L_0063f1db;
  // 0x63f206: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f207: je 0x63f216
  if (zf) goto L_0063f216;
  // 0x63f209: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f20a: jne 0x63f220
  if (!zf) goto L_0063f220;
L_0063f20c:;
  // 0x63f20c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63f20e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f20f: or eax, 0x40000
  { uint32_t r=eax|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f214: jmp 0x63f1e2
  goto L_0063f1e2;
L_0063f216:;
  // 0x63f216: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f218: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f219: or eax, 0x20000
  { uint32_t r=eax|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f21e: jmp 0x63f1e2
  goto L_0063f1e2;
L_0063f220:;
  // 0x63f220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f221: push 0x69ef44
  { uint32_t v=0x69ef44u; esp-=4; W32(esp,v); }
  // 0x63f226: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f227: call 0x63e952
  esp-=4; W32(esp,0x63f22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f22c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63f22f: mov dword ptr [ebx + 0x98], 1
  W32((uint32_t)(ebx+0x98u),0x1u);
  // 0x63f239: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f23b: jmp 0x63f242
  goto L_0063f242;
L_0063f23d:;
  // 0x63f23d: mov eax, 0xf0000
  eax=(uint32_t)(0xf0000u);
L_0063f242:;
  // 0x63f242: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f243: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63f244: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63f245: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f248(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f248: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f249: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f24b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f24c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f24d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f250: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f251: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63f253: and dword ptr [ebp - 4], esi
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63f256: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f258: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f259: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x63f25c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x63f25e: je 0x63f2de
  if ((fr==0)) goto L_0063f2de;
  // 0x63f260: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f263: je 0x63f2de
  if ((fa==fb)) goto L_0063f2de;
  // 0x63f265: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63f267: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063f268:;
  // 0x63f268: mov dl, byte ptr [edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x63f26a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f26c: je 0x63f28d
  if ((fr==0)) goto L_0063f28d;
  // 0x63f26e: movsx edx, dl
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x63f271: cmp edx, 0x77
  { uint32_t a=edx, b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f274: jg 0x63f2c5
  if (((int32_t)fa>(int32_t)fb)) goto L_0063f2c5;
  // 0x63f276: je 0x63f2c0
  if ((fa==fb)) goto L_0063f2c0;
  // 0x63f278: sub edx, 0x61
  { uint32_t a=edx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63f27b: je 0x63f2c0
  if ((fa==fb)) goto L_0063f2c0;
  // 0x63f27d: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f27e: je 0x63f2d0
  if (zf) goto L_0063f2d0;
  // 0x63f280: sub edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63f283: je 0x63f2d4
  if ((fa==fb)) goto L_0063f2d4;
  // 0x63f285: sub edx, 0xb
  { uint32_t a=edx, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63f288: jne 0x63f2a0
  if ((fa!=fb)) goto L_0063f2a0;
L_0063f28a:;
  // 0x63f28a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0063f28c:;
  // 0x63f28c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0063f28d:;
  // 0x63f28d: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x63f28f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63f291: or dword ptr [ebp - 4], edx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63f294: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f295: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f296: cmp ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f299: jb 0x63f268
  if ((fa<fb)) goto L_0063f268;
  // 0x63f29b: cmp byte ptr [edi], 0
  { uint32_t a=R8((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f29e: je 0x63f2d9
  if ((fa==fb)) goto L_0063f2d9;
L_0063f2a0:;
  // 0x63f2a0: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f2a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f2a4: push 0x69ef58
  { uint32_t v=0x69ef58u; esp-=4; W32(esp,v); }
  // 0x63f2a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f2aa: call 0x63e952
  esp-=4; W32(esp,0x63f2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f2af: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63f2b2: mov dword ptr [esi + 0x98], 1
  W32((uint32_t)(esi+0x98u),0x1u);
  // 0x63f2bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f2be: jmp 0x63f2e3
  goto L_0063f2e3;
L_0063f2c0:;
  // 0x63f2c0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0063f2c2:;
  // 0x63f2c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f2c3: jmp 0x63f28c
  goto L_0063f28c;
L_0063f2c5:;
  // 0x63f2c5: sub edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63f2c8: je 0x63f28a
  if ((fa==fb)) goto L_0063f28a;
  // 0x63f2ca: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f2cb: je 0x63f2d4
  if (zf) goto L_0063f2d4;
  // 0x63f2cd: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f2ce: jne 0x63f2a0
  if (!zf) goto L_0063f2a0;
L_0063f2d0:;
  // 0x63f2d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63f2d2: jmp 0x63f2c2
  goto L_0063f2c2;
L_0063f2d4:;
  // 0x63f2d4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63f2d6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63f2d7: jmp 0x63f28c
  goto L_0063f28c;
L_0063f2d9:;
  // 0x63f2d9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f2dc: jmp 0x63f2e3
  goto L_0063f2e3;
L_0063f2de:;
  // 0x63f2de: mov eax, 0xe40000
  eax=(uint32_t)(0xe40000u);
L_0063f2e3:;
  // 0x63f2e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f2e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f2e5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63f2e6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f2e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f2e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f2ea: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f2ec: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63f2ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f2f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f2f1: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f2f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f2f5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x63f2f7: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x63f2fa: jmp 0x63f30b
  goto L_0063f30b;
L_0063f2fc:;
  // 0x63f2fc: movsx eax, byte ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x63f2ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f300: call 0x664080
  esp-=4; W32(esp,0x63f305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f305: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f307: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f308: je 0x63f313
  if ((fr==0)) goto L_0063f313;
  // 0x63f30a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0063f30b:;
  // 0x63f30b: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f30e: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x63f311: jne 0x63f2fc
  if ((fa!=fb)) goto L_0063f2fc;
L_0063f313:;
  // 0x63f313: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f316: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x63f318: je 0x63f32e
  if ((fa==fb)) goto L_0063f32e;
L_0063f31a:;
  // 0x63f31a: movsx eax, byte ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx)));
  // 0x63f31d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f31e: call 0x664133
  esp-=4; W32(esp,0x63f323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f323: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f325: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f326: je 0x63f32e
  if ((fr==0)) goto L_0063f32e;
  // 0x63f328: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f329: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f32c: jne 0x63f31a
  if ((fa!=fb)) goto L_0063f31a;
L_0063f32e:;
  // 0x63f32e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f330: cmp byte ptr [esi], al
  { uint32_t a=R8((uint32_t)(esi)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f332: mov dword ptr [ebp - 0x18], 1
  W32((uint32_t)(ebp+0xffffffe8u),0x1u);
  // 0x63f339: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x63f33c: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63f33f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f341: cmp dword ptr [edi + 0xac], eax
  { uint32_t a=R32((uint32_t)(edi+0xacu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f347: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63f34a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x63f34d: je 0x63f401
  if ((fa==fb)) goto L_0063f401;
  // 0x63f353: cmp byte ptr [ebx], 0x5f
  { uint32_t a=R8((uint32_t)(ebx)), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f356: jne 0x63f401
  if ((fa!=fb)) goto L_0063f401;
  // 0x63f35c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63f35e: mov edi, 0x69f018
  edi=(uint32_t)(0x69f018u);
  // 0x63f363: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f365: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f366: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f368: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f36a: jne 0x63f37b
  if (!zf) goto L_0063f37b;
  // 0x63f36c: mov dword ptr [ebp - 8], 0x2000000
  W32((uint32_t)(ebp+0xfffffff8u),0x2000000u);
  // 0x63f373: add ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63f376: jmp 0x63f401
  goto L_0063f401;
L_0063f37b:;
  // 0x63f37b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63f37d: mov edi, 0x69f010
  edi=(uint32_t)(0x69f010u);
  // 0x63f382: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f384: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f385: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f387: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f389: jne 0x63f397
  if (!zf) goto L_0063f397;
  // 0x63f38b: mov dword ptr [ebp - 8], 0x4000000
  W32((uint32_t)(ebp+0xfffffff8u),0x4000000u);
  // 0x63f392: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x63f395: jmp 0x63f401
  goto L_0063f401;
L_0063f397:;
  // 0x63f397: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63f399: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x63f39a: mov edi, 0x69f00c
  edi=(uint32_t)(0x69f00cu);
  // 0x63f39f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f3a1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f3a3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f3a5: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f3a7: jne 0x63f3b2
  if (!zf) goto L_0063f3b2;
  // 0x63f3a9: mov dword ptr [ebp - 8], 0x7000000
  W32((uint32_t)(ebp+0xfffffff8u),0x7000000u);
  // 0x63f3b0: jmp 0x63f3fe
  goto L_0063f3fe;
L_0063f3b2:;
  // 0x63f3b2: mov edi, 0x69f008
  edi=(uint32_t)(0x69f008u);
  // 0x63f3b7: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f3b9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f3bb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f3bd: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f3bf: je 0x63f3f7
  if (zf) goto L_0063f3f7;
  // 0x63f3c1: mov edi, 0x69f004
  edi=(uint32_t)(0x69f004u);
  // 0x63f3c6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f3c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f3ca: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f3cc: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f3ce: je 0x63f3f7
  if (zf) goto L_0063f3f7;
  // 0x63f3d0: mov edi, 0x69f000
  edi=(uint32_t)(0x69f000u);
  // 0x63f3d5: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f3d7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f3d9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f3db: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f3dd: je 0x63f3ee
  if (zf) goto L_0063f3ee;
  // 0x63f3df: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f3e1: mov edi, 0x69effc
  edi=(uint32_t)(0x69effcu);
  // 0x63f3e6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63f3e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f3ea: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f3ec: jne 0x63f401
  if (!zf) goto L_0063f401;
L_0063f3ee:;
  // 0x63f3ee: mov dword ptr [ebp - 8], 0xa000000
  W32((uint32_t)(ebp+0xfffffff8u),0xa000000u);
  // 0x63f3f5: jmp 0x63f3fe
  goto L_0063f3fe;
L_0063f3f7:;
  // 0x63f3f7: mov dword ptr [ebp - 8], 0x9000000
  W32((uint32_t)(ebp+0xfffffff8u),0x9000000u);
L_0063f3fe:;
  // 0x63f3fe: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0063f401:;
  // 0x63f401: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f405: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63f408: je 0x63f41f
  if ((fa==fb)) goto L_0063f41f;
  // 0x63f40a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f40b: call 0x6643e8
  esp-=4; W32(esp,0x63f410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006643e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f410: test eax, 0xffffe000
  { uint32_t r=eax&0xffffe000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f415: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f416: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63f419: je 0x63f41f
  if ((fr==0)) goto L_0063f41f;
  // 0x63f41b: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_0063f41f:;
  // 0x63f41f: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f422: jne 0x63f628
  if ((fa!=fb)) goto L_0063f628;
  // 0x63f428: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f42a: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f42d: je 0x63f628
  if ((fa==fb)) goto L_0063f628;
  // 0x63f433: cmp dword ptr [ebp + 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f436: jne 0x63f605
  if ((fa!=fb)) goto L_0063f605;
  // 0x63f43c: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x63f43e: and byte ptr [esi], al
  { uint32_t r=R8((uint32_t)(esi))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x63f440: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f443: mov byte ptr [ebp + 0x13], cl
  W8((uint32_t)(ebp+0x13u),(ecx&0xffu));
  // 0x63f446: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63f449: cmp dword ptr [ecx + 0xac], eax
  { uint32_t a=R32((uint32_t)(ecx+0xacu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f44f: je 0x63f4dd
  if ((fa==fb)) goto L_0063f4dd;
  // 0x63f455: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63f457: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x63f458: mov edi, 0x69eff8
  edi=(uint32_t)(0x69eff8u);
  // 0x63f45d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f45f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f461: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f463: jne 0x63f475
  if (!zf) goto L_0063f475;
  // 0x63f465: cmp dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f468: je 0x63f475
  if ((fa==fb)) goto L_0063f475;
  // 0x63f46a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f46d: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f470: jmp 0x63f554
  goto L_0063f554;
L_0063f475:;
  // 0x63f475: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f478: mov edi, 0x69eff4
  edi=(uint32_t)(0x69eff4u);
  // 0x63f47d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f47f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f481: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f483: jne 0x63f495
  if (!zf) goto L_0063f495;
  // 0x63f485: cmp dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f488: je 0x63f495
  if ((fa==fb)) goto L_0063f495;
  // 0x63f48a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f48d: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f490: jmp 0x63f683
  goto L_0063f683;
L_0063f495:;
  // 0x63f495: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f498: mov edi, 0x69eff0
  edi=(uint32_t)(0x69eff0u);
  // 0x63f49d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f49f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63f4a1: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f4a3: jne 0x63f4b5
  if (!zf) goto L_0063f4b5;
  // 0x63f4a5: cmp dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f4a8: je 0x63f4b5
  if ((fa==fb)) goto L_0063f4b5;
  // 0x63f4aa: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f4ad: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f4b0: jmp 0x63f621
  goto L_0063f621;
L_0063f4b5:;
  // 0x63f4b5: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f4b8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f4ba: mov edi, 0x69efec
  edi=(uint32_t)(0x69efecu);
  // 0x63f4bf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f4c1: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f4c3: jne 0x63f5fb
  if (!zf) goto L_0063f5fb;
  // 0x63f4c9: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f4cc: je 0x63f5fb
  if ((fa==fb)) goto L_0063f5fb;
  // 0x63f4d2: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f4d5: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f4d8: jmp 0x63f5ad
  goto L_0063f5ad;
L_0063f4dd:;
  // 0x63f4dd: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63f4e0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63f4e2: mov edi, 0x69efe4
  edi=(uint32_t)(0x69efe4u);
  // 0x63f4e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f4e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f4ea: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f4ec: jne 0x63f4fc
  if (!zf) goto L_0063f4fc;
  // 0x63f4ee: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f4f0: jne 0x63f4fc
  if ((fr!=0)) goto L_0063f4fc;
  // 0x63f4f2: mov eax, 0x40000000
  eax=(uint32_t)(0x40000000u);
  // 0x63f4f7: jmp 0x63f683
  goto L_0063f683;
L_0063f4fc:;
  // 0x63f4fc: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f4ff: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63f501: mov edi, 0x69efdc
  edi=(uint32_t)(0x69efdcu);
  // 0x63f506: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f507: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f509: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f50b: jne 0x63f51b
  if (!zf) goto L_0063f51b;
  // 0x63f50d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f50f: jne 0x63f51b
  if ((fr!=0)) goto L_0063f51b;
  // 0x63f511: mov eax, 0x40000002
  eax=(uint32_t)(0x40000002u);
  // 0x63f516: jmp 0x63f683
  goto L_0063f683;
L_0063f51b:;
  // 0x63f51b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f51e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63f520: mov edi, 0x69efd4
  edi=(uint32_t)(0x69efd4u);
  // 0x63f525: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f526: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f528: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f52a: jne 0x63f53a
  if (!zf) goto L_0063f53a;
  // 0x63f52c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f52e: jne 0x63f53a
  if ((fr!=0)) goto L_0063f53a;
  // 0x63f530: mov eax, 0x40000001
  eax=(uint32_t)(0x40000001u);
  // 0x63f535: jmp 0x63f683
  goto L_0063f683;
L_0063f53a:;
  // 0x63f53a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f53d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63f53f: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x63f540: mov edi, 0x69eff8
  edi=(uint32_t)(0x69eff8u);
  // 0x63f545: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f547: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f549: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f54b: jne 0x63f55e
  if (!zf) goto L_0063f55e;
  // 0x63f54d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f54f: je 0x63f55e
  if ((fr==0)) goto L_0063f55e;
  // 0x63f551: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_0063f554:;
  // 0x63f554: or eax, 0x10000000
  { uint32_t r=eax|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f559: jmp 0x63f683
  goto L_0063f683;
L_0063f55e:;
  // 0x63f55e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f561: mov edi, 0x69eff4
  edi=(uint32_t)(0x69eff4u);
  // 0x63f566: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f568: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f56a: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f56c: jne 0x63f57a
  if (!zf) goto L_0063f57a;
  // 0x63f56e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f570: je 0x63f57a
  if ((fr==0)) goto L_0063f57a;
  // 0x63f572: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f575: jmp 0x63f683
  goto L_0063f683;
L_0063f57a:;
  // 0x63f57a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f57d: mov edi, 0x69eff0
  edi=(uint32_t)(0x69eff0u);
  // 0x63f582: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f584: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63f586: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f588: jne 0x63f596
  if (!zf) goto L_0063f596;
  // 0x63f58a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f58c: je 0x63f596
  if ((fr==0)) goto L_0063f596;
  // 0x63f58e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f591: jmp 0x63f621
  goto L_0063f621;
L_0063f596:;
  // 0x63f596: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f599: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f59b: mov edi, 0x69efd0
  edi=(uint32_t)(0x69efd0u);
  // 0x63f5a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5a2: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f5a4: jne 0x63f5b7
  if (!zf) goto L_0063f5b7;
  // 0x63f5a6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f5a8: je 0x63f5b7
  if ((fr==0)) goto L_0063f5b7;
  // 0x63f5aa: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_0063f5ad:;
  // 0x63f5ad: or eax, 0x30000000
  { uint32_t r=eax|0x30000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5b2: jmp 0x63f683
  goto L_0063f683;
L_0063f5b7:;
  // 0x63f5b7: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f5ba: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f5bc: mov edi, 0x69efcc
  edi=(uint32_t)(0x69efccu);
  // 0x63f5c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f5c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5c4: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f5c6: jne 0x63f5d9
  if (!zf) goto L_0063f5d9;
  // 0x63f5c8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f5ca: je 0x63f5d9
  if ((fr==0)) goto L_0063f5d9;
  // 0x63f5cc: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f5cf: or eax, 0x50000000
  { uint32_t r=eax|0x50000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5d4: jmp 0x63f683
  goto L_0063f683;
L_0063f5d9:;
  // 0x63f5d9: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f5dc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63f5de: mov edi, 0x69efc8
  edi=(uint32_t)(0x69efc8u);
  // 0x63f5e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f5e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5e6: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f5e8: jne 0x63f5fb
  if (!zf) goto L_0063f5fb;
  // 0x63f5ea: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f5ec: je 0x63f5fb
  if ((fr==0)) goto L_0063f5fb;
  // 0x63f5ee: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f5f1: or eax, 0x60000000
  { uint32_t r=eax|0x60000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f5f6: jmp 0x63f683
  goto L_0063f683;
L_0063f5fb:;
  // 0x63f5fb: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63f5fe: mov cl, byte ptr [ebp + 0x13]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x13u)))&0xffu);
  // 0x63f601: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x63f603: jmp 0x63f62e
  goto L_0063f62e;
L_0063f605:;
  // 0x63f605: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63f608: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63f60a: mov edi, 0x69eff0
  edi=(uint32_t)(0x69eff0u);
  // 0x63f60f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f610: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f612: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63f614: jne 0x63f628
  if (!zf) goto L_0063f628;
  // 0x63f616: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f619: jne 0x63f628
  if ((fa!=fb)) goto L_0063f628;
  // 0x63f61b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63f61e: or eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063f621:;
  // 0x63f621: or eax, 0x20000000
  { uint32_t r=eax|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f626: jmp 0x63f683
  goto L_0063f683;
L_0063f628:;
  // 0x63f628: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f62c: jne 0x63f643
  if ((fa!=fb)) goto L_0063f643;
L_0063f62e:;
  // 0x63f62e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63f631: push 0x69efb0
  { uint32_t v=0x69efb0u; esp-=4; W32(esp,v); }
  // 0x63f636: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63f639: call 0x63e952
  esp-=4; W32(esp,0x63f63eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f63e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63f641: jmp 0x63f674
  goto L_0063f674;
L_0063f643:;
  // 0x63f643: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63f646: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f649: je 0x63f65b
  if ((fr==0)) goto L_0063f65b;
  // 0x63f64b: and eax, 0x1fff
  { uint32_t r=eax&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f650: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f651: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63f654: push 0x69ef8c
  { uint32_t v=0x69ef8cu; esp-=4; W32(esp,v); }
  // 0x63f659: jmp 0x63f669
  goto L_0063f669;
L_0063f65b:;
  // 0x63f65b: and eax, 0x1fff
  { uint32_t r=eax&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f660: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f661: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63f664: push 0x69ef70
  { uint32_t v=0x69ef70u; esp-=4; W32(esp,v); }
L_0063f669:;
  // 0x63f669: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x63f66c: call 0x63e952
  esp-=4; W32(esp,0x63f671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f671: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0063f674:;
  // 0x63f674: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63f677: mov dword ptr [eax + 0x98], 1
  W32((uint32_t)(eax+0x98u),0x1u);
  // 0x63f681: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063f683:;
  // 0x63f683: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f684: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f685: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63f686: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63f687: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f68a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f68a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f68b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f68c: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63f690: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63f692: and eax, 0x70000000
  { uint32_t r=eax&0x70000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f697: cmp eax, 0x20000000
  { uint32_t a=eax, b=0x20000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f69c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63f69e: jne 0x63f6a8
  if ((fa!=fb)) goto L_0063f6a8;
  // 0x63f6a0: test edi, 0x2000
  { uint32_t r=edi&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f6a6: je 0x63f6c1
  if ((fr==0)) goto L_0063f6c1;
L_0063f6a8:;
  // 0x63f6a8: push 0x69f020
  { uint32_t v=0x69f020u; esp-=4; W32(esp,v); }
  // 0x63f6ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f6ae: call 0x63e952
  esp-=4; W32(esp,0x63f6b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f6b3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f6b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f6b5: mov dword ptr [esi + 0x98], 1
  W32((uint32_t)(esi+0x98u),0x1u);
  // 0x63f6bf: jmp 0x63f72e
  goto L_0063f72e;
L_0063f6c1:;
  // 0x63f6c1: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f6c8: je 0x63f6e5
  if ((fa==fb)) goto L_0063f6e5;
  // 0x63f6ca: add dword ptr [esi + 0x9c], 0x18
  { uint32_t a=R32((uint32_t)(esi+0x9cu)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x9cu),r); }
  // 0x63f6d1: add esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63f6d4: push 0x51
  { uint32_t v=0x51u; esp-=4; W32(esp,v); }
  // 0x63f6d6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f6d8: call 0x649251
  esp-=4; W32(esp,0x63f6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f6dd: or edi, 0xf0000
  { uint32_t r=edi|0xf0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63f6e3: jmp 0x63f6fb
  goto L_0063f6fb;
L_0063f6e5:;
  // 0x63f6e5: add dword ptr [esi + 0x9c], 0x14
  { uint32_t a=R32((uint32_t)(esi+0x9cu)), b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x9cu),r); }
  // 0x63f6ec: and edi, 0x1fff
  { uint32_t r=edi&0x1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63f6f2: add esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63f6f5: or edi, 0x82000000
  { uint32_t r=edi|0x82000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0063f6fb:;
  // 0x63f6fb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f6fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f6fe: call 0x649251
  esp-=4; W32(esp,0x63f703u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f703: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x63f707: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x63f709: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f70b: call 0x649251
  esp-=4; W32(esp,0x63f710u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f710: push dword ptr [edi + 4]
  { uint32_t v=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,v); }
  // 0x63f713: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f715: call 0x649251
  esp-=4; W32(esp,0x63f71au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f71a: push dword ptr [edi + 8]
  { uint32_t v=R32((uint32_t)(edi+0x8u)); esp-=4; W32(esp,v); }
  // 0x63f71d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f71f: call 0x649251
  esp-=4; W32(esp,0x63f724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f724: push dword ptr [edi + 0xc]
  { uint32_t v=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,v); }
  // 0x63f727: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f729: call 0x649251
  esp-=4; W32(esp,0x63f72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063f72e:;
  // 0x63f72e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f72f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f730: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f733(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f733: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f734: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f736: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f737: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f738: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f739: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63f73b: cmp dword ptr [ebx + 0xb0], 0
  { uint32_t a=R32((uint32_t)(ebx+0xb0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f742: je 0x63f806
  if ((fa==fb)) goto L_0063f806;
  // 0x63f748: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f749: mov esi, dword ptr [ebx + 0xb8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xb8u)));
  // 0x63f74f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f750: mov edi, dword ptr [ebx + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xc4u)));
  // 0x63f756: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63f758: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x63f75b: shl eax, 0xe
  { uint32_t n=0xeu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63f75e: and eax, 0xffff0000
  { uint32_t r=eax&0xffff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f763: add eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63f768: and eax, 0x7fff0000
  { uint32_t r=eax&0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f76d: or eax, 0xfffe
  { uint32_t r=eax|0xfffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f772: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f775: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f776: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x63f779: call 0x649251
  esp-=4; W32(esp,0x63f77eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f77e: push 0x54584554
  { uint32_t v=0x54584554u; esp-=4; W32(esp,v); }
  // 0x63f783: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f786: call 0x649251
  esp-=4; W32(esp,0x63f78bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f78b: add dword ptr [ebx + 0xa0], 8
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f792: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f795: jb 0x63f7be
  if ((fa<fb)) goto L_0063f7be;
  // 0x63f797: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63f799: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63f79c: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0063f79f:;
  // 0x63f79f: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x63f7a1: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f7a4: call 0x649251
  esp-=4; W32(esp,0x63f7a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f7a9: add dword ptr [ebx + 0xa0], 4
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f7b0: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63f7b3: sub edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63f7b6: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63f7b9: jne 0x63f79f
  if (!zf) goto L_0063f79f;
  // 0x63f7bb: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
L_0063f7be:;
  // 0x63f7be: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f7c0: je 0x63f7ee
  if ((fr==0)) goto L_0063f7ee;
  // 0x63f7c2: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63f7c6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63f7c8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63f7ca: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63f7cd: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63f7d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63f7d2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f7d4: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f7d7: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63f7d9: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63f7dc: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f7df: call 0x649251
  esp-=4; W32(esp,0x63f7e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f7e4: add dword ptr [ebx + 0xa0], 4
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f7eb: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0063f7ee:;
  // 0x63f7ee: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f7f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f7f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63f7f3: jne 0x63f806
  if ((fa!=fb)) goto L_0063f806;
  // 0x63f7f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63f7f7: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f7fa: call 0x649251
  esp-=4; W32(esp,0x63f7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f7ff: add dword ptr [ebx + 0xa0], 4
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
L_0063f806:;
  // 0x63f806: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63f807: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63f808: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f809(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f809: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f80a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f80c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f80d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63f80e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f80f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63f811: cmp dword ptr [ebx + 0xb0], 0
  { uint32_t a=R32((uint32_t)(ebx+0xb0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f818: mov eax, dword ptr [ebx + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1d0u)));
  // 0x63f81e: mov dword ptr [ebx + 0x3dc], eax
  W32((uint32_t)(ebx+0x3dcu),eax);
  // 0x63f824: jne 0x63f831
  if ((fa!=fb)) goto L_0063f831;
  // 0x63f826: mov dword ptr [ebx + 0x2d4], eax
  W32((uint32_t)(ebx+0x2d4u),eax);
  // 0x63f82c: jmp 0x63f97d
  goto L_0063f97d;
L_0063f831:;
  // 0x63f831: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f832: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f833: lea edi, [ebx + 0x1d4]
  edi=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63f839: lea esi, [ebx + 0x2d8]
  esi=(uint32_t)((uint32_t)(ebx+0x2d8u));
L_0063f83f:;
  // 0x63f83f: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x63f841: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x63f843: cmp cl, byte ptr [edi]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f845: jne 0x63f861
  if ((fa!=fb)) goto L_0063f861;
  // 0x63f847: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f849: je 0x63f85d
  if ((fr==0)) goto L_0063f85d;
  // 0x63f84b: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x63f84e: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x63f850: cmp cl, byte ptr [edi + 1]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f853: jne 0x63f861
  if ((fa!=fb)) goto L_0063f861;
  // 0x63f855: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63f856: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63f857: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63f858: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63f859: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f85b: jne 0x63f83f
  if ((fr!=0)) goto L_0063f83f;
L_0063f85d:;
  // 0x63f85d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f85f: jmp 0x63f866
  goto L_0063f866;
L_0063f861:;
  // 0x63f861: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63f863: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0063f866:;
  // 0x63f866: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f868: je 0x63f932
  if ((fr==0)) goto L_0063f932;
  // 0x63f86e: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63f874: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63f877: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
L_0063f87a:;
  // 0x63f87a: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63f87c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f87d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f87f: jne 0x63f87a
  if ((fr!=0)) goto L_0063f87a;
  // 0x63f881: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63f883: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x63f886: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x63f889: shl eax, 0xe
  { uint32_t n=0xeu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63f88c: and eax, 0xffff0000
  { uint32_t r=eax&0xffff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f891: add eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63f896: and eax, 0x7fff0000
  { uint32_t r=eax&0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f89b: or eax, 0xfffe
  { uint32_t r=eax|0xfffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f8a0: lea esi, [ebx + 0x74]
  esi=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f8a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f8a4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f8a6: call 0x649251
  esp-=4; W32(esp,0x63f8abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f8ab: push 0x454c4946
  { uint32_t v=0x454c4946u; esp-=4; W32(esp,v); }
  // 0x63f8b0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f8b2: call 0x649251
  esp-=4; W32(esp,0x63f8b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f8b7: add dword ptr [ebx + 0xa0], 8
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f8be: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f8c1: jb 0x63f8ea
  if ((fa<fb)) goto L_0063f8ea;
  // 0x63f8c3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x63f8c5: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63f8c8: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0063f8cb:;
  // 0x63f8cb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f8ce: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x63f8d0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f8d2: call 0x649251
  esp-=4; W32(esp,0x63f8d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f8d7: add dword ptr [ebx + 0xa0], 4
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f8de: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63f8e2: sub edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63f8e5: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63f8e8: jne 0x63f8cb
  if (!zf) goto L_0063f8cb;
L_0063f8ea:;
  // 0x63f8ea: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f8ec: je 0x63f91a
  if ((fr==0)) goto L_0063f91a;
  // 0x63f8ee: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63f8f2: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63f8f5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63f8f7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63f8f9: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63f8fc: lea edi, [ebp - 8]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63f8ff: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63f901: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63f903: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63f906: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63f908: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x63f90b: lea ecx, [ebx + 0x74]
  ecx=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f90e: call 0x649251
  esp-=4; W32(esp,0x63f913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f913: add dword ptr [ebx + 0xa0], 4
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
L_0063f91a:;
  // 0x63f91a: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63f920: lea edx, [ebx + 0x2d8]
  edx=(uint32_t)((uint32_t)(ebx+0x2d8u));
  // 0x63f926: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0063f928:;
  // 0x63f928: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63f92a: mov byte ptr [edx + eax], cl
  W8((uint32_t)(edx+eax),(ecx&0xffu));
  // 0x63f92d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f92e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63f930: jne 0x63f928
  if ((fr!=0)) goto L_0063f928;
L_0063f932:;
  // 0x63f932: mov eax, dword ptr [ebx + 0x2d4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2d4u)));
  // 0x63f938: cmp eax, dword ptr [ebx + 0x1d0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1d0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f93e: je 0x63f97b
  if ((fa==fb)) goto L_0063f97b;
  // 0x63f940: lea esi, [ebx + 0x74]
  esi=(uint32_t)((uint32_t)(ebx+0x74u));
  // 0x63f943: push 0x2fffe
  { uint32_t v=0x2fffeu; esp-=4; W32(esp,v); }
  // 0x63f948: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f94a: call 0x649251
  esp-=4; W32(esp,0x63f94fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f94f: push 0x454e494c
  { uint32_t v=0x454e494cu; esp-=4; W32(esp,v); }
  // 0x63f954: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f956: call 0x649251
  esp-=4; W32(esp,0x63f95bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f95b: push dword ptr [ebx + 0x1d0]
  { uint32_t v=R32((uint32_t)(ebx+0x1d0u)); esp-=4; W32(esp,v); }
  // 0x63f961: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63f963: call 0x649251
  esp-=4; W32(esp,0x63f968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f968: mov eax, dword ptr [ebx + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1d0u)));
  // 0x63f96e: add dword ptr [ebx + 0xa0], 0xc
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xa0u),r); }
  // 0x63f975: mov dword ptr [ebx + 0x2d4], eax
  W32((uint32_t)(ebx+0x2d4u),eax);
L_0063f97b:;
  // 0x63f97b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63f97c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063f97d:;
  // 0x63f97d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63f97e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63f97f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063f980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63f980: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63f981: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63f983: sub esp, 0x110
  { uint32_t a=esp, b=0x110u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63f989: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63f98a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63f98b: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63f98d: and dword ptr [ebx + 0x3d8], 0
  { uint32_t r=R32((uint32_t)(ebx+0x3d8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x3d8u),r); }
  // 0x63f994: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63f995: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063f99a:;
  // 0x63f99a: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63f9a0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63f9a2: cmp cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f9a5: mov byte ptr [ebp - 9], cl
  W8((uint32_t)(ebp+0xfffffff7u),(ecx&0xffu));
  // 0x63f9a8: jne 0x63f9c2
  if ((fa!=fb)) goto L_0063f9c2;
  // 0x63f9aa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f9ab: inc dword ptr [ebx + 0x1d0]
  { uint32_t r=(R32((uint32_t)(ebx+0x1d0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x1d0u),r); }
  // 0x63f9b1: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63f9b7: mov dword ptr [ebx + 0xbc], eax
  W32((uint32_t)(ebx+0xbcu),eax);
  // 0x63f9bd: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063f9c2:;
  // 0x63f9c2: movsx eax, cl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x63f9c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63f9c6: call 0x6641ac
  esp-=4; W32(esp,0x63f9cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63f9cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63f9cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63f9ce: je 0x63f9db
  if ((fr==0)) goto L_0063f9db;
  // 0x63f9d0: inc dword ptr [ebx + 0xc0]
  { uint32_t r=(R32((uint32_t)(ebx+0xc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xc0u),r); }
  // 0x63f9d6: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063f9db:;
  // 0x63f9db: mov dl, byte ptr [ebp - 9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff7u)))&0xffu);
  // 0x63f9de: cmp dl, 0x23
  { uint32_t a=(edx&0xffu), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f9e1: jne 0x63fb85
  if ((fa!=fb)) goto L_0063fb85;
  // 0x63f9e7: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63f9ed: cmp eax, dword ptr [ebx + 0xbc]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xbcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63f9f3: jne 0x63fc87
  if ((fa!=fb)) goto L_0063fc87;
  // 0x63f9f9: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63f9fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63f9fd: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa03: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fa09: jae 0x63fa21
  if ((fa>=fb)) goto L_0063fa21;
L_0063fa0b:;
  // 0x63fa0b: cmp byte ptr [eax], 0xa
  { uint32_t a=R8((uint32_t)(eax)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa0e: je 0x63fa21
  if ((fa==fb)) goto L_0063fa21;
  // 0x63fa10: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fa11: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fa13: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fa19: cmp ecx, dword ptr [ebx + 0xc4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa1f: jb 0x63fa0b
  if ((fa<fb)) goto L_0063fa0b;
L_0063fa21:;
  // 0x63fa21: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fa23: sub ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63fa26: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa29: jle 0x63fb7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063fb7b;
  // 0x63fa2f: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa32: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63fa34: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fa35: mov edi, 0x69f08c
  edi=(uint32_t)(0x69f08cu);
  // 0x63fa3a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63fa3c: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63fa3e: jne 0x63fb7b
  if (!zf) goto L_0063fb7b;
  // 0x63fa44: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa47: jae 0x63fa7e
  if ((fa>=fb)) goto L_0063fa7e;
L_0063fa49:;
  // 0x63fa49: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa4c: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x63fa4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fa50: call 0x6641ac
  esp-=4; W32(esp,0x63fa55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fa55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fa57: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fa58: jne 0x63fa7e
  if ((fr!=0)) goto L_0063fa7e;
  // 0x63fa5a: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63fa5d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa60: cmp eax, dword ptr [ebx + 0xc0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa66: jb 0x63fa49
  if ((fa<fb)) goto L_0063fa49;
  // 0x63fa68: jmp 0x63fa7e
  goto L_0063fa7e;
L_0063fa6a:;
  // 0x63fa6a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa6d: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x63fa70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fa71: call 0x6641ac
  esp-=4; W32(esp,0x63fa76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fa76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fa78: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fa79: je 0x63fa89
  if ((fr==0)) goto L_0063fa89;
  // 0x63fa7b: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_0063fa7e:;
  // 0x63fa7e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa81: cmp eax, dword ptr [ebx + 0xc0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fa87: jb 0x63fa6a
  if ((fa<fb)) goto L_0063fa6a;
L_0063fa89:;
  // 0x63fa89: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa8c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63fa8e: jmp 0x63faa7
  goto L_0063faa7;
L_0063fa90:;
  // 0x63fa90: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fa93: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x63fa96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fa97: call 0x6641ac
  esp-=4; W32(esp,0x63fa9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fa9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fa9e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fa9f: jne 0x63faaf
  if ((fr!=0)) goto L_0063faaf;
  // 0x63faa1: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63faa4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_0063faa7:;
  // 0x63faa7: cmp eax, dword ptr [ebx + 0xc0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63faad: jb 0x63fa90
  if ((fa<fb)) goto L_0063fa90;
L_0063faaf:;
  // 0x63faaf: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63fab2: mov edx, dword ptr [ebx + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fab8: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63faba: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fabc: jae 0x63facc
  if ((fa>=fb)) goto L_0063facc;
L_0063fabe:;
  // 0x63fabe: cmp byte ptr [eax], 0x22
  { uint32_t a=R8((uint32_t)(eax)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fac1: je 0x63facc
  if ((fa==fb)) goto L_0063facc;
  // 0x63fac3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fac4: cmp eax, dword ptr [ebx + 0xc0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63faca: jb 0x63fabe
  if ((fa<fb)) goto L_0063fabe;
L_0063facc:;
  // 0x63facc: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63face: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63fad1: jae 0x63fae6
  if ((fa>=fb)) goto L_0063fae6;
  // 0x63fad3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fad4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fad6: jae 0x63fae6
  if ((fa>=fb)) goto L_0063fae6;
L_0063fad8:;
  // 0x63fad8: cmp byte ptr [eax], 0x22
  { uint32_t a=R8((uint32_t)(eax)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fadb: je 0x63fae6
  if ((fa==fb)) goto L_0063fae6;
  // 0x63fadd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fade: cmp eax, dword ptr [ebx + 0xc0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fae4: jb 0x63fad8
  if ((fa<fb)) goto L_0063fad8;
L_0063fae6:;
  // 0x63fae6: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x63fae9: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63faec: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63faee: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63faf1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63faf3: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x63faf8: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fafa: jb 0x63fb01
  if ((fa<fb)) goto L_0063fb01;
  // 0x63fafc: mov edx, 0xff
  edx=(uint32_t)(0xffu);
L_0063fb01:;
  // 0x63fb01: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb04: jb 0x63fb0d
  if ((fa<fb)) goto L_0063fb0d;
  // 0x63fb06: mov dword ptr [ebp - 4], 0xff
  W32((uint32_t)(ebp+0xfffffffcu),0xffu);
L_0063fb0d:;
  // 0x63fb0d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fb0f: je 0x63fb43
  if ((fr==0)) goto L_0063fb43;
  // 0x63fb11: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x63fb13: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63fb15: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63fb18: lea edi, [ebp - 0x110]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x63fb1e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63fb20: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fb22: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63fb25: lea eax, [ebp - 0x110]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x63fb2b: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63fb2d: and byte ptr [ebp + edx - 0x110], 0
  { uint32_t r=R8((uint32_t)(ebp+edx+0xfffffef0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+edx+0xfffffef0u),r); }
  // 0x63fb35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fb36: call 0x6643e8
  esp-=4; W32(esp,0x63fb3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006643e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fb3b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fb3c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fb3d: mov dword ptr [ebx + 0x1d0], eax
  W32((uint32_t)(ebx+0x1d0u),eax);
L_0063fb43:;
  // 0x63fb43: cmp dword ptr [ebp - 4], 1
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb47: jbe 0x63fc4e
  if ((fa<=fb)) goto L_0063fc4e;
  // 0x63fb4d: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63fb50: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63fb51: lea eax, [ebx + 0x1d4]
  eax=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x63fb57: jmp 0x63fb6e
  goto L_0063fb6e;
L_0063fb59:;
  // 0x63fb59: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x63fb5b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63fb5c: cmp cl, 0x5c
  { uint32_t a=(ecx&0xffu), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb5f: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x63fb61: jne 0x63fb6d
  if ((fa!=fb)) goto L_0063fb6d;
  // 0x63fb63: cmp esi, dword ptr [ebp - 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb66: jae 0x63fb6d
  if ((fa>=fb)) goto L_0063fb6d;
  // 0x63fb68: cmp byte ptr [esi], cl
  { uint32_t a=R8((uint32_t)(esi)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb6a: jne 0x63fb6d
  if ((fa!=fb)) goto L_0063fb6d;
  // 0x63fb6c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0063fb6d:;
  // 0x63fb6d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063fb6e:;
  // 0x63fb6e: cmp esi, dword ptr [ebp - 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb71: jb 0x63fb59
  if ((fa<fb)) goto L_0063fb59;
  // 0x63fb73: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x63fb76: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063fb7b:;
  // 0x63fb7b: push 0x69f060
  { uint32_t v=0x69f060u; esp-=4; W32(esp,v); }
  // 0x63fb80: jmp 0x63fc11
  goto L_0063fc11;
L_0063fb85:;
  // 0x63fb85: cmp dl, 0x3b
  { uint32_t a=(edx&0xffu), b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb88: je 0x63fc24
  if ((fa==fb)) goto L_0063fc24;
  // 0x63fb8e: cmp dl, 0x2f
  { uint32_t a=(edx&0xffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fb91: jne 0x63fc87
  if ((fa!=fb)) goto L_0063fc87;
  // 0x63fb97: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fb9d: mov esi, dword ptr [ebx + 0xc4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xc4u)));
  // 0x63fba3: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x63fba6: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fba8: jae 0x63fc87
  if ((fa>=fb)) goto L_0063fc87;
  // 0x63fbae: cmp byte ptr [ecx], dl
  { uint32_t a=R8((uint32_t)(ecx)), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbb0: je 0x63fc24
  if ((fa==fb)) goto L_0063fc24;
  // 0x63fbb2: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbb4: jae 0x63fc87
  if ((fa>=fb)) goto L_0063fc87;
  // 0x63fbba: cmp byte ptr [ecx], 0x2a
  { uint32_t a=R8((uint32_t)(ecx)), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbbd: jne 0x63fc87
  if ((fa!=fb)) goto L_0063fc87;
  // 0x63fbc3: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63fbc6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbc8: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fbce: jae 0x63fc0c
  if ((fa>=fb)) goto L_0063fc0c;
L_0063fbd0:;
  // 0x63fbd0: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fbd6: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63fbd8: cmp dl, 0x2a
  { uint32_t a=(edx&0xffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbdb: jne 0x63fbe9
  if ((fa!=fb)) goto L_0063fbe9;
  // 0x63fbdd: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x63fbe0: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbe2: jae 0x63fbe9
  if ((fa>=fb)) goto L_0063fbe9;
  // 0x63fbe4: cmp byte ptr [ecx], 0x2f
  { uint32_t a=R8((uint32_t)(ecx)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbe7: je 0x63fc1b
  if ((fa==fb)) goto L_0063fc1b;
L_0063fbe9:;
  // 0x63fbe9: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fbec: jne 0x63fbfd
  if ((fa!=fb)) goto L_0063fbfd;
  // 0x63fbee: inc dword ptr [ebx + 0x1d0]
  { uint32_t r=(R32((uint32_t)(ebx+0x1d0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x1d0u),r); }
  // 0x63fbf4: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x63fbf7: mov dword ptr [ebx + 0xbc], ecx
  W32((uint32_t)(ebx+0xbcu),ecx);
L_0063fbfd:;
  // 0x63fbfd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fbfe: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fc04: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc0a: jb 0x63fbd0
  if ((fa<fb)) goto L_0063fbd0;
L_0063fc0c:;
  // 0x63fc0c: push 0x69f03c
  { uint32_t v=0x69f03cu; esp-=4; W32(esp,v); }
L_0063fc11:;
  // 0x63fc11: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63fc12: call 0x63e952
  esp-=4; W32(esp,0x63fc17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fc17: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fc18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fc19: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063fc1b:;
  // 0x63fc1b: add dword ptr [ebx + 0xc0], 2
  { uint32_t a=R32((uint32_t)(ebx+0xc0u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0xc0u),r); }
  // 0x63fc22: jmp 0x63fc4e
  goto L_0063fc4e;
L_0063fc24:;
  // 0x63fc24: inc dword ptr [ebx + 0xc0]
  { uint32_t r=(R32((uint32_t)(ebx+0xc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xc0u),r); }
  // 0x63fc2a: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fc30: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc36: jae 0x63fc4e
  if ((fa>=fb)) goto L_0063fc4e;
L_0063fc38:;
  // 0x63fc38: cmp byte ptr [eax], 0xa
  { uint32_t a=R8((uint32_t)(eax)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc3b: je 0x63fc4e
  if ((fa==fb)) goto L_0063fc4e;
  // 0x63fc3d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fc3e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fc40: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fc46: cmp ecx, dword ptr [ebx + 0xc4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc4c: jb 0x63fc38
  if ((fa<fb)) goto L_0063fc38;
L_0063fc4e:;
  // 0x63fc4e: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fc54: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc5a: jb 0x63f99a
  if ((fa<fb)) goto L_0063f99a;
  // 0x63fc60: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fc66: jne 0x63fe90
  if ((fa!=fb)) goto L_0063fe90;
  // 0x63fc6c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fc6d: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fc73: mov dword ptr [ebx + 0x3d8], 1
  W32((uint32_t)(ebx+0x3d8u),0x1u);
  // 0x63fc7d: mov eax, 0x10c
  eax=(uint32_t)(0x10cu);
  // 0x63fc82: jmp 0x63fe93
  goto L_0063fe93;
L_0063fc87:;
  // 0x63fc87: movsx esi, dl
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x63fc8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63fc8b: call 0x664080
  esp-=4; W32(esp,0x63fc90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fc90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fc92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fc93: je 0x63fd8d
  if ((fr==0)) goto L_0063fd8d;
  // 0x63fc99: mov esi, dword ptr [ebx + 0xc0]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fc9f: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x63fca2: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fca8: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fcae: jae 0x63fcdf
  if ((fa>=fb)) goto L_0063fcdf;
L_0063fcb0:;
  // 0x63fcb0: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x63fcb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fcb4: call 0x664220
  esp-=4; W32(esp,0x63fcb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fcb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fcbb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fcbc: jne 0x63fcc9
  if ((fr!=0)) goto L_0063fcc9;
  // 0x63fcbe: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fcc4: cmp byte ptr [eax], 0x5f
  { uint32_t a=R8((uint32_t)(eax)), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fcc7: jne 0x63fcdf
  if ((fa!=fb)) goto L_0063fcdf;
L_0063fcc9:;
  // 0x63fcc9: inc dword ptr [ebx + 0xc0]
  { uint32_t r=(R32((uint32_t)(ebx+0xc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xc0u),r); }
  // 0x63fccf: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fcd5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fcd7: cmp ecx, dword ptr [ebx + 0xc4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fcdd: jb 0x63fcb0
  if ((fa<fb)) goto L_0063fcb0;
L_0063fcdf:;
  // 0x63fcdf: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fce5: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63fce7: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fcec: jb 0x63fcf3
  if ((fa<fb)) goto L_0063fcf3;
  // 0x63fcee: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_0063fcf3:;
  // 0x63fcf3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fcf5: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63fcf7: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63fcfa: lea edi, [ebx + 0xc8]
  edi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x63fd00: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63fd02: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x63fd04: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63fd07: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63fd09: and byte ptr [eax + ebx + 0xc8], 0
  { uint32_t r=R8((uint32_t)(eax+ebx+0xc8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0xc8u),r); }
  // 0x63fd11: lea eax, [ebx + 0xc8]
  eax=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x63fd17: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63fd19: mov edi, 0x69f038
  edi=(uint32_t)(0x69f038u);
  // 0x63fd1e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63fd20: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fd21: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63fd23: mov dword ptr [ebx + 0x3d8], 1
  W32((uint32_t)(ebx+0x3d8u),0x1u);
  // 0x63fd2d: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63fd2f: jne 0x63fd3b
  if (!zf) goto L_0063fd3b;
  // 0x63fd31: mov eax, 0x101
  eax=(uint32_t)(0x101u);
  // 0x63fd36: jmp 0x63fe93
  goto L_0063fe93;
L_0063fd3b:;
  // 0x63fd3b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63fd3d: mov edi, 0x69f034
  edi=(uint32_t)(0x69f034u);
  // 0x63fd42: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63fd44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fd45: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63fd47: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63fd49: jne 0x63fd55
  if (!zf) goto L_0063fd55;
  // 0x63fd4b: mov eax, 0x102
  eax=(uint32_t)(0x102u);
  // 0x63fd50: jmp 0x63fe93
  goto L_0063fe93;
L_0063fd55:;
  // 0x63fd55: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63fd57: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63fd59: mov edi, 0x69ed64
  edi=(uint32_t)(0x69ed64u);
  // 0x63fd5e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fd5f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fd61: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63fd63: jne 0x63fd6f
  if (!zf) goto L_0063fd6f;
  // 0x63fd65: mov eax, 0x103
  eax=(uint32_t)(0x103u);
  // 0x63fd6a: jmp 0x63fe93
  goto L_0063fe93;
L_0063fd6f:;
  // 0x63fd6f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x63fd71: call 0x63ea88
  esp-=4; W32(esp,0x63fd76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063ea88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fd76: cmp eax, 0x109
  { uint32_t a=eax, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fd7b: jne 0x63fe93
  if ((fa!=fb)) goto L_0063fe93;
  // 0x63fd81: and dword ptr [ebx + 0x3d8], 0
  { uint32_t r=R32((uint32_t)(ebx+0x3d8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x3d8u),r); }
  // 0x63fd88: jmp 0x63fe93
  goto L_0063fe93;
L_0063fd8d:;
  // 0x63fd8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63fd8e: call 0x664133
  esp-=4; W32(esp,0x63fd93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fd93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fd95: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fd9b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fd9c: je 0x63fe76
  if ((fr==0)) goto L_0063fe76;
  // 0x63fda2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63fda4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fda5: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdab: mov dword ptr [ebp - 8], 0x10a
  W32((uint32_t)(ebp+0xfffffff8u),0x10au);
  // 0x63fdb2: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fdb8: jae 0x63fe15
  if ((fa>=fb)) goto L_0063fe15;
L_0063fdba:;
  // 0x63fdba: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x63fdbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fdbe: call 0x664133
  esp-=4; W32(esp,0x63fdc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63fdc3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fdc5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fdc6: jne 0x63fdff
  if ((fr!=0)) goto L_0063fdff;
  // 0x63fdc8: cmp dword ptr [ebx + 0xb4], eax
  { uint32_t a=R32((uint32_t)(ebx+0xb4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdce: je 0x63fde0
  if ((fa==fb)) goto L_0063fde0;
  // 0x63fdd0: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fdd6: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63fdd8: cmp al, 0x2e
  { uint32_t a=(eax&0xffu), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdda: je 0x63fdf8
  if ((fa==fb)) goto L_0063fdf8;
  // 0x63fddc: cmp al, 0x65
  { uint32_t a=(eax&0xffu), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdde: je 0x63fdf8
  if ((fa==fb)) goto L_0063fdf8;
L_0063fde0:;
  // 0x63fde0: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fde6: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63fde8: cmp cl, 0x2b
  { uint32_t a=(ecx&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdeb: je 0x63fdf2
  if ((fa==fb)) goto L_0063fdf2;
  // 0x63fded: cmp cl, 0x2d
  { uint32_t a=(ecx&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdf0: jne 0x63fe15
  if ((fa!=fb)) goto L_0063fe15;
L_0063fdf2:;
  // 0x63fdf2: cmp byte ptr [eax - 1], 0x65
  { uint32_t a=R8((uint32_t)(eax+0xffffffffu)), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fdf6: jne 0x63fe15
  if ((fa!=fb)) goto L_0063fe15;
L_0063fdf8:;
  // 0x63fdf8: mov dword ptr [ebp - 8], 0x10b
  W32((uint32_t)(ebp+0xfffffff8u),0x10bu);
L_0063fdff:;
  // 0x63fdff: inc dword ptr [ebx + 0xc0]
  { uint32_t r=(R32((uint32_t)(ebx+0xc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xc0u),r); }
  // 0x63fe05: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fe0b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fe0d: cmp ecx, dword ptr [ebx + 0xc4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe13: jb 0x63fdba
  if ((fa<fb)) goto L_0063fdba;
L_0063fe15:;
  // 0x63fe15: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fe1b: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63fe1d: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe22: jb 0x63fe29
  if ((fa<fb)) goto L_0063fe29;
  // 0x63fe24: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_0063fe29:;
  // 0x63fe29: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fe2b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63fe2d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63fe30: lea edi, [ebx + 0xc8]
  edi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x63fe36: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63fe38: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x63fe3a: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63fe3d: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x63fe3f: and byte ptr [eax + ebx + 0xc8], 0
  { uint32_t r=R8((uint32_t)(eax+ebx+0xc8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0xc8u),r); }
  // 0x63fe47: cmp dword ptr [ebx + 0xb4], 0
  { uint32_t a=R32((uint32_t)(ebx+0xb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe4e: je 0x63fe71
  if ((fa==fb)) goto L_0063fe71;
  // 0x63fe50: mov eax, dword ptr [ebx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc0u)));
  // 0x63fe56: cmp eax, dword ptr [ebx + 0xc4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0xc4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe5c: jae 0x63fe71
  if ((fa>=fb)) goto L_0063fe71;
  // 0x63fe5e: cmp byte ptr [eax], 0x66
  { uint32_t a=R8((uint32_t)(eax)), b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe61: jne 0x63fe71
  if ((fa!=fb)) goto L_0063fe71;
  // 0x63fe63: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fe64: mov dword ptr [ebp - 8], 0x10b
  W32((uint32_t)(ebp+0xfffffff8u),0x10bu);
  // 0x63fe6b: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
L_0063fe71:;
  // 0x63fe71: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63fe74: jmp 0x63fe93
  goto L_0063fe93;
L_0063fe76:;
  // 0x63fe76: cmp byte ptr [eax], 0x2b
  { uint32_t a=R8((uint32_t)(eax)), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fe79: jne 0x63fe85
  if ((fa!=fb)) goto L_0063fe85;
  // 0x63fe7b: mov dword ptr [ebx + 0x3d8], 1
  W32((uint32_t)(ebx+0x3d8u),0x1u);
L_0063fe85:;
  // 0x63fe85: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63fe86: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x63fe8c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63fe8e: jmp 0x63fe93
  goto L_0063fe93;
L_0063fe90:;
  // 0x63fe90: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063fe93:;
  // 0x63fe93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63fe94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63fe95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63fe96: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63fe97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063fe98(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63fe98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63fe99: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63fe9b: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63fe9e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63fea1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63fea2: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63fea5: cmp eax, 0x2e
  { uint32_t a=eax, b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63fea8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63fea9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63feab: ja 0x6406c4
  if ((fa>fb)) goto L_006406c4;
  // 0x63feb1: movzx eax, byte ptr [eax + 0x6407a0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6407a0u)));
  // 0x63feb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63feb9: jmp dword ptr [eax*4 + 0x640724]
  { uint32_t t=R32((uint32_t)(eax*4u+0x640724u)); switch (t) { case 0x63fec0u: goto L_0063fec0; case 0x63ff13u: goto L_0063ff13; case 0x63ff24u: goto L_0063ff24; case 0x63ff5cu: goto L_0063ff5c; case 0x63ffaau: goto L_0063ffaa; case 0x63ffdau: goto L_0063ffda; case 0x640026u: goto L_00640026; case 0x640089u: goto L_00640089; case 0x64012cu: goto L_0064012c; case 0x6401b9u: goto L_006401b9; case 0x6401d3u: goto L_006401d3; case 0x64023au: goto L_0064023a; case 0x640289u: goto L_00640289; case 0x64033bu: goto L_0064033b; case 0x6403b0u: goto L_006403b0; case 0x6403cdu: goto L_006403cd; case 0x640419u: goto L_00640419; case 0x64046du: goto L_0064046d; case 0x6404b6u: goto L_006404b6; case 0x6404f6u: goto L_006404f6; case 0x640523u: goto L_00640523; case 0x64057bu: goto L_0064057b; case 0x6405ccu: goto L_006405cc; case 0x6405f5u: goto L_006405f5; case 0x640619u: goto L_00640619; case 0x640637u: goto L_00640637; case 0x64065au: goto L_0064065a; case 0x640674u: goto L_00640674; case 0x64068du: goto L_0064068d; case 0x6406a0u: goto L_006406a0; case 0x6406c3u: goto L_006406c3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0063fec0:;
  // 0x63fec0: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x63fec3: lea edi, [esi + 0x24]
  edi=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x63fec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fec7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63fec9: call 0x6492bf
  esp-=4; W32(esp,0x63feceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63fece: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63fed1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fed2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63fed4: call 0x6492bf
  esp-=4; W32(esp,0x63fed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63fed9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63fedc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63fede: or ecx, dword ptr [ebp - 0xc]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63fee1: test ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63fee7: je 0x63fefb
  if ((fr==0)) goto L_0063fefb;
L_0063fee9:;
  // 0x63fee9: push 0x69f208
  { uint32_t v=0x69f208u; esp-=4; W32(esp,v); }
L_0063feee:;
  // 0x63feee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63feef: call 0x63e952
  esp-=4; W32(esp,0x63fef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63fef4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fef5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63fef6: jmp 0x6406c3
  goto L_006406c3;
L_0063fefb:;
  // 0x63fefb: and dword ptr [esi + 0xac], 0
  { uint32_t r=R32((uint32_t)(esi+0xacu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xacu),r); }
  // 0x63ff02: or eax, 0xfffffe00
  { uint32_t r=eax|0xfffffe00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ff07:;
  // 0x63ff07: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63ff0a: or eax, dword ptr [ebp - 0xc]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ff0d: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
L_0063ff13:;
  // 0x63ff13: mov eax, dword ptr [esi + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1d0u)));
  // 0x63ff19: mov dword ptr [esi + 0x3dc], eax
  W32((uint32_t)(esi+0x3dcu),eax);
  // 0x63ff1f: jmp 0x6406c3
  goto L_006406c3;
L_0063ff24:;
  // 0x63ff24: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x63ff27: lea edi, [esi + 0x24]
  edi=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x63ff2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff2b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff2d: call 0x6492bf
  esp-=4; W32(esp,0x63ff32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff32: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63ff35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff36: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff38: call 0x6492bf
  esp-=4; W32(esp,0x63ff3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff3d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63ff40: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x63ff42: or edx, dword ptr [ebp - 0xc]
  { uint32_t r=edx|R32((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63ff45: mov ecx, 0xffffff00
  ecx=(uint32_t)(0xffffff00u);
  // 0x63ff4a: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ff4c: jne 0x63fee9
  if ((fr!=0)) goto L_0063fee9;
  // 0x63ff4e: mov dword ptr [esi + 0xac], 1
  W32((uint32_t)(esi+0xacu),0x1u);
  // 0x63ff58: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ff5a: jmp 0x63ff07
  goto L_0063ff07;
L_0063ff5c:;
  // 0x63ff5c: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63ff5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff60: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x63ff63: call 0x6492bf
  esp-=4; W32(esp,0x63ff68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff68: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63ff6b: lea edi, [esi + 0x34]
  edi=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x63ff6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff6f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff71: call 0x6492bf
  esp-=4; W32(esp,0x63ff76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff76: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x63ff79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff7a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff7c: call 0x6492bf
  esp-=4; W32(esp,0x63ff81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff81: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63ff84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff85: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff87: call 0x6492bf
  esp-=4; W32(esp,0x63ff8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff8c: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x63ff8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff90: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ff92: call 0x6492bf
  esp-=4; W32(esp,0x63ff97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ff97: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x63ff9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ff9b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63ff9e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63ffa0: call 0x63f68a
  esp-=4; W32(esp,0x63ffa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f68a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffa5: jmp 0x6406c3
  goto L_006406c3;
L_0063ffaa:;
  // 0x63ffaa: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x63ffad: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x63ffb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ffb1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ffb3: call 0x6492bf
  esp-=4; W32(esp,0x63ffb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffb8: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63ffbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ffbc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ffbe: call 0x6492bf
  esp-=4; W32(esp,0x63ffc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffc3: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x63ffc6: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x63ffc9: call 0x649251
  esp-=4; W32(esp,0x63ffceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffce: add dword ptr [esi + 0xa0], 4
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x63ffd5: jmp 0x6406c3
  goto L_006406c3;
L_0063ffda:;
  // 0x63ffda: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63ffdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ffde: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x63ffe1: call 0x6492bf
  esp-=4; W32(esp,0x63ffe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffe6: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x63ffe9: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x63ffec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ffed: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63ffef: call 0x6492bf
  esp-=4; W32(esp,0x63fff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63fff4: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63fff7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63fff8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63fffa: call 0x6492bf
  esp-=4; W32(esp,0x63ffffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ffff: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x640002: lea edi, [esi + 0x74]
  edi=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x640005: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640007: call 0x649251
  esp-=4; W32(esp,0x64000cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64000c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64000f: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640012: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640014: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640015: call 0x649251
  esp-=4; W32(esp,0x64001au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64001a: add dword ptr [esi + 0xa0], 8
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x640021: jmp 0x6406c3
  goto L_006406c3;
L_00640026:;
  // 0x640026: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x640029: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64002c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64002d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64002f: call 0x6492bf
  esp-=4; W32(esp,0x640034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640034: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x640037: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640038: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64003a: call 0x6492bf
  esp-=4; W32(esp,0x64003fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64003f: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x640042: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x640045: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640046: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640048: call 0x6492bf
  esp-=4; W32(esp,0x64004du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64004d: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x640050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640051: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640053: call 0x6492bf
  esp-=4; W32(esp,0x640058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640058: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x64005b: lea edi, [esi + 0x74]
  edi=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x64005e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640060: call 0x649251
  esp-=4; W32(esp,0x640065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640065: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x640068: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64006b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64006d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64006e: call 0x649251
  esp-=4; W32(esp,0x640073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640073: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x640076: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640078: call 0x649251
  esp-=4; W32(esp,0x64007du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64007d: add dword ptr [esi + 0xa0], 0xc
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x640084: jmp 0x6406c3
  goto L_006406c3;
L_00640089:;
  // 0x640089: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x64008c: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64008f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640090: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640092: call 0x6492bf
  esp-=4; W32(esp,0x640097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640097: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x64009a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64009b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64009d: call 0x6492bf
  esp-=4; W32(esp,0x6400a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6400a2: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6400a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6400a6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6400a8: call 0x6492bf
  esp-=4; W32(esp,0x6400adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6400ad: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6400b0: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x6400b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6400b4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6400b6: call 0x6492bf
  esp-=4; W32(esp,0x6400bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6400bb: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x6400be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6400bf: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6400c1: call 0x6492bf
  esp-=4; W32(esp,0x6400c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6400c6: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6400cd: jne 0x6400f1
  if ((fa!=fb)) goto L_006400f1;
  // 0x6400cf: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6400d2: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6400d7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6400da: jne 0x6400f1
  if ((fa!=fb)) goto L_006400f1;
  // 0x6400dc: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6400df: and eax, 0xffff0002
  { uint32_t r=eax&0xffff0002u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6400e4: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6400e7: xor dword ptr [ebp - 0x1c], 0x1000000
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))^0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x6400ee: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_006400f1:;
  // 0x6400f1: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6400f4: lea edi, [esi + 0x74]
  edi=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x6400f7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6400f9: call 0x649251
  esp-=4; W32(esp,0x6400feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6400fe: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x640101: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640104: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640106: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640107: call 0x649251
  esp-=4; W32(esp,0x64010cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64010c: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x64010f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640111: call 0x649251
  esp-=4; W32(esp,0x640116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640116: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x640119: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64011b: call 0x649251
  esp-=4; W32(esp,0x640120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640120: add dword ptr [esi + 0xa0], 0x10
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x640127: jmp 0x6406c3
  goto L_006406c3;
L_0064012c:;
  // 0x64012c: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x64012f: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x640132: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640133: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640135: call 0x6492bf
  esp-=4; W32(esp,0x64013au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64013a: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x64013d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64013e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640140: call 0x6492bf
  esp-=4; W32(esp,0x640145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640145: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x640148: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640149: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64014b: call 0x6492bf
  esp-=4; W32(esp,0x640150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640150: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x640153: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640154: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640156: call 0x6492bf
  esp-=4; W32(esp,0x64015bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64015b: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x64015e: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x640161: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640162: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640164: call 0x6492bf
  esp-=4; W32(esp,0x640169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640169: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x64016c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64016d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64016f: call 0x6492bf
  esp-=4; W32(esp,0x640174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640174: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x640177: lea edi, [esi + 0x74]
  edi=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x64017a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64017c: call 0x649251
  esp-=4; W32(esp,0x640181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640181: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x640184: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640187: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640189: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64018a: call 0x649251
  esp-=4; W32(esp,0x64018fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64018f: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x640192: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640194: call 0x649251
  esp-=4; W32(esp,0x640199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640199: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x64019c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64019e: call 0x649251
  esp-=4; W32(esp,0x6401a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6401a3: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x6401a6: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6401a8: call 0x649251
  esp-=4; W32(esp,0x6401adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6401ad: add dword ptr [esi + 0xa0], 0x14
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x6401b4: jmp 0x6406c3
  goto L_006406c3;
L_006401b9:;
  // 0x6401b9: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6401bc: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6401bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6401c0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6401c2: call 0x6492bf
  esp-=4; W32(esp,0x6401c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6401c7: or byte ptr [ebp + 0xa], 0xf
  { uint32_t r=R8((uint32_t)(ebp+0xau))|0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xau),r); }
L_006401cb:;
  // 0x6401cb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6401ce: jmp 0x6404ef
  goto L_006404ef;
L_006401d3:;
  // 0x6401d3: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6401d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6401d7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6401d9: call 0x6493f2
  esp-=4; W32(esp,0x6401deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006493f2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6401de: lea eax, [esi + 0x3e4]
  eax=(uint32_t)((uint32_t)(esi+0x3e4u));
  // 0x6401e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6401e5: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x6401e8: call 0x6492bf
  esp-=4; W32(esp,0x6401edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6401ed: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6401f0: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6401f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6401f4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6401f6: mov dword ptr [esi + 0x3e0], 1
  W32((uint32_t)(esi+0x3e0u),0x1u);
  // 0x640200: call 0x6492bf
  esp-=4; W32(esp,0x640205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640205: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x640208: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64020a: call 0x63f19f
  esp-=4; W32(esp,0x64020fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f19f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64020f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640212: and ecx, 0xfff0ffff
  { uint32_t r=ecx&0xfff0ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640218: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64021a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0064021d:;
  // 0x64021d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64021e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640220: call 0x649251
  esp-=4; W32(esp,0x640225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640225: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x640228: call 0x66205d
  esp-=4; W32(esp,0x64022du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64022d: and dword ptr [esi + 0x3e0], 0
  { uint32_t r=R32((uint32_t)(esi+0x3e0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x3e0u),r); }
  // 0x640234: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640235: jmp 0x6406c3
  goto L_006406c3;
L_0064023a:;
  // 0x64023a: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x64023d: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x640240: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640241: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640243: call 0x6492bf
  esp-=4; W32(esp,0x640248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640248: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x64024b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64024d: call 0x649251
  esp-=4; W32(esp,0x640252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640252: cmp dword ptr [esi + 0xb4], 0xffff0104
  { uint32_t a=R32((uint32_t)(esi+0xb4u)), b=0xffff0104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64025c: jne 0x6406c3
  if ((fa!=fb)) goto L_006406c3;
  // 0x640262: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640265: and eax, 0x70000000
  { uint32_t r=eax&0x70000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64026a: cmp eax, 0x20000000
  { uint32_t a=eax, b=0x20000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64026f: jne 0x6406c3
  if ((fa!=fb)) goto L_006406c3;
  // 0x640275: test byte ptr [ebp + 0xb], 0xf
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x640279: je 0x6406c3
  if ((fr==0)) goto L_006406c3;
  // 0x64027f: push 0x69f1dc
  { uint32_t v=0x69f1dcu; esp-=4; W32(esp,v); }
  // 0x640284: jmp 0x63feee
  goto L_0063feee;
L_00640289:;
  // 0x640289: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x64028c: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64028f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640290: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640292: call 0x6492bf
  esp-=4; W32(esp,0x640297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640297: cmp dword ptr [esi + 0xb4], 0xffff0104
  { uint32_t a=R32((uint32_t)(esi+0xb4u)), b=0xffff0104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402a1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6402a4: jne 0x6402c6
  if ((fa!=fb)) goto L_006402c6;
  // 0x6402a6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6402a8: and eax, 0x70000000
  { uint32_t r=eax&0x70000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6402ad: cmp eax, 0x20000000
  { uint32_t a=eax, b=0x20000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402b2: jne 0x6402c6
  if ((fa!=fb)) goto L_006402c6;
  // 0x6402b4: push 0x69f1dc
  { uint32_t v=0x69f1dcu; esp-=4; W32(esp,v); }
L_006402b9:;
  // 0x6402b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6402ba: call 0x63e952
  esp-=4; W32(esp,0x6402bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6402bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6402c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6402c1: jmp 0x6401cb
  goto L_006401cb;
L_006402c6:;
  // 0x6402c6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6402c8: and eax, 0xf000000
  { uint32_t r=eax&0xf000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6402cd: je 0x640327
  if ((fr==0)) goto L_00640327;
  // 0x6402cf: cmp eax, 0x2000000
  { uint32_t a=eax, b=0x2000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402d4: je 0x640319
  if ((fa==fb)) goto L_00640319;
  // 0x6402d6: cmp eax, 0x4000000
  { uint32_t a=eax, b=0x4000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402db: je 0x64030b
  if ((fa==fb)) goto L_0064030b;
  // 0x6402dd: cmp eax, 0x7000000
  { uint32_t a=eax, b=0x7000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402e2: je 0x6402fd
  if ((fa==fb)) goto L_006402fd;
  // 0x6402e4: cmp eax, 0x9000000
  { uint32_t a=eax, b=0x9000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402e9: je 0x6402f6
  if ((fa==fb)) goto L_006402f6;
  // 0x6402eb: cmp eax, 0xa000000
  { uint32_t a=eax, b=0xa000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6402f0: jne 0x6401cb
  if ((fa!=fb)) goto L_006401cb;
L_006402f6:;
  // 0x6402f6: push 0x69f1ac
  { uint32_t v=0x69f1acu; esp-=4; W32(esp,v); }
  // 0x6402fb: jmp 0x6402b9
  goto L_006402b9;
L_006402fd:;
  // 0x6402fd: and ecx, 0xf8ffffff
  { uint32_t r=ecx&0xf8ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640303: or ecx, 0x8000000
  { uint32_t r=ecx|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640309: jmp 0x640333
  goto L_00640333;
L_0064030b:;
  // 0x64030b: and ecx, 0xf5ffffff
  { uint32_t r=ecx&0xf5ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640311: or ecx, 0x5000000
  { uint32_t r=ecx|0x5000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640317: jmp 0x640333
  goto L_00640333;
L_00640319:;
  // 0x640319: and ecx, 0xf3ffffff
  { uint32_t r=ecx&0xf3ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64031f: or ecx, 0x3000000
  { uint32_t r=ecx|0x3000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640325: jmp 0x640333
  goto L_00640333;
L_00640327:;
  // 0x640327: and ecx, 0xf1ffffff
  { uint32_t r=ecx&0xf1ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64032d: or ecx, 0x1000000
  { uint32_t r=ecx|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00640333:;
  // 0x640333: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x640336: jmp 0x6401cb
  goto L_006401cb;
L_0064033b:;
  // 0x64033b: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x64033e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64033f: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x640342: call 0x6492bf
  esp-=4; W32(esp,0x640347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640347: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x64034a: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64034d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64034e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640350: call 0x6492bf
  esp-=4; W32(esp,0x640355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640355: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64035c: jne 0x640365
  if ((fa!=fb)) goto L_00640365;
  // 0x64035e: push 0x69f180
  { uint32_t v=0x69f180u; esp-=4; W32(esp,v); }
  // 0x640363: jmp 0x640392
  goto L_00640392;
L_00640365:;
  // 0x640365: cmp dword ptr [esi + 0xb4], 0xffff0104
  { uint32_t a=R32((uint32_t)(esi+0xb4u)), b=0xffff0104u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64036f: jne 0x640387
  if ((fa!=fb)) goto L_00640387;
  // 0x640371: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640374: and eax, 0x70000000
  { uint32_t r=eax&0x70000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640379: cmp eax, 0x20000000
  { uint32_t a=eax, b=0x20000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64037e: jne 0x640387
  if ((fa!=fb)) goto L_00640387;
  // 0x640380: push 0x69f1dc
  { uint32_t v=0x69f1dcu; esp-=4; W32(esp,v); }
  // 0x640385: jmp 0x640392
  goto L_00640392;
L_00640387:;
  // 0x640387: test byte ptr [ebp + 0xb], 0xf
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64038b: je 0x64039a
  if ((fr==0)) goto L_0064039a;
  // 0x64038d: push 0x69f150
  { uint32_t v=0x69f150u; esp-=4; W32(esp,v); }
L_00640392:;
  // 0x640392: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640393: call 0x63e952
  esp-=4; W32(esp,0x640398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640398: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640399: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064039a:;
  // 0x64039a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64039d: and eax, 0xf6ffffff
  { uint32_t r=eax&0xf6ffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6403a2: or eax, 0x6000000
  { uint32_t r=eax|0x6000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6403a7: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_006403aa:;
  // 0x6403aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6403ab: jmp 0x6404ef
  goto L_006404ef;
L_006403b0:;
  // 0x6403b0: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6403b3: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6403b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6403b7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6403b9: call 0x6492bf
  esp-=4; W32(esp,0x6403beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6403be: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6403c1: and eax, 0xffe4ffff
  { uint32_t r=eax&0xffe4ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6403c6: or eax, 0xe40000
  { uint32_t r=eax|0xe40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6403cb: jmp 0x6403aa
  goto L_006403aa;
L_006403cd:;
  // 0x6403cd: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6403d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6403d1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6403d3: call 0x6493f2
  esp-=4; W32(esp,0x6403d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006493f2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6403d8: lea eax, [esi + 0x3e4]
  eax=(uint32_t)((uint32_t)(esi+0x3e4u));
  // 0x6403de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6403df: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x6403e2: call 0x6492bf
  esp-=4; W32(esp,0x6403e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6403e7: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6403ea: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6403ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6403ee: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6403f0: mov dword ptr [esi + 0x3e0], 1
  W32((uint32_t)(esi+0x3e0u),0x1u);
  // 0x6403fa: call 0x6492bf
  esp-=4; W32(esp,0x6403ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6403ff: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x640402: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x640404: call 0x63f248
  esp-=4; W32(esp,0x640409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f248(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640409: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64040c: and ecx, 0xff00ffff
  { uint32_t r=ecx&0xff00ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640412: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640414: jmp 0x64021d
  goto L_0064021d;
L_00640419:;
  // 0x640419: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x64041c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64041d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64041f: call 0x6493f2
  esp-=4; W32(esp,0x640424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006493f2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640424: lea eax, [esi + 0x3e4]
  eax=(uint32_t)((uint32_t)(esi+0x3e4u));
  // 0x64042a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64042b: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x64042e: call 0x6492bf
  esp-=4; W32(esp,0x640433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640433: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x640435: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640436: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640437: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x64043a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64043c: mov dword ptr [esi + 0x3e0], 1
  W32((uint32_t)(esi+0x3e0u),0x1u);
  // 0x640446: call 0x63f2e9
  esp-=4; W32(esp,0x64044bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f2e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64044b: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640450: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640451: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x640454: call 0x649251
  esp-=4; W32(esp,0x640459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640459: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x64045c: call 0x66205d
  esp-=4; W32(esp,0x640461u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640461: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640462: mov dword ptr [esi + 0x3e0], edi
  W32((uint32_t)(esi+0x3e0u),edi);
  // 0x640468: jmp 0x6406c3
  goto L_006406c3;
L_0064046d:;
  // 0x64046d: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x640470: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640471: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x640473: call 0x6493f2
  esp-=4; W32(esp,0x640478u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006493f2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640478: lea eax, [esi + 0x3e4]
  eax=(uint32_t)((uint32_t)(esi+0x3e4u));
  // 0x64047e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64047f: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x640482: call 0x6492bf
  esp-=4; W32(esp,0x640487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640487: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x640489: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x64048c: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64048f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x640490: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640491: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640493: mov dword ptr [esi + 0x3e0], ebx
  W32((uint32_t)(esi+0x3e0u),ebx);
  // 0x640499: call 0x6492bf
  esp-=4; W32(esp,0x64049eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64049e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64049f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6404a2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6404a4: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6404a7: call 0x63f2e9
  esp-=4; W32(esp,0x6404acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f2e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6404ac: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6404b1: jmp 0x64021d
  goto L_0064021d;
L_006404b6:;
  // 0x6404b6: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6404b9: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6404bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6404bd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6404bf: call 0x6492bf
  esp-=4; W32(esp,0x6404c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6404c4: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6404cb: je 0x6404d4
  if ((fa==fb)) goto L_006404d4;
  // 0x6404cd: push 0x69ed9c
  { uint32_t v=0x69ed9cu; esp-=4; W32(esp,v); }
  // 0x6404d2: jmp 0x6404e2
  goto L_006404e2;
L_006404d4:;
  // 0x6404d4: cmp dword ptr [ebp - 4], 0xb0000000
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xb0000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6404db: je 0x6404ea
  if ((fa==fb)) goto L_006404ea;
  // 0x6404dd: push 0x69f128
  { uint32_t v=0x69f128u; esp-=4; W32(esp,v); }
L_006404e2:;
  // 0x6404e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6404e3: call 0x63e952
  esp-=4; W32(esp,0x6404e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6404e8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6404e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006404ea:;
  // 0x6404ea: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
L_006404ef:;
  // 0x6404ef: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6404f1: jmp 0x6406be
  goto L_006406be;
L_006404f6:;
  // 0x6404f6: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6404f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6404fa: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x6404fd: call 0x6492bf
  esp-=4; W32(esp,0x640502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640502: test dword ptr [ebp - 4], 0xffffe000
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0xffffe000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640509: je 0x640518
  if ((fr==0)) goto L_00640518;
  // 0x64050b: push 0x69f110
  { uint32_t v=0x69f110u; esp-=4; W32(esp,v); }
  // 0x640510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640511: call 0x63e952
  esp-=4; W32(esp,0x640516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640516: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640517: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00640518:;
  // 0x640518: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x64051b: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64051e: jmp 0x6406be
  goto L_006406be;
L_00640523:;
  // 0x640523: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x640526: lea ebx, [esi + 0x44]
  ebx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x640529: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64052a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x64052c: call 0x6492bf
  esp-=4; W32(esp,0x640531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640531: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x640534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640535: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x640537: call 0x6492bf
  esp-=4; W32(esp,0x64053cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64053c: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640543: mov edi, 0x2000
  edi=(uint32_t)(0x2000u);
  // 0x640548: je 0x640551
  if ((fa==fb)) goto L_00640551;
  // 0x64054a: push 0x69ed9c
  { uint32_t v=0x69ed9cu; esp-=4; W32(esp,v); }
  // 0x64054f: jmp 0x64056b
  goto L_0064056b;
L_00640551:;
  // 0x640551: cmp dword ptr [ebp - 4], 0xb0000000
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xb0000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640558: je 0x640561
  if ((fa==fb)) goto L_00640561;
  // 0x64055a: push 0x69f128
  { uint32_t v=0x69f128u; esp-=4; W32(esp,v); }
  // 0x64055f: jmp 0x64056b
  goto L_0064056b;
L_00640561:;
  // 0x640561: test dword ptr [ebp + 8], edi
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640564: je 0x640573
  if ((fr==0)) goto L_00640573;
  // 0x640566: push 0x69f0dc
  { uint32_t v=0x69f0dcu; esp-=4; W32(esp,v); }
L_0064056b:;
  // 0x64056b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64056c: call 0x63e952
  esp-=4; W32(esp,0x640571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640571: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640572: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00640573:;
  // 0x640573: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640576: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640578: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640579: jmp 0x6405c5
  goto L_006405c5;
L_0064057b:;
  // 0x64057b: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x64057e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64057f: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x640582: call 0x6492bf
  esp-=4; W32(esp,0x640587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640587: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x64058a: lea ebx, [esi + 0x44]
  ebx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x64058d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64058e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x640590: call 0x6492bf
  esp-=4; W32(esp,0x640595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640595: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640598: mov edi, 0x1fff
  edi=(uint32_t)(0x1fffu);
  // 0x64059d: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64059f: add eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6405a2: test eax, 0xffffe000
  { uint32_t r=eax&0xffffe000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6405a7: je 0x6405b6
  if ((fr==0)) goto L_006405b6;
  // 0x6405a9: push 0x69f110
  { uint32_t v=0x69f110u; esp-=4; W32(esp,v); }
  // 0x6405ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6405af: call 0x63e952
  esp-=4; W32(esp,0x6405b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6405b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6405b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006405b6:;
  // 0x6405b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6405b9: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6405bc: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6405be: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6405c0: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6405c2: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6405c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_006405c5:;
  // 0x6405c5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6405c7: jmp 0x6406be
  goto L_006406be;
L_006405cc:;
  // 0x6405cc: push dword ptr [esi + 0x1c8]
  { uint32_t v=R32((uint32_t)(esi+0x1c8u)); esp-=4; W32(esp,v); }
L_006405d2:;
  // 0x6405d2: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x6405d5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6405d7: call 0x649251
  esp-=4; W32(esp,0x6405dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6405dc: push dword ptr [esi + 0x1cc]
  { uint32_t v=R32((uint32_t)(esi+0x1ccu)); esp-=4; W32(esp,v); }
  // 0x6405e2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6405e4: call 0x649251
  esp-=4; W32(esp,0x6405e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6405e9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6405eb: call 0x63f809
  esp-=4; W32(esp,0x6405f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063f809(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6405f0: jmp 0x6406c3
  goto L_006406c3;
L_006405f5:;
  // 0x6405f5: cmp dword ptr [esi + 0xac], 0
  { uint32_t a=R32((uint32_t)(esi+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6405fc: jne 0x64060b
  if ((fa!=fb)) goto L_0064060b;
  // 0x6405fe: push 0x69f0b4
  { uint32_t v=0x69f0b4u; esp-=4; W32(esp,v); }
  // 0x640603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640604: call 0x63e952
  esp-=4; W32(esp,0x640609u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640609: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64060a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064060b:;
  // 0x64060b: mov eax, dword ptr [esi + 0x1c8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1c8u)));
  // 0x640611: or eax, 0x40000000
  { uint32_t r=eax|0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640616: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640617: jmp 0x6405d2
  goto L_006405d2;
L_00640619:;
  // 0x640619: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x64061c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64061d: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x640620: call 0x6492bf
  esp-=4; W32(esp,0x640625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640625: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x640628: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64062b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64062d: jge 0x640655
  if ((!((fr>>31)&1u))) goto L_00640655;
  // 0x64062f: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
  // 0x640635: jmp 0x640655
  goto L_00640655;
L_00640637:;
  // 0x640637: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x64063a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64063b: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x64063e: call 0x6492bf
  esp-=4; W32(esp,0x640643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640643: fild dword ptr [ebp - 4]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x640646: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x640649: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64064b: jge 0x640653
  if ((!((fr>>31)&1u))) goto L_00640653;
  // 0x64064d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00640653:;
  // 0x640653: fchs 
  y1=-y1;
L_00640655:;
  // 0x640655: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x640658: jmp 0x6406b8
  goto L_006406b8;
L_0064065a:;
  // 0x64065a: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x64065d: lea edi, [esi + 0x34]
  edi=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x640660: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640661: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640663: call 0x6492bf
  esp-=4; W32(esp,0x640668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640668: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x64066b: fchs 
  y1=-y1;
  // 0x64066d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64066f: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x640672: jmp 0x6406bb
  goto L_006406bb;
L_00640674:;
  // 0x640674: lea eax, [esi + 0xc8]
  eax=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x64067a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64067b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64067d: call 0x64933f
  esp-=4; W32(esp,0x640682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064933f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640682: push dword ptr [esi + 0x1d0]
  { uint32_t v=R32((uint32_t)(esi+0x1d0u)); esp-=4; W32(esp,v); }
  // 0x640688: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x64068b: jmp 0x6406be
  goto L_006406be;
L_0064068d:;
  // 0x64068d: lea eax, [esi + 0xc8]
  eax=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x640693: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640694: call 0x6643e8
  esp-=4; W32(esp,0x640699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006643e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640699: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64069a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64069b: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x64069e: jmp 0x6406be
  goto L_006406be;
L_006406a0:;
  // 0x6406a0: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6406a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6406a4: lea eax, [esi + 0xc8]
  eax=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x6406aa: push 0x69856c
  { uint32_t v=0x69856cu; esp-=4; W32(esp,v); }
  // 0x6406af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6406b0: call 0x6628a3
  esp-=4; W32(esp,0x6406b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006628a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006406b8:;
  // 0x6406b8: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
L_006406bb:;
  // 0x6406bb: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
L_006406be:;
  // 0x6406be: call 0x649251
  esp-=4; W32(esp,0x6406c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006406c3:;
  // 0x6406c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006406c4:;
  // 0x6406c4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6406c6: call 0x649426
  esp-=4; W32(esp,0x6406cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00649426(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406cd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406cf: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x6406d2: call 0x6492f3
  esp-=4; W32(esp,0x6406d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406d9: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406db: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x6406de: call 0x6492f3
  esp-=4; W32(esp,0x6406e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406e5: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406e7: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6406ea: call 0x6492f3
  esp-=4; W32(esp,0x6406efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406f1: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406f3: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x6406f6: call 0x6492f3
  esp-=4; W32(esp,0x6406fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6406fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406fd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406ff: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x640702: call 0x6492f3
  esp-=4; W32(esp,0x640707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x640707: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640709: jge 0x64071e
  if ((!((fr>>31)&1u))) goto L_0064071e;
L_0064070b:;
  // 0x64070b: push 0x3bb
  { uint32_t v=0x3bbu; esp-=4; W32(esp,v); }
  // 0x640710: push 0x69f094
  { uint32_t v=0x69f094u; esp-=4; W32(esp,v); }
  // 0x640715: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640716: call 0x63e952
  esp-=4; W32(esp,0x64071bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64071b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0064071e:;
  // 0x64071e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64071f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x640720: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x640721: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
