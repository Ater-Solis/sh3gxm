#include "x86rt.h"
#include "x86_funcs.h"

void F_00640001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x640001: clc 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x640001u, "clc");
  // 0x640002: lea edi, [esi + 0x74]
  edi=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x640005: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640007: call 0x649251
  esp-=4; W32(esp,0x64000cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64000c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64000f: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640012: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640014: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640015: call 0x649251
  esp-=4; W32(esp,0x64001au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64001a: add dword ptr [esi + 0xa0], 8
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x640021: jmp 0x6406c3
  goto L_006406c3;
L_006406c3:;
  // 0x6406c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6406c4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6406c6: call 0x649426
  esp-=4; W32(esp,0x6406cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649426(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406cd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406cf: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x6406d2: call 0x6492f3
  esp-=4; W32(esp,0x6406d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406d9: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406db: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x6406de: call 0x6492f3
  esp-=4; W32(esp,0x6406e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406e5: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406e7: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6406ea: call 0x6492f3
  esp-=4; W32(esp,0x6406efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406f1: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406f3: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x6406f6: call 0x6492f3
  esp-=4; W32(esp,0x6406fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406fd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406ff: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x640702: call 0x6492f3
  esp-=4; W32(esp,0x640707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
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
  esp-=4; W32(esp,0x64071bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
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
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00640008(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x640008: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x640009: xchg edx, eax
  { uint32_t t0=edx, t1=eax; edx=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x64000a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x64000c: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64000f: or eax, dword ptr [ebp + 8]
  { uint32_t r=eax|R32((uint32_t)(ebp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640012: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640014: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640015: call 0x649251
  esp-=4; W32(esp,0x64001au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649251(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64001a: add dword ptr [esi + 0xa0], 8
  { uint32_t a=R32((uint32_t)(esi+0xa0u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xa0u),r); }
  // 0x640021: jmp 0x6406c3
  goto L_006406c3;
L_006406c3:;
  // 0x6406c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6406c4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6406c6: call 0x649426
  esp-=4; W32(esp,0x6406cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649426(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406cd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406cf: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x6406d2: call 0x6492f3
  esp-=4; W32(esp,0x6406d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406d9: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406db: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x6406de: call 0x6492f3
  esp-=4; W32(esp,0x6406e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406e5: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406e7: lea ecx, [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x6406ea: call 0x6492f3
  esp-=4; W32(esp,0x6406efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406f1: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406f3: lea ecx, [esi + 0x74]
  ecx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x6406f6: call 0x6492f3
  esp-=4; W32(esp,0x6406fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6406fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6406fd: jl 0x64070b
  if ((((fr>>31)&1u))) goto L_0064070b;
  // 0x6406ff: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x640702: call 0x6492f3
  esp-=4; W32(esp,0x640707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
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
  esp-=4; W32(esp,0x64071bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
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
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006407cf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6407cf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6407d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6407d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6407d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6407d3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6407d5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6407d7: mov dword ptr [0x70e96f0], esi
  W32((uint32_t)(0x70e96f0u),esi);
  // 0x6407dd: mov dword ptr [0x70e96ec], esi
  W32((uint32_t)(0x70e96ecu),esi);
  // 0x6407e3: mov dword ptr [0x70e96e4], 0x70e92f0
  W32((uint32_t)(0x70e96e4u),0x70e92f0u);
  // 0x6407ed: mov dword ptr [0x70e96e0], 0x70e8b20
  W32((uint32_t)(0x70e96e0u),0x70e8b20u);
  // 0x6407f7: mov word ptr [0x70e92f0], si
  W16((uint32_t)(0x70e92f0u),(esi&0xffffu));
  // 0x6407fe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_006407ff:;
  // 0x6407ff: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640802: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
L_00640807:;
  // 0x640807: movsx ecx, word ptr [esi*2 + 0x7260f0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*2u+0x7260f0u)));
  // 0x64080f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640811: jne 0x6408ed
  if ((fr!=0)) goto L_006408ed;
  // 0x640817: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640819: jge 0x640836
  if ((!((fr>>31)&1u))) goto L_00640836;
  // 0x64081b: mov ecx, dword ptr [0x70e96f8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96f8u)));
  // 0x640821: call 0x63f980
  esp-=4; W32(esp,0x640826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063f980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640826: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640828: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
  // 0x64082d: jge 0x640836
  if ((!((fr>>31)&1u))) goto L_00640836;
  // 0x64082f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640831: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
L_00640836:;
  // 0x640836: movsx ecx, word ptr [esi*2 + 0x7261e8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*2u+0x7261e8u)));
  // 0x64083e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640840: je 0x6408b0
  if ((fr==0)) goto L_006408b0;
  // 0x640842: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x640844: js 0x6408b0
  if (sf) goto L_006408b0;
  // 0x640846: mov edi, 0x107
  edi=(uint32_t)(0x107u);
  // 0x64084b: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64084d: jg 0x6408b5
  if (((int32_t)fa>(int32_t)fb)) goto L_006408b5;
  // 0x64084f: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x640851: movsx edx, word ptr [ecx + 0x7265b8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x7265b8u)));
  // 0x640858: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64085a: jne 0x6408b5
  if ((fa!=fb)) goto L_006408b5;
  // 0x64085c: mov eax, dword ptr [0x70e96e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e4u)));
  // 0x640861: cmp eax, 0x70e96d6
  { uint32_t a=eax, b=0x70e96d6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640866: jae 0x640baa
  if ((fa>=fb)) goto L_00640baa;
  // 0x64086c: movsx esi, word ptr [ecx + 0x7263a8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x7263a8u)));
  // 0x640873: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640874: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640875: mov dword ptr [0x70e96e4], eax
  W32((uint32_t)(0x70e96e4u),eax);
  // 0x64087a: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x64087d: add dword ptr [0x70e96e0], ebp
  { uint32_t a=R32((uint32_t)(0x70e96e0u)), b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x70e96e0u),r); }
  // 0x640883: mov eax, dword ptr [0x70e96d8]
  eax=(uint32_t)(R32((uint32_t)(0x70e96d8u)));
  // 0x640888: mov ecx, dword ptr [0x70e96e0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96e0u)));
  // 0x64088e: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x640890: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640893: cmp dword ptr [0x70e96ec], 0
  { uint32_t a=R32((uint32_t)(0x70e96ecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64089a: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
  // 0x64089f: jle 0x640807
  if (((int32_t)fa<=(int32_t)fb)) goto L_00640807;
  // 0x6408a5: dec dword ptr [0x70e96ec]
  { uint32_t a=R32((uint32_t)(0x70e96ecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e96ecu),r); }
  // 0x6408ab: jmp 0x640807
  goto L_00640807;
L_006408b0:;
  // 0x6408b0: mov edi, 0x107
  edi=(uint32_t)(0x107u);
L_006408b5:;
  // 0x6408b5: movsx ecx, word ptr [esi*2 + 0x7262b0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi*2u+0x7262b0u)));
  // 0x6408bd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6408bf: je 0x640aea
  if ((fr==0)) goto L_00640aea;
  // 0x6408c5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6408c7: js 0x640aea
  if (sf) goto L_00640aea;
  // 0x6408cd: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6408cf: jg 0x640aea
  if (((int32_t)fa>(int32_t)fb)) goto L_00640aea;
  // 0x6408d5: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6408d7: movsx edx, word ptr [ecx + 0x7265b8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x7265b8u)));
  // 0x6408de: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6408e0: jne 0x640aea
  if ((fa!=fb)) goto L_00640aea;
  // 0x6408e6: movsx ecx, word ptr [ecx + 0x7263a8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x7263a8u)));
L_006408ed:;
  // 0x6408ed: mov eax, dword ptr [0x70e96e0]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e0u)));
  // 0x6408f2: lea edi, [ecx + ecx]
  edi=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x6408f5: movsx esi, word ptr [edi + 0x726088]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x726088u)));
  // 0x6408fc: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x6408fe: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x640901: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640903: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x640906: mov dword ptr [0x70e96dc], eax
  W32((uint32_t)(0x70e96dcu),eax);
  // 0x64090b: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x64090e: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640911: ja 0x640a1a
  if ((fa>fb)) goto L_00640a1a;
  // 0x640917: jmp dword ptr [eax*4 + 0x640bc4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x640bc4u)); switch (t) { case 0x64091eu: goto L_0064091e; case 0x640925u: goto L_00640925; case 0x64092cu: goto L_0064092c; case 0x640932u: goto L_00640932; case 0x640939u: goto L_00640939; case 0x640940u: goto L_00640940; case 0x640947u: goto L_00640947; case 0x64094eu: goto L_0064094e; case 0x640955u: goto L_00640955; case 0x64095cu: goto L_0064095c; case 0x640963u: goto L_00640963; case 0x64096au: goto L_0064096a; case 0x640971u: goto L_00640971; case 0x640978u: goto L_00640978; case 0x64097fu: goto L_0064097f; case 0x640986u: goto L_00640986; case 0x64098du: goto L_0064098d; case 0x640991u: goto L_00640991; case 0x640995u: goto L_00640995; case 0x640999u: goto L_00640999; case 0x64099du: goto L_0064099d; case 0x6409a1u: goto L_006409a1; case 0x6409a5u: goto L_006409a5; case 0x6409a9u: goto L_006409a9; case 0x6409adu: goto L_006409ad; case 0x6409b1u: goto L_006409b1; case 0x6409b5u: goto L_006409b5; case 0x6409b9u: goto L_006409b9; case 0x6409bdu: goto L_006409bd; case 0x6409c1u: goto L_006409c1; case 0x6409c5u: goto L_006409c5; case 0x6409c9u: goto L_006409c9; case 0x6409cdu: goto L_006409cd; case 0x6409d1u: goto L_006409d1; case 0x6409d5u: goto L_006409d5; case 0x6409d9u: goto L_006409d9; case 0x6409ddu: goto L_006409dd; case 0x6409e1u: goto L_006409e1; case 0x6409e5u: goto L_006409e5; case 0x6409e9u: goto L_006409e9; case 0x6409edu: goto L_006409ed; case 0x6409f1u: goto L_006409f1; case 0x6409f5u: goto L_006409f5; case 0x6409f9u: goto L_006409f9; case 0x6409fdu: goto L_006409fd; case 0x640a01u: goto L_00640a01; case 0x640a05u: goto L_00640a05; case 0x640a09u: goto L_00640a09; case 0x640a0du: goto L_00640a0d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0064091e:;
  // 0x64091e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x640920: jmp 0x640a0f
  goto L_00640a0f;
L_00640925:;
  // 0x640925: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x640927: jmp 0x640a0f
  goto L_00640a0f;
L_0064092c:;
  // 0x64092c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64092d: jmp 0x640a0f
  goto L_00640a0f;
L_00640932:;
  // 0x640932: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x640934: jmp 0x640a0f
  goto L_00640a0f;
L_00640939:;
  // 0x640939: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x64093b: jmp 0x640a0f
  goto L_00640a0f;
L_00640940:;
  // 0x640940: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x640942: jmp 0x640a0f
  goto L_00640a0f;
L_00640947:;
  // 0x640947: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x640949: jmp 0x640a0f
  goto L_00640a0f;
L_0064094e:;
  // 0x64094e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x640950: jmp 0x640a0f
  goto L_00640a0f;
L_00640955:;
  // 0x640955: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x640957: jmp 0x640a0f
  goto L_00640a0f;
L_0064095c:;
  // 0x64095c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x64095e: jmp 0x640a0f
  goto L_00640a0f;
L_00640963:;
  // 0x640963: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x640965: jmp 0x640a0f
  goto L_00640a0f;
L_0064096a:;
  // 0x64096a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x64096c: jmp 0x640a0f
  goto L_00640a0f;
L_00640971:;
  // 0x640971: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x640973: jmp 0x640a0f
  goto L_00640a0f;
L_00640978:;
  // 0x640978: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x64097a: jmp 0x640a0f
  goto L_00640a0f;
L_0064097f:;
  // 0x64097f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x640981: jmp 0x640a0f
  goto L_00640a0f;
L_00640986:;
  // 0x640986: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x640988: jmp 0x640a0f
  goto L_00640a0f;
L_0064098d:;
  // 0x64098d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x64098f: jmp 0x640a0f
  goto L_00640a0f;
L_00640991:;
  // 0x640991: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x640993: jmp 0x640a0f
  goto L_00640a0f;
L_00640995:;
  // 0x640995: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x640997: jmp 0x640a0f
  goto L_00640a0f;
L_00640999:;
  // 0x640999: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x64099b: jmp 0x640a0f
  goto L_00640a0f;
L_0064099d:;
  // 0x64099d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x64099f: jmp 0x640a0f
  goto L_00640a0f;
L_006409a1:;
  // 0x6409a1: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x6409a3: jmp 0x640a0f
  goto L_00640a0f;
L_006409a5:;
  // 0x6409a5: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x6409a7: jmp 0x640a0f
  goto L_00640a0f;
L_006409a9:;
  // 0x6409a9: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x6409ab: jmp 0x640a0f
  goto L_00640a0f;
L_006409ad:;
  // 0x6409ad: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x6409af: jmp 0x640a0f
  goto L_00640a0f;
L_006409b1:;
  // 0x6409b1: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x6409b3: jmp 0x640a0f
  goto L_00640a0f;
L_006409b5:;
  // 0x6409b5: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x6409b7: jmp 0x640a0f
  goto L_00640a0f;
L_006409b9:;
  // 0x6409b9: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x6409bb: jmp 0x640a0f
  goto L_00640a0f;
L_006409bd:;
  // 0x6409bd: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x6409bf: jmp 0x640a0f
  goto L_00640a0f;
L_006409c1:;
  // 0x6409c1: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x6409c3: jmp 0x640a0f
  goto L_00640a0f;
L_006409c5:;
  // 0x6409c5: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x6409c7: jmp 0x640a0f
  goto L_00640a0f;
L_006409c9:;
  // 0x6409c9: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x6409cb: jmp 0x640a0f
  goto L_00640a0f;
L_006409cd:;
  // 0x6409cd: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x6409cf: jmp 0x640a0f
  goto L_00640a0f;
L_006409d1:;
  // 0x6409d1: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x6409d3: jmp 0x640a0f
  goto L_00640a0f;
L_006409d5:;
  // 0x6409d5: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x6409d7: jmp 0x640a0f
  goto L_00640a0f;
L_006409d9:;
  // 0x6409d9: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x6409db: jmp 0x640a0f
  goto L_00640a0f;
L_006409dd:;
  // 0x6409dd: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x6409df: jmp 0x640a0f
  goto L_00640a0f;
L_006409e1:;
  // 0x6409e1: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x6409e3: jmp 0x640a0f
  goto L_00640a0f;
L_006409e5:;
  // 0x6409e5: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x6409e7: jmp 0x640a0f
  goto L_00640a0f;
L_006409e9:;
  // 0x6409e9: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x6409eb: jmp 0x640a0f
  goto L_00640a0f;
L_006409ed:;
  // 0x6409ed: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x6409ef: jmp 0x640a0f
  goto L_00640a0f;
L_006409f1:;
  // 0x6409f1: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x6409f3: jmp 0x640a0f
  goto L_00640a0f;
L_006409f5:;
  // 0x6409f5: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x6409f7: jmp 0x640a0f
  goto L_00640a0f;
L_006409f9:;
  // 0x6409f9: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x6409fb: jmp 0x640a0f
  goto L_00640a0f;
L_006409fd:;
  // 0x6409fd: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x6409ff: jmp 0x640a0f
  goto L_00640a0f;
L_00640a01:;
  // 0x640a01: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x640a03: jmp 0x640a0f
  goto L_00640a0f;
L_00640a05:;
  // 0x640a05: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x640a07: jmp 0x640a0f
  goto L_00640a0f;
L_00640a09:;
  // 0x640a09: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x640a0b: jmp 0x640a0f
  goto L_00640a0f;
L_00640a0d:;
  // 0x640a0d: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
L_00640a0f:;
  // 0x640a0f: mov ecx, dword ptr [0x70e96f8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96f8u)));
  // 0x640a15: call 0x63fe98
  esp-=4; W32(esp,0x640a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063fe98(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00640a1a:;
  // 0x640a1a: mov eax, dword ptr [0x70e96e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e4u)));
  // 0x640a1f: movsx edx, word ptr [edi + 0x726020]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x726020u)));
  // 0x640a26: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x640a28: lea eax, [eax + esi*2]
  eax=(uint32_t)((uint32_t)(eax+esi*2u));
  // 0x640a2b: mov dword ptr [0x70e96e4], eax
  W32((uint32_t)(0x70e96e4u),eax);
  // 0x640a30: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x640a33: sub dword ptr [0x70e96e0], ebx
  { uint32_t a=R32((uint32_t)(0x70e96e0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x70e96e0u),r); }
  // 0x640a39: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640a3b: jne 0x640a94
  if ((fr!=0)) goto L_00640a94;
  // 0x640a3d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640a3f: jne 0x640a94
  if ((fr!=0)) goto L_00640a94;
  // 0x640a41: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640a42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640a43: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x640a45: mov dword ptr [0x70e96e4], eax
  W32((uint32_t)(0x70e96e4u),eax);
  // 0x640a4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x640a4b: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x640a4e: add dword ptr [0x70e96e0], ebp
  { uint32_t a=R32((uint32_t)(0x70e96e0u)), b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x70e96e0u),r); }
  // 0x640a54: mov eax, dword ptr [0x70e96dc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96dcu)));
  // 0x640a59: mov ecx, dword ptr [0x70e96e0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96e0u)));
  // 0x640a5f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x640a61: mov eax, dword ptr [0x70e96e8]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e8u)));
  // 0x640a66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640a68: jge 0x640a87
  if ((!((fr>>31)&1u))) goto L_00640a87;
  // 0x640a6a: mov ecx, dword ptr [0x70e96f8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96f8u)));
  // 0x640a70: call 0x63f980
  esp-=4; W32(esp,0x640a75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063f980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640a75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640a77: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
  // 0x640a7c: jge 0x640a87
  if ((!((fr>>31)&1u))) goto L_00640a87;
  // 0x640a7e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640a80: mov dword ptr [0x70e96e8], eax
  W32((uint32_t)(0x70e96e8u),eax);
  // 0x640a85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_00640a87:;
  // 0x640a87: jne 0x640807
  if (!zf) goto L_00640807;
  // 0x640a8d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640a8f: jmp 0x640bbf
  goto L_00640bbf;
L_00640a94:;
  // 0x640a94: lea esi, [edx + edx]
  esi=(uint32_t)((uint32_t)(edx+edx));
  // 0x640a97: movsx edx, word ptr [esi + 0x726378]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x726378u)));
  // 0x640a9e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640aa0: je 0x640ac4
  if ((fr==0)) goto L_00640ac4;
  // 0x640aa2: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x640aa4: js 0x640ac4
  if (sf) goto L_00640ac4;
  // 0x640aa6: cmp edx, 0x107
  { uint32_t a=edx, b=0x107u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640aac: jg 0x640ac4
  if (((int32_t)fa>(int32_t)fb)) goto L_00640ac4;
  // 0x640aae: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x640ab0: movsx edi, word ptr [edx + 0x7265b8]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x7265b8u)));
  // 0x640ab7: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640ab9: jne 0x640ac4
  if ((fa!=fb)) goto L_00640ac4;
  // 0x640abb: movsx esi, word ptr [edx + 0x7263a8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x7263a8u)));
  // 0x640ac2: jmp 0x640acb
  goto L_00640acb;
L_00640ac4:;
  // 0x640ac4: movsx esi, word ptr [esi + 0x7261b8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x7261b8u)));
L_00640acb:;
  // 0x640acb: cmp eax, 0x70e96d6
  { uint32_t a=eax, b=0x70e96d6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640ad0: jae 0x640baa
  if ((fa>=fb)) goto L_00640baa;
  // 0x640ad6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640ad7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640ad8: mov dword ptr [0x70e96e4], eax
  W32((uint32_t)(0x70e96e4u),eax);
  // 0x640add: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x640ae0: mov eax, dword ptr [0x70e96dc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96dcu)));
  // 0x640ae5: jmp 0x640b89
  goto L_00640b89;
L_00640aea:;
  // 0x640aea: cmp dword ptr [0x70e96ec], 0
  { uint32_t a=R32((uint32_t)(0x70e96ecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640af1: jne 0x640b10
  if ((fa!=fb)) goto L_00640b10;
  // 0x640af3: push 0x69ed9c
  { uint32_t v=0x69ed9cu; esp-=4; W32(esp,v); }
  // 0x640af8: push dword ptr [0x70e96f8]
  { uint32_t v=R32((uint32_t)(0x70e96f8u)); esp-=4; W32(esp,v); }
  // 0x640afe: call 0x63e952
  esp-=4; W32(esp,0x640b03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640b03: inc dword ptr [0x70e96f0]
  { uint32_t r=(R32((uint32_t)(0x70e96f0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e96f0u),r); }
  // 0x640b09: mov eax, dword ptr [0x70e96e8]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e8u)));
  // 0x640b0e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640b0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00640b10:;
  // 0x640b10: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x640b12: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640b13: cmp dword ptr [0x70e96ec], ecx
  { uint32_t a=R32((uint32_t)(0x70e96ecu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640b19: jge 0x640ba1
  if (((int32_t)fa>=(int32_t)fb)) goto L_00640ba1;
  // 0x640b1f: mov dword ptr [0x70e96ec], ecx
  W32((uint32_t)(0x70e96ecu),ecx);
  // 0x640b25: mov ecx, dword ptr [0x70e96e4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96e4u)));
  // 0x640b2b: mov edx, 0x100
  edx=(uint32_t)(0x100u);
L_00640b30:;
  // 0x640b30: movsx eax, word ptr [ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x640b33: movsx eax, word ptr [eax*2 + 0x7261e8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x7261e8u)));
  // 0x640b3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640b3d: je 0x640b51
  if ((fr==0)) goto L_00640b51;
  // 0x640b3f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640b41: js 0x640b51
  if (sf) goto L_00640b51;
  // 0x640b43: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640b45: jg 0x640b51
  if (((int32_t)fa>(int32_t)fb)) goto L_00640b51;
  // 0x640b47: cmp word ptr [eax*2 + 0x7265b8], dx
  { uint32_t a=R16((uint32_t)(eax*2u+0x7265b8u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640b4f: je 0x640b69
  if ((fa==fb)) goto L_00640b69;
L_00640b51:;
  // 0x640b51: cmp ecx, 0x70e92f0
  { uint32_t a=ecx, b=0x70e92f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640b57: jbe 0x640bbc
  if ((fa<=fb)) goto L_00640bbc;
  // 0x640b59: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640b5a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640b5b: sub dword ptr [0x70e96e0], ebp
  { uint32_t a=R32((uint32_t)(0x70e96e0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x70e96e0u),r); }
  // 0x640b61: mov dword ptr [0x70e96e4], ecx
  W32((uint32_t)(0x70e96e4u),ecx);
  // 0x640b67: jmp 0x640b30
  goto L_00640b30;
L_00640b69:;
  // 0x640b69: cmp ecx, 0x70e96d6
  { uint32_t a=ecx, b=0x70e96d6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640b6f: jae 0x640baa
  if ((fa>=fb)) goto L_00640baa;
  // 0x640b71: movsx esi, word ptr [eax*2 + 0x7263a8]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x7263a8u)));
  // 0x640b79: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640b7a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x640b7b: mov dword ptr [0x70e96e4], ecx
  W32((uint32_t)(0x70e96e4u),ecx);
  // 0x640b81: mov word ptr [ecx], si
  W16((uint32_t)(ecx),(esi&0xffffu));
  // 0x640b84: mov eax, dword ptr [0x70e96d8]
  eax=(uint32_t)(R32((uint32_t)(0x70e96d8u)));
L_00640b89:;
  // 0x640b89: add dword ptr [0x70e96e0], ebp
  { uint32_t a=R32((uint32_t)(0x70e96e0u)), b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x70e96e0u),r); }
  // 0x640b8f: mov ecx, dword ptr [0x70e96e0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e96e0u)));
  // 0x640b95: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x640b97: mov eax, dword ptr [0x70e96e8]
  eax=(uint32_t)(R32((uint32_t)(0x70e96e8u)));
  // 0x640b9c: jmp 0x640807
  goto L_00640807;
L_00640ba1:;
  // 0x640ba1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640ba3: je 0x640bbc
  if ((fr==0)) goto L_00640bbc;
  // 0x640ba5: jmp 0x6407ff
  goto L_006407ff;
L_00640baa:;
  // 0x640baa: push 0x69f218
  { uint32_t v=0x69f218u; esp-=4; W32(esp,v); }
  // 0x640baf: push dword ptr [0x70e96f8]
  { uint32_t v=R32((uint32_t)(0x70e96f8u)); esp-=4; W32(esp,v); }
  // 0x640bb5: call 0x63e952
  esp-=4; W32(esp,0x640bbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640bba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640bbb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00640bbc:;
  // 0x640bbc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640bbe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00640bbf:;
  // 0x640bbf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x640bc0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x640bc1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x640bc2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x640bc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00640c88(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x640c88: mov eax, 0x689a0f
  eax=(uint32_t)(0x689a0fu);
  // 0x640c8d: call 0x665c30
  esp-=4; W32(esp,0x640c92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640c92: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x640c95: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x640c98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x640c99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640c9a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x640c9c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640c9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640c9f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x640ca1: je 0x640ca5
  if ((fa==fb)) goto L_00640ca5;
  // 0x640ca3: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00640ca5:;
  // 0x640ca5: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x640ca8: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640caa: je 0x640cae
  if ((fa==fb)) goto L_00640cae;
  // 0x640cac: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00640cae:;
  // 0x640cae: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x640cb1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640cb3: je 0x640cb7
  if ((fa==fb)) goto L_00640cb7;
  // 0x640cb5: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00640cb7:;
  // 0x640cb7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640cba: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640cbc: je 0x641135
  if ((fa==fb)) goto L_00641135;
  // 0x640cc2: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x640cc5: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640cc7: je 0x641135
  if ((fa==fb)) goto L_00641135;
  // 0x640ccd: mov dword ptr [ebx + 0xb8], eax
  W32((uint32_t)(ebx+0xb8u),eax);
  // 0x640cd3: mov dword ptr [ebx + 0xbc], eax
  W32((uint32_t)(ebx+0xbcu),eax);
  // 0x640cd9: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x640cdf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640ce1: mov dword ptr [ebx + 0xc4], eax
  W32((uint32_t)(ebx+0xc4u),eax);
  // 0x640ce7: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x640cea: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640cec: jne 0x640cf1
  if ((fa!=fb)) goto L_00640cf1;
  // 0x640cee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640cf0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00640cf1:;
  // 0x640cf1: mov dword ptr [ebx + 0x1d0], eax
  W32((uint32_t)(ebx+0x1d0u),eax);
  // 0x640cf7: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x640cfa: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640cfd: mov dword ptr [ebx + 0xb0], eax
  W32((uint32_t)(ebx+0xb0u),eax);
  // 0x640d03: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x640d06: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640d08: mov dword ptr [ebx + 0x3d8], esi
  W32((uint32_t)(ebx+0x3d8u),esi);
  // 0x640d0e: mov dword ptr [ebx + 0x3dc], esi
  W32((uint32_t)(ebx+0x3dcu),esi);
  // 0x640d14: mov dword ptr [ebx + 0x3e0], esi
  W32((uint32_t)(ebx+0x3e0u),esi);
  // 0x640d1a: mov dword ptr [ebx + 0x3e4], esi
  W32((uint32_t)(ebx+0x3e4u),esi);
  // 0x640d20: mov dword ptr [ebx + 0xac], esi
  W32((uint32_t)(ebx+0xacu),esi);
  // 0x640d26: mov dword ptr [ebx + 0xb4], esi
  W32((uint32_t)(ebx+0xb4u),esi);
  // 0x640d2c: je 0x640d42
  if ((fa==fb)) goto L_00640d42;
  // 0x640d2e: lea edx, [ebx + 0x1d4]
  edx=(uint32_t)((uint32_t)(ebx+0x1d4u));
  // 0x640d34: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00640d36:;
  // 0x640d36: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x640d38: mov byte ptr [edx + eax], cl
  W8((uint32_t)(edx+eax),(ecx&0xffu));
  // 0x640d3b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640d3c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x640d3e: jne 0x640d36
  if ((fr!=0)) goto L_00640d36;
  // 0x640d40: jmp 0x640d50
  goto L_00640d50;
L_00640d42:;
  // 0x640d42: and byte ptr [ebx + 0x1d4], 0
  { uint32_t r=R8((uint32_t)(ebx+0x1d4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x1d4u),r); }
  // 0x640d49: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x640d4b: call 0x63f733
  esp-=4; W32(esp,0x640d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063f733(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00640d50:;
  // 0x640d50: and byte ptr [ebx + 0x2d8], 0
  { uint32_t r=R8((uint32_t)(ebx+0x2d8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x2d8u),r); }
  // 0x640d57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640d58: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x640d5a: mov dword ptr [ebx + 0x2d4], esi
  W32((uint32_t)(ebx+0x2d4u),esi);
  // 0x640d60: call 0x666abf
  esp-=4; W32(esp,0x640d65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666abf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640d65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640d66: call 0x66573b
  esp-=4; W32(esp,0x640d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640d6b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x640d6e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640d70: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x640d73: je 0x640d87
  if ((fa==fb)) goto L_00640d87;
  // 0x640d75: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x640d77: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x640d79: mov edi, 0x698ff0
  edi=(uint32_t)(0x698ff0u);
  // 0x640d7e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640d7f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640d81: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x640d83: je 0x640d97
  if (zf) goto L_00640d97;
  // 0x640d85: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00640d87:;
  // 0x640d87: push 0x698ff0
  { uint32_t v=0x698ff0u; esp-=4; W32(esp,v); }
  // 0x640d8c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x640d8e: call 0x666abf
  esp-=4; W32(esp,0x640d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666abf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640d93: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640d94: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640d95: jmp 0x640d99
  goto L_00640d99;
L_00640d97:;
  // 0x640d97: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00640d99:;
  // 0x640d99: call 0x6407cf
  esp-=4; W32(esp,0x640d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006407cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640d9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640da0: je 0x640dac
  if ((fr==0)) goto L_00640dac;
  // 0x640da2: mov dword ptr [ebx + 0x98], 1
  W32((uint32_t)(ebx+0x98u),0x1u);
L_00640dac:;
  // 0x640dac: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640daf: je 0x640dd9
  if ((fa==fb)) goto L_00640dd9;
  // 0x640db1: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x640db4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x640db6: mov edi, 0x698ff0
  edi=(uint32_t)(0x698ff0u);
  // 0x640dbb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640dbc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640dbe: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x640dc0: je 0x640dce
  if (zf) goto L_00640dce;
  // 0x640dc2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x640dc5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x640dc7: call 0x666abf
  esp-=4; W32(esp,0x640dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666abf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640dcc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640dcd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00640dce:;
  // 0x640dce: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x640dd1: call 0x662832
  esp-=4; W32(esp,0x640dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640dd6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640dd7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00640dd9:;
  // 0x640dd9: cmp dword ptr [ebx + 0x98], esi
  { uint32_t a=R32((uint32_t)(ebx+0x98u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640ddf: jne 0x641105
  if ((fa!=fb)) goto L_00641105;
  // 0x640de5: cmp dword ptr [ebp + 0x1c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640de8: je 0x640e71
  if ((fa==fb)) goto L_00640e71;
  // 0x640dee: cmp dword ptr [ebx + 0xac], esi
  { uint32_t a=R32((uint32_t)(ebx+0xacu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640df4: jne 0x640e71
  if ((fa!=fb)) goto L_00640e71;
  // 0x640df6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x640df8: call 0x662062
  esp-=4; W32(esp,0x640dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640dfd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640dfe: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x640e01: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e03: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x640e06: je 0x640e13
  if ((fa==fb)) goto L_00640e13;
  // 0x640e08: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x640e0a: call 0x6497e6
  esp-=4; W32(esp,0x640e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006497e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640e0f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x640e11: jmp 0x640e15
  goto L_00640e15;
L_00640e13:;
  // 0x640e13: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00640e15:;
  // 0x640e15: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x640e19: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e1b: je 0x640efd
  if ((fa==fb)) goto L_00640efd;
  // 0x640e21: push dword ptr [ebx + 0x9c]
  { uint32_t v=R32((uint32_t)(ebx+0x9cu)); esp-=4; W32(esp,v); }
  // 0x640e27: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x640e29: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640e2b: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x640e2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x640e2e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x640e31: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e33: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x640e35: jge 0x640e40
  if (((int32_t)fa>=(int32_t)fb)) goto L_00640e40;
  // 0x640e37: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x640e39: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x640e3b: jmp 0x640efa
  goto L_00640efa;
L_00640e40:;
  // 0x640e40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640e41: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x640e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x640e44: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x640e47: jmp 0x640e64
  goto L_00640e64;
L_00640e49:;
  // 0x640e49: add dword ptr [ebx + 0x9c], -4
  { uint32_t a=R32((uint32_t)(ebx+0x9cu)), b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x9cu),r); }
  // 0x640e50: mov eax, dword ptr [ebx + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x9cu)));
  // 0x640e56: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x640e59: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640e5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640e5c: lea ecx, [ebx + 0x64]
  ecx=(uint32_t)((uint32_t)(ebx+0x64u));
  // 0x640e5f: call 0x6492bf
  esp-=4; W32(esp,0x640e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00640e64:;
  // 0x640e64: cmp dword ptr [ebx + 0x9c], esi
  { uint32_t a=R32((uint32_t)(ebx+0x9cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e6a: jne 0x640e49
  if ((fa!=fb)) goto L_00640e49;
  // 0x640e6c: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x640e6f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_00640e71:;
  // 0x640e71: cmp dword ptr [ebx + 0x98], esi
  { uint32_t a=R32((uint32_t)(ebx+0x98u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e77: jne 0x641105
  if ((fa!=fb)) goto L_00641105;
  // 0x640e7d: cmp dword ptr [ebp + 0x20], esi
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e80: je 0x640f8e
  if ((fa==fb)) goto L_00640f8e;
  // 0x640e86: mov eax, dword ptr [ebx + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x640e8c: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x640e8e: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x640e91: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640e94: cmp dword ptr [ebx + 0xac], 0
  { uint32_t a=R32((uint32_t)(ebx+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640e9b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640e9c: mov esi, 0x69f29c
  esi=(uint32_t)(0x69f29cu);
  // 0x640ea1: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x640ea4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x640ea6: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x640ea9: je 0x640eb4
  if (zf) goto L_00640eb4;
  // 0x640eab: add eax, dword ptr [ebx + 0x9c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x9cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x640eb1: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
L_00640eb4:;
  // 0x640eb4: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x640eb6: call 0x662062
  esp-=4; W32(esp,0x640ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640ebb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640ebc: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x640ebf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x640ec1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x640ec2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640ec4: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x640ec7: je 0x640ed4
  if ((fr==0)) goto L_00640ed4;
  // 0x640ec9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x640ecb: call 0x6497e6
  esp-=4; W32(esp,0x640ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006497e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640ed0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x640ed2: jmp 0x640ed6
  goto L_00640ed6;
L_00640ed4:;
  // 0x640ed4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00640ed6:;
  // 0x640ed6: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x640eda: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640edc: mov dword ptr [ebp + 0x14], esi
  W32((uint32_t)(ebp+0x14u),esi);
  // 0x640edf: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x640ee2: je 0x640efd
  if ((fr==0)) goto L_00640efd;
  // 0x640ee4: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x640ee7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x640ee9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x640eeb: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x640eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x640eee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640ef0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x640ef3: jge 0x640f07
  if ((!((fr>>31)&1u))) goto L_00640f07;
  // 0x640ef5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x640ef7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640ef8: mov ecx, esi
  ecx=(uint32_t)(esi);
L_00640efa:;
  // 0x640efa: call dword ptr [eax + 0x14]
  { uint32_t t=R32((uint32_t)(eax+0x14u)); esp-=4; W32(esp,0x640efdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00640efd:;
  // 0x640efd: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x640f02: jmp 0x64113a
  goto L_0064113a;
L_00640f07:;
  // 0x640f07: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x640f0a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x640f0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640f0d: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x640f10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x640f10: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x640f12: mov eax, dword ptr [ebx + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xb4u)));
  // 0x640f18: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x640f1a: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x640f1c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640f1d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x640f1f: mov dword ptr [edx + 4], 0x9fffe
  W32((uint32_t)(edx+0x4u),0x9fffeu);
  // 0x640f26: lea edi, [edx + 8]
  edi=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x640f29: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x640f2b: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x640f2e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x640f30: lea edi, [edx + 8]
  edi=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x640f33: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x640f35: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640f39: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x640f3a: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x640f3d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x640f3f: mov dword ptr [edx - 4], 0xffff
  W32((uint32_t)(edx+0xfffffffcu),0xffffu);
  // 0x640f46: lea edi, [edx - 8]
  edi=(uint32_t)((uint32_t)(edx+0xfffffff8u));
  // 0x640f49: je 0x640f5f
  if (zf) goto L_00640f5f;
  // 0x640f4b: lea esi, [ebx + 0x74]
  esi=(uint32_t)((uint32_t)(ebx+0x74u));
L_00640f4e:;
  // 0x640f4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640f4f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x640f51: call 0x6492bf
  esp-=4; W32(esp,0x640f56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640f56: sub edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x640f59: sub dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x640f5d: jne 0x640f4e
  if ((fa!=fb)) goto L_00640f4e;
L_00640f5f:;
  // 0x640f5f: cmp dword ptr [ebx + 0xac], 0
  { uint32_t a=R32((uint32_t)(ebx+0xacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640f66: je 0x640f84
  if ((fa==fb)) goto L_00640f84;
  // 0x640f68: lea esi, [ebx + 0x9c]
  esi=(uint32_t)((uint32_t)(ebx+0x9cu));
  // 0x640f6e: jmp 0x640f7f
  goto L_00640f7f;
L_00640f70:;
  // 0x640f70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x640f71: lea ecx, [ebx + 0x64]
  ecx=(uint32_t)((uint32_t)(ebx+0x64u));
  // 0x640f74: call 0x6492bf
  esp-=4; W32(esp,0x640f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006492bf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640f79: sub edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x640f7c: add dword ptr [esi], -4
  { uint32_t a=R32((uint32_t)(esi)), b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
L_00640f7f:;
  // 0x640f7f: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640f82: jne 0x640f70
  if ((fa!=fb)) goto L_00640f70;
L_00640f84:;
  // 0x640f84: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x640f87: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x640f8a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x640f8c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00640f8e:;
  // 0x640f8e: cmp dword ptr [ebx + 0x98], esi
  { uint32_t a=R32((uint32_t)(ebx+0x98u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640f94: jne 0x641105
  if ((fa!=fb)) goto L_00641105;
  // 0x640f9a: test byte ptr [ebp + 0x18], 2
  { uint32_t r=R8((uint32_t)(ebp+0x18u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x640f9e: jne 0x641105
  if ((fr!=0)) goto L_00641105;
  // 0x640fa4: cmp dword ptr [ebx + 0xa0], esi
  { uint32_t a=R32((uint32_t)(ebx+0xa0u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640faa: je 0x6410f8
  if ((fa==fb)) goto L_006410f8;
  // 0x640fb0: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x640fb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640fb4: push 0x69f280
  { uint32_t v=0x69f280u; esp-=4; W32(esp,v); }
  // 0x640fb9: push 0x80000002
  { uint32_t v=0x80000002u; esp-=4; W32(esp,v); }
  // 0x640fbe: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x640fc0: call dword ptr [0x68a008]
  esp-=4; W32(esp,0x640fc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegOpenKeyA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640fc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640fc8: jne 0x64102c
  if ((fr!=0)) goto L_0064102c;
  // 0x640fca: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x640fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640fce: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x640fd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640fd2: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x640fd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x640fd6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x640fd7: push 0x69f26c
  { uint32_t v=0x69f26cu; esp-=4; W32(esp,v); }
  // 0x640fdc: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x640fdf: mov dword ptr [ebp + 0x1c], 4
  W32((uint32_t)(ebp+0x1cu),0x4u);
  // 0x640fe6: call dword ptr [0x68a004]
  esp-=4; W32(esp,0x640fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegQueryValueExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x640fec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x640fee: jne 0x641004
  if ((fr!=0)) goto L_00641004;
  // 0x640ff0: cmp dword ptr [ebp + 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640ff4: jne 0x641004
  if ((fa!=fb)) goto L_00641004;
  // 0x640ff6: cmp dword ptr [ebp + 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640ffa: jne 0x641004
  if ((fa!=fb)) goto L_00641004;
  // 0x640ffc: cmp dword ptr [ebp + 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x640fff: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x641002: mov edi, eax
  edi=(uint32_t)(eax);
L_00641004:;
  // 0x641004: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x641007: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x64100du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64100d: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64100f: je 0x64102c
  if ((fa==fb)) goto L_0064102c;
  // 0x641011: mov edi, 0x69e8a8
  edi=(uint32_t)(0x69e8a8u);
  // 0x641016: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641017: call dword ptr [0x68a168]
  esp-=4; W32(esp,0x64101du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleHandleA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64101d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64101f: jne 0x64104b
  if ((fa!=fb)) goto L_0064104b;
  // 0x641021: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641022: call dword ptr [0x68a15c]
  esp-=4; W32(esp,0x641028u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LoadLibraryA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641028: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64102a: jne 0x64104b
  if ((fa!=fb)) goto L_0064104b;
L_0064102c:;
  // 0x64102c: mov edi, 0x69e8c4
  edi=(uint32_t)(0x69e8c4u);
  // 0x641031: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641032: call dword ptr [0x68a168]
  esp-=4; W32(esp,0x641038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleHandleA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641038: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64103a: jne 0x64104b
  if ((fa!=fb)) goto L_0064104b;
  // 0x64103c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64103d: call dword ptr [0x68a15c]
  esp-=4; W32(esp,0x641043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LoadLibraryA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641043: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641045: je 0x641105
  if ((fa==fb)) goto L_00641105;
L_0064104b:;
  // 0x64104b: mov edi, dword ptr [ebp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x64104e: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641050: sbb edi, edi
  { uint32_t a=edi, b=edi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x641052: lea ecx, [ebp + 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x641055: and edi, ecx
  { uint32_t r=edi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641057: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x641059: cmp dword ptr [ebp + 0x24], esi
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64105c: mov dword ptr [ebp + 0x1c], esi
  W32((uint32_t)(ebp+0x1cu),esi);
  // 0x64105f: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x641062: cmp dword ptr [ebx + 0xac], esi
  { uint32_t a=R32((uint32_t)(ebx+0xacu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641068: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x64106b: je 0x641094
  if ((fa==fb)) goto L_00641094;
  // 0x64106d: push 0x69f258
  { uint32_t v=0x69f258u; esp-=4; W32(esp,v); }
  // 0x641072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x641073: call dword ptr [0x68a164]
  esp-=4; W32(esp,0x641079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcAddress(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641079: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64107b: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x64107e: je 0x6410bd
  if ((fa==fb)) goto L_006410bd;
  // 0x641080: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x641083: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x641085: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641086: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x641089: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64108a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64108b: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x64108eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64108e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64108f: call dword ptr [ebp + 0xc]
  { uint32_t t=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,0x641092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641092: jmp 0x6410ba
  goto L_006410ba;
L_00641094:;
  // 0x641094: push 0x69f240
  { uint32_t v=0x69f240u; esp-=4; W32(esp,v); }
  // 0x641099: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64109a: call dword ptr [0x68a164]
  esp-=4; W32(esp,0x6410a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcAddress(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6410a0: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6410a2: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x6410a5: je 0x6410bd
  if ((fa==fb)) goto L_006410bd;
  // 0x6410a7: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6410aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6410ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6410ad: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6410b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6410b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6410b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6410b3: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x6410b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6410b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6410b7: call dword ptr [ebp + 0xc]
  { uint32_t t=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,0x6410bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006410ba:;
  // 0x6410ba: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_006410bd:;
  // 0x6410bd: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6410c0: jge 0x6410cc
  if (((int32_t)fa>=(int32_t)fb)) goto L_006410cc;
  // 0x6410c2: mov dword ptr [ebx + 0x98], 1
  W32((uint32_t)(ebx+0x98u),0x1u);
L_006410cc:;
  // 0x6410cc: cmp dword ptr [ebp + 0x1c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6410cf: je 0x641105
  if ((fa==fb)) goto L_00641105;
  // 0x6410d1: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6410d4: lea ecx, [ebx + 0x84]
  ecx=(uint32_t)((uint32_t)(ebx+0x84u));
  // 0x6410da: call 0x64933f
  esp-=4; W32(esp,0x6410dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064933f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6410df: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6410e2: inc dword ptr [ebx + 0xa4]
  { uint32_t r=(R32((uint32_t)(ebx+0xa4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0xa4u),r); }
  // 0x6410e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6410e9: call dword ptr [0x68a234]
  esp-=4; W32(esp,0x6410efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcessHeap(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6410ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6410f0: call dword ptr [0x68a214]
  esp-=4; W32(esp,0x6410f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapFree(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6410f6: jmp 0x641105
  goto L_00641105;
L_006410f8:;
  // 0x6410f8: push 0x69f22c
  { uint32_t v=0x69f22cu; esp-=4; W32(esp,v); }
  // 0x6410fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6410fe: call 0x63e952
  esp-=4; W32(esp,0x641103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e952(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641103: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641104: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641105:;
  // 0x641105: cmp dword ptr [ebx + 0xa4], esi
  { uint32_t a=R32((uint32_t)(ebx+0xa4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64110b: je 0x641124
  if ((fa==fb)) goto L_00641124;
  // 0x64110d: cmp dword ptr [ebp + 0x24], esi
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641110: je 0x641124
  if ((fa==fb)) goto L_00641124;
  // 0x641112: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x641115: lea ecx, [ebx + 0x84]
  ecx=(uint32_t)((uint32_t)(ebx+0x84u));
  // 0x64111b: call 0x64942e
  esp-=4; W32(esp,0x641120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064942e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641120: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641122: jl 0x64113a
  if (((int32_t)fa<(int32_t)fb)) goto L_0064113a;
L_00641124:;
  // 0x641124: mov eax, dword ptr [ebx + 0x98]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x98u)));
  // 0x64112a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64112c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64112e: and eax, 0x88760b59
  { uint32_t r=eax&0x88760b59u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641133: jmp 0x64113a
  goto L_0064113a;
L_00641135:;
  // 0x641135: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_0064113a:;
  // 0x64113a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x64113d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64113e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64113f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x641140: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x641147: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x641148: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064114b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64114b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64114f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641150: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641151: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x641155: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x641157: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x641159: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64115a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64115c: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x64115f: je 0x64117a
  if ((fa==fb)) goto L_0064117a;
  // 0x641161: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641163: mov dword ptr [edx + 0x14], 0xa
  W32((uint32_t)(edx+0x14u),0xau);
  // 0x64116a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64116c: mov dword ptr [edx + 0x18], ecx
  W32((uint32_t)(edx+0x18u),ecx);
  // 0x64116f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641171: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x641174: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641176: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641177: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641179: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064117a:;
  // 0x64117a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x64117e: mov eax, 0x1a8
  eax=(uint32_t)(0x1a8u);
  // 0x641183: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641185: je 0x6411a0
  if ((fa==fb)) goto L_006411a0;
  // 0x641187: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641189: mov dword ptr [edx + 0x14], 0x13
  W32((uint32_t)(edx+0x14u),0x13u);
  // 0x641190: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641192: mov dword ptr [edx + 0x18], eax
  W32((uint32_t)(edx+0x18u),eax);
  // 0x641195: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641197: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x64119a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64119c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64119d: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64119fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64119f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006411a0:;
  // 0x6411a0: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6411a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6411a3: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x6411a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6411a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6411a8: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6411aa: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6411ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6411ad: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x6411af: mov byte ptr [esi + 0xc], 1
  W8((uint32_t)(esi+0xcu),0x1u);
  // 0x6411b3: call 0x64a857
  esp-=4; W32(esp,0x6411b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a857(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6411b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6411ba: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x6411bd: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x6411c0: lea edi, [esi + 0x90]
  edi=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x6411c6: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6411c7: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6411c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6411c9: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6411ca: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6411cc: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6411cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6411ce: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x6411d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006411d5:;
  // 0x6411d5: mov dword ptr [eax - 0x10], ebx
  W32((uint32_t)(eax+0xfffffff0u),ebx);
  // 0x6411d8: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x6411da: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6411dd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6411de: jne 0x6411d5
  if (!zf) goto L_006411d5;
  // 0x6411e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6411e1: call 0x642fc5
  esp-=4; W32(esp,0x6411e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642fc5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6411e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6411e7: call 0x649ea1
  esp-=4; W32(esp,0x6411ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649ea1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6411ec: cmp byte ptr [0x727828], 2
  { uint32_t a=R8((uint32_t)(0x727828u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6411f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6411f4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6411f5: jne 0x641201
  if ((fa!=fb)) goto L_00641201;
  // 0x6411f7: call 0x649997
  esp-=4; W32(esp,0x6411fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649997(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6411fc: mov byte ptr [0x727828], al
  W8((uint32_t)(0x727828u),(eax&0xffu));
L_00641201:;
  // 0x641201: mov dword ptr [esi + 0x10], 0xc8
  W32((uint32_t)(esi+0x10u),0xc8u);
  // 0x641208: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x641209: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64120a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641215(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641215: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x641216: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x641218: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64121b: cmp ecx, 0xfe
  { uint32_t a=ecx, b=0xfeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641221: jne 0x641234
  if ((fa!=fb)) goto L_00641234;
  // 0x641223: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x641226: mov eax, dword ptr [eax + 0x190]
  eax=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x64122c: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64122f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x641232: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x641233: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00641234:;
  // 0x641234: cmp ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64123a: jl 0x641259
  if (((int32_t)fa<(int32_t)fb)) goto L_00641259;
  // 0x64123c: cmp ecx, 0xef
  { uint32_t a=ecx, b=0xefu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641242: jg 0x641259
  if (((int32_t)fa>(int32_t)fb)) goto L_00641259;
  // 0x641244: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x641247: mov eax, dword ptr [eax + 0x190]
  eax=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x64124d: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x641250: mov dword ptr [eax + ecx*4 - 0x370], edx
  W32((uint32_t)(eax+ecx*4u+0xfffffc90u),edx);
  // 0x641257: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x641258: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00641259:;
  // 0x641259: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64125c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64125e: mov dword ptr [edx + 0x14], 0x43
  W32((uint32_t)(edx+0x14u),0x43u);
  // 0x641265: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x641267: mov dword ptr [edx + 0x18], ecx
  W32((uint32_t)(edx+0x18u),ecx);
  // 0x64126a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64126c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64126d: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x64126fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64126f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641270: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x641271: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641272(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641272: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x641275: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641276: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641277: je 0x641395
  if (zf) goto L_00641395;
  // 0x64127d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x64127f: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x641280: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641282: je 0x6412e1
  if ((fa==fb)) goto L_006412e1;
  // 0x641284: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641285: je 0x641294
  if (zf) goto L_00641294;
  // 0x641287: and dword ptr [esi + 0x24], 0
  { uint32_t r=R32((uint32_t)(esi+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x24u),r); }
  // 0x64128b: and dword ptr [esi + 0x28], 0
  { uint32_t r=R32((uint32_t)(esi+0x28u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x28u),r); }
  // 0x64128f: jmp 0x64139e
  goto L_0064139e;
L_00641294:;
  // 0x641294: cmp byte ptr [esi + 0x106], 0
  { uint32_t a=R8((uint32_t)(esi+0x106u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64129b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x64129d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64129e: je 0x6412d6
  if ((fa==fb)) goto L_006412d6;
  // 0x6412a0: lea eax, [esi + 0x107]
  eax=(uint32_t)((uint32_t)(esi+0x107u));
  // 0x6412a6: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6412a9: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6412ac: je 0x6412d6
  if ((fa==fb)) goto L_006412d6;
  // 0x6412ae: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6412b0: je 0x6412cd
  if ((fa==fb)) goto L_006412cd;
  // 0x6412b2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6412b4: mov dword ptr [ecx + 0x14], 0x6e
  W32((uint32_t)(ecx+0x14u),0x6eu);
  // 0x6412bb: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6412be: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6412c0: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x6412c3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6412c5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6412c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6412c8: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6412cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6412cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6412cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006412cd:;
  // 0x6412cd: mov dword ptr [esi + 0x24], 5
  W32((uint32_t)(esi+0x24u),0x5u);
  // 0x6412d4: jmp 0x6412d9
  goto L_006412d9;
L_006412d6:;
  // 0x6412d6: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
L_006412d9:;
  // 0x6412d9: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
  // 0x6412dc: jmp 0x64139e
  goto L_0064139e;
L_006412e1:;
  // 0x6412e1: cmp byte ptr [esi + 0x100], 0
  { uint32_t a=R8((uint32_t)(esi+0x100u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6412e8: jne 0x64131f
  if ((fa!=fb)) goto L_0064131f;
  // 0x6412ea: cmp byte ptr [esi + 0x106], 0
  { uint32_t a=R8((uint32_t)(esi+0x106u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6412f1: je 0x64132d
  if ((fa==fb)) goto L_0064132d;
  // 0x6412f3: lea eax, [esi + 0x107]
  eax=(uint32_t)((uint32_t)(esi+0x107u));
  // 0x6412f9: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6412fc: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6412ff: je 0x641328
  if ((fa==fb)) goto L_00641328;
  // 0x641301: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x641302: je 0x64131f
  if (zf) goto L_0064131f;
  // 0x641304: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641306: mov dword ptr [ecx + 0x14], 0x6e
  W32((uint32_t)(ecx+0x14u),0x6eu);
  // 0x64130d: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x641310: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641312: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x641315: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641317: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x641319: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64131a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64131du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x64131d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64131e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064131f:;
  // 0x64131f: mov dword ptr [esi + 0x24], 3
  W32((uint32_t)(esi+0x24u),0x3u);
  // 0x641326: jmp 0x641374
  goto L_00641374;
L_00641328:;
  // 0x641328: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x64132b: jmp 0x641374
  goto L_00641374;
L_0064132d:;
  // 0x64132d: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x641333: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x641335: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641338: mov edx, dword ptr [eax + 0x54]
  edx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x64133b: mov edi, dword ptr [eax + 0xa8]
  edi=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x641341: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641342: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x641344: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x641345: jne 0x64137d
  if ((fa!=fb)) goto L_0064137d;
  // 0x641347: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64134a: jne 0x641350
  if ((fa!=fb)) goto L_00641350;
  // 0x64134c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64134e: je 0x641370
  if ((fa==fb)) goto L_00641370;
L_00641350:;
  // 0x641350: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641352: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641355: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x641357: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x64135a: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x64135d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64135f: mov dword ptr [eax + 0x14], 0x6b
  W32((uint32_t)(eax+0x14u),0x6bu);
  // 0x641366: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641368: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x64136a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64136b: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64136eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x64136e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64136f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641370:;
  // 0x641370: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
L_00641373:;
  // 0x641373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00641374:;
  // 0x641374: mov dword ptr [esi + 0x28], 2
  W32((uint32_t)(esi+0x28u),0x2u);
  // 0x64137b: jmp 0x64139e
  goto L_0064139e;
L_0064137d:;
  // 0x64137d: cmp ecx, 0x52
  { uint32_t a=ecx, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641380: jne 0x641350
  if ((fa!=fb)) goto L_00641350;
  // 0x641382: cmp edx, 0x47
  { uint32_t a=edx, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641385: jne 0x641350
  if ((fa!=fb)) goto L_00641350;
  // 0x641387: cmp edi, 0x42
  { uint32_t a=edi, b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64138a: jne 0x641350
  if ((fa!=fb)) goto L_00641350;
  // 0x64138c: mov dword ptr [esi + 0x24], 2
  W32((uint32_t)(esi+0x24u),0x2u);
  // 0x641393: jmp 0x641373
  goto L_00641373;
L_00641395:;
  // 0x641395: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641397: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641398: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x64139b: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
L_0064139e:;
  // 0x64139e: and byte ptr [esi + 0x40], 0
  { uint32_t r=R8((uint32_t)(esi+0x40u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x40u),r); }
  // 0x6413a2: fld1 
  y1=(1.0);
  // 0x6413a4: and byte ptr [esi + 0x41], 0
  { uint32_t r=R8((uint32_t)(esi+0x41u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x41u),r); }
  // 0x6413a8: fstp qword ptr [esi + 0x38]
  W64((uint32_t)(esi+0x38u), rt_u64f(y1)); (void)0;
  // 0x6413ab: and dword ptr [esi + 0x44], 0
  { uint32_t r=R32((uint32_t)(esi+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x44u),r); }
  // 0x6413af: and byte ptr [esi + 0x4a], 0
  { uint32_t r=R8((uint32_t)(esi+0x4au))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x4au),r); }
  // 0x6413b3: and dword ptr [esi + 0x74], 0
  { uint32_t r=R32((uint32_t)(esi+0x74u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x74u),r); }
  // 0x6413b7: and byte ptr [esi + 0x58], 0
  { uint32_t r=R8((uint32_t)(esi+0x58u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x58u),r); }
  // 0x6413bb: and byte ptr [esi + 0x59], 0
  { uint32_t r=R8((uint32_t)(esi+0x59u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x59u),r); }
  // 0x6413bf: and byte ptr [esi + 0x5a], 0
  { uint32_t r=R8((uint32_t)(esi+0x5au))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x5au),r); }
  // 0x6413c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6413c5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6413c6: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x6413c9: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x6413cc: mov byte ptr [esi + 0x48], al
  W8((uint32_t)(esi+0x48u),(eax&0xffu));
  // 0x6413cf: mov byte ptr [esi + 0x49], al
  W8((uint32_t)(esi+0x49u),(eax&0xffu));
  // 0x6413d2: mov dword ptr [esi + 0x4c], 2
  W32((uint32_t)(esi+0x4cu),0x2u);
  // 0x6413d9: mov byte ptr [esi + 0x50], al
  W8((uint32_t)(esi+0x50u),(eax&0xffu));
  // 0x6413dc: mov dword ptr [esi + 0x54], 0x100
  W32((uint32_t)(esi+0x54u),0x100u);
  // 0x6413e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6413e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006413e5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6413e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6413e6: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6413ea: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6413ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6413ee: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6413f0: cmp eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6413f5: je 0x641443
  if ((fa==fb)) goto L_00641443;
  // 0x6413f7: cmp eax, 0xc9
  { uint32_t a=eax, b=0xc9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6413fc: je 0x64145d
  if ((fa==fb)) goto L_0064145d;
  // 0x6413fe: mov ecx, 0xca
  ecx=(uint32_t)(0xcau);
  // 0x641403: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641405: je 0x64143e
  if ((fa==fb)) goto L_0064143e;
  // 0x641407: jle 0x641425
  if (((int32_t)fa<=(int32_t)fb)) goto L_00641425;
  // 0x641409: cmp eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64140e: jle 0x641417
  if (((int32_t)fa<=(int32_t)fb)) goto L_00641417;
  // 0x641410: cmp eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641415: jne 0x641425
  if ((fa!=fb)) goto L_00641425;
L_00641417:;
  // 0x641417: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x64141d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64141e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641420: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641421: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x641423: jmp 0x64147a
  goto L_0064147a;
L_00641425:;
  // 0x641425: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641427: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x64142e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641430: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x641433: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x641436: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641438: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641439: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64143bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64143b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64143c: jmp 0x64147a
  goto L_0064147a;
L_0064143e:;
  // 0x64143e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641440: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641441: jmp 0x64147a
  goto L_0064147a;
L_00641443:;
  // 0x641443: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x641449: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64144a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64144du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64144d: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x641450: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641451: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x641454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641454: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641455: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641456: mov dword ptr [esi + 0x10], 0xc9
  W32((uint32_t)(esi+0x10u),0xc9u);
L_0064145d:;
  // 0x64145d: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x641463: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641464: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641466: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x641468: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64146b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64146c: jne 0x64147a
  if ((fa!=fb)) goto L_0064147a;
  // 0x64146e: call 0x641272
  esp-=4; W32(esp,0x641473u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00641272(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641473: mov dword ptr [esi + 0x10], 0xca
  W32((uint32_t)(esi+0x10u),0xcau);
L_0064147a:;
  // 0x64147a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x64147c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64147d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64147e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641445(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641445: mov word ptr [ecx], es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x641445u, "mov (intraduisible)");
  // 0x641447: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x641449: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64144a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64144du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64144d: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x641450: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641451: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x641454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641454: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641455: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641456: mov dword ptr [esi + 0x10], 0xc9
  W32((uint32_t)(esi+0x10u),0xc9u);
  // 0x64145d: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x641463: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641464: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641466: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x641468: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64146b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64146c: jne 0x64147a
  if ((fa!=fb)) goto L_0064147a;
  // 0x64146e: call 0x641272
  esp-=4; W32(esp,0x641473u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00641272(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641473: mov dword ptr [esi + 0x10], 0xca
  W32((uint32_t)(esi+0x10u),0xcau);
L_0064147a:;
  // 0x64147a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x64147c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64147d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64147e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064147f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64147f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641480: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x641484: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x641487: cmp eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64148c: jl 0x641495
  if (((int32_t)fa<(int32_t)fb)) goto L_00641495;
  // 0x64148e: cmp eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641493: jle 0x6414ac
  if (((int32_t)fa<=(int32_t)fb)) goto L_006414ac;
L_00641495:;
  // 0x641495: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641497: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x64149e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6414a0: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6414a3: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6414a6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6414a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6414a9: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6414abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6414ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006414ac:;
  // 0x6414ac: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x6414b2: mov al, byte ptr [eax + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x11u)))&0xffu);
  // 0x6414b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6414b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006414b7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6414b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6414b8: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6414bc: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6414bf: cmp eax, 0xca
  { uint32_t a=eax, b=0xcau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6414c4: jl 0x6414cd
  if (((int32_t)fa<(int32_t)fb)) goto L_006414cd;
  // 0x6414c6: cmp eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6414cb: jle 0x6414e4
  if (((int32_t)fa<=(int32_t)fb)) goto L_006414e4;
L_006414cd:;
  // 0x6414cd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6414cf: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x6414d6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6414d8: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6414db: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6414de: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6414e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6414e1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6414e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6414e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006414e4:;
  // 0x6414e4: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x6414ea: mov al, byte ptr [eax + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x10u)))&0xffu);
  // 0x6414ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6414ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006414ef(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6414ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6414f0: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6414f4: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6414f7: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6414fc: je 0x641505
  if ((fa==fb)) goto L_00641505;
  // 0x6414fe: cmp eax, 0xce
  { uint32_t a=eax, b=0xceu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641503: jne 0x641535
  if ((fa!=fb)) goto L_00641535;
L_00641505:;
  // 0x641505: cmp byte ptr [esi + 0x40], 0
  { uint32_t a=R8((uint32_t)(esi+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641509: jne 0x641535
  if ((fa!=fb)) goto L_00641535;
  // 0x64150b: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x64150e: cmp eax, dword ptr [esi + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641511: jae 0x641522
  if ((fa>=fb)) goto L_00641522;
  // 0x641513: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641515: mov dword ptr [eax + 0x14], 0x42
  W32((uint32_t)(eax+0x14u),0x42u);
  // 0x64151c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64151e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64151f: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641521: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641522:;
  // 0x641522: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x641528: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641529: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64152cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64152c: mov dword ptr [esi + 0x10], 0xd2
  W32((uint32_t)(esi+0x10u),0xd2u);
  // 0x641533: jmp 0x641562
  goto L_00641562;
L_00641535:;
  // 0x641535: cmp eax, 0xcf
  { uint32_t a=eax, b=0xcfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64153a: jne 0x641545
  if ((fa!=fb)) goto L_00641545;
  // 0x64153c: mov dword ptr [esi + 0x10], 0xd2
  W32((uint32_t)(esi+0x10u),0xd2u);
  // 0x641543: jmp 0x641573
  goto L_00641573;
L_00641545:;
  // 0x641545: cmp eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64154a: je 0x641573
  if ((fa==fb)) goto L_00641573;
  // 0x64154c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64154e: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x641555: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641557: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x64155a: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x64155d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64155f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641560: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00641562:;
  // 0x641562: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641563: jmp 0x641573
  goto L_00641573;
L_00641565:;
  // 0x641565: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x64156b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64156c: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64156eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64156e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x641570: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641571: je 0x641592
  if ((fr==0)) goto L_00641592;
L_00641573:;
  // 0x641573: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x641579: cmp byte ptr [eax + 0x11], 0
  { uint32_t a=R8((uint32_t)(eax+0x11u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64157d: je 0x641565
  if ((fa==fb)) goto L_00641565;
  // 0x64157f: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x641582: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641583: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x641586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641586: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641587: call 0x64a90b
  esp-=4; W32(esp,0x64158cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a90b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64158c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64158d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64158e: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x641590: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x641591: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00641592:;
  // 0x641592: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x641594: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x641595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641596(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641597: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64159b: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x64159e: cmp eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6415a3: je 0x6415c3
  if ((fa==fb)) goto L_006415c3;
  // 0x6415a5: cmp eax, 0xc9
  { uint32_t a=eax, b=0xc9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6415aa: je 0x6415c3
  if ((fa==fb)) goto L_006415c3;
  // 0x6415ac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6415ae: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x6415b5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6415b7: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6415ba: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6415bd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6415bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6415c0: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6415c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6415c2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006415c3:;
  // 0x6415c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6415c4: call 0x6413e5
  esp-=4; W32(esp,0x6415c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006413e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6415c9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6415ca: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6415cc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6415cd: je 0x6415f4
  if (zf) goto L_006415f4;
  // 0x6415cf: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6415d0: jne 0x6415f7
  if (!zf) goto L_006415f7;
  // 0x6415d2: cmp byte ptr [esp + 0xc], 0
  { uint32_t a=R8((uint32_t)(esp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6415d7: je 0x6415e8
  if ((fa==fb)) goto L_006415e8;
  // 0x6415d9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6415db: mov dword ptr [eax + 0x14], 0x32
  W32((uint32_t)(eax+0x14u),0x32u);
  // 0x6415e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6415e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6415e5: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6415e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6415e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006415e8:;
  // 0x6415e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6415e9: call 0x64a90b
  esp-=4; W32(esp,0x6415eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a90b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6415ee: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6415ef: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6415f1: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6415f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6415f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006415f4:;
  // 0x6415f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6415f6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006415f7:;
  // 0x6415f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6415f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006415f9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6415f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6415fa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6415fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6415fc: mov edi, 0xcc
  edi=(uint32_t)(0xccu);
  // 0x641601: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x641603: cmp dword ptr [esi + 0x10], edi
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641606: je 0x641618
  if ((fa==fb)) goto L_00641618;
  // 0x641608: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x64160e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64160f: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641611: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641612: mov dword ptr [esi + 0x78], ebx
  W32((uint32_t)(esi+0x78u),ebx);
  // 0x641615: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
L_00641618:;
  // 0x641618: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x64161e: cmp byte ptr [eax + 8], bl
  { uint32_t a=R8((uint32_t)(eax+0x8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641621: je 0x641688
  if ((fa==fb)) goto L_00641688;
  // 0x641623: lea edi, [esi + 0x78]
  edi=(uint32_t)((uint32_t)(esi+0x78u));
L_00641626:;
  // 0x641626: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x641628: cmp eax, dword ptr [esi + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64162b: jae 0x641666
  if ((fa>=fb)) goto L_00641666;
L_0064162d:;
  // 0x64162d: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x641630: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641632: je 0x641647
  if ((fa==fb)) goto L_00641647;
  // 0x641634: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x641637: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x64163a: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x64163d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x641640: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x641643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641644: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641646: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641647:;
  // 0x641647: mov eax, dword ptr [esi + 0x180]
  eax=(uint32_t)(R32((uint32_t)(esi+0x180u)));
  // 0x64164d: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x64164f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641650: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641651: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641652: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641653: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641656: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x641658: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64165b: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64165d: je 0x64169e
  if ((fa==fb)) goto L_0064169e;
  // 0x64165f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x641661: cmp ecx, dword ptr [esi + 0x60]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641664: jb 0x64162d
  if ((fa<fb)) goto L_0064162d;
L_00641666:;
  // 0x641666: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x64166c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64166d: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641670: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x641676: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641677: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641679: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x64167b: mov eax, dword ptr [esi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x17cu)));
  // 0x641681: cmp byte ptr [eax + 8], bl
  { uint32_t a=R8((uint32_t)(eax+0x8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641684: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641685: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641686: jne 0x641626
  if ((fa!=fb)) goto L_00641626;
L_00641688:;
  // 0x641688: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64168a: cmp byte ptr [esi + 0x41], bl
  { uint32_t a=R8((uint32_t)(esi+0x41u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64168d: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x641690: add eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641695: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x641698: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_0064169a:;
  // 0x64169a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64169b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x64169c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64169d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064169e:;
  // 0x64169e: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6416a0: jmp 0x64169a
  goto L_0064169a;
}

void F_006416a2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6416a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6416a3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6416a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6416a6: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6416a9: cmp dword ptr [esi + 0x10], 0xcd
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6416b0: je 0x6416c9
  if ((fa==fb)) goto L_006416c9;
  // 0x6416b2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6416b4: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x6416bb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6416bd: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6416c0: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6416c3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6416c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6416c6: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6416c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6416c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006416c9:;
  // 0x6416c9: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x6416cc: cmp ecx, dword ptr [esi + 0x60]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6416cf: jb 0x6416e8
  if ((fa<fb)) goto L_006416e8;
  // 0x6416d1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6416d3: mov dword ptr [eax + 0x14], 0x77
  W32((uint32_t)(eax+0x14u),0x77u);
  // 0x6416da: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6416dc: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6416de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6416df: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6416e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6416e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6416e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6416e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6416e6: jmp 0x641723
  goto L_00641723;
L_006416e8:;
  // 0x6416e8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6416eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6416ed: je 0x641702
  if ((fr==0)) goto L_00641702;
  // 0x6416ef: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6416f2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6416f5: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x6416f8: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6416fb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6416fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6416ff: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641701: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641702:;
  // 0x641702: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x641705: mov eax, dword ptr [esi + 0x180]
  eax=(uint32_t)(R32((uint32_t)(esi+0x180u)));
  // 0x64170b: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x64170f: lea ecx, [ebp + 8]
  ecx=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x641712: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x641713: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x641716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641717: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64171au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64171a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64171d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x641720: add dword ptr [esi + 0x78], eax
  { uint32_t a=R32((uint32_t)(esi+0x78u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x78u),r); }
L_00641723:;
  // 0x641723: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x641724: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x641725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641726(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641726: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641727: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64172b: cmp dword ptr [esi + 0x10], 0xce
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0xceu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641732: je 0x64174b
  if ((fa==fb)) goto L_0064174b;
  // 0x641734: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641736: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x64173d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64173f: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x641742: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x641745: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641747: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641748: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64174au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64174a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064174b:;
  // 0x64174b: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x64174e: cmp eax, dword ptr [esi + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641751: jb 0x64176a
  if ((fa<fb)) goto L_0064176a;
  // 0x641753: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641755: mov dword ptr [eax + 0x14], 0x77
  W32((uint32_t)(eax+0x14u),0x77u);
  // 0x64175c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64175e: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x641760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641761: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641764: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641765: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641766: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641768: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x641769: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064176a:;
  // 0x64176a: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x64176d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64176f: je 0x641784
  if ((fr==0)) goto L_00641784;
  // 0x641771: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x641774: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x641777: mov ecx, dword ptr [esi + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x64177a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x64177d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x641780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641781: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641783: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641784:;
  // 0x641784: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641785: mov edi, dword ptr [esi + 0x114]
  edi=(uint32_t)(R32((uint32_t)(esi+0x114u)));
  // 0x64178b: imul edi, dword ptr [esi + 0x110]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(esi+0x110u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x641792: cmp dword ptr [esp + 0x14], edi
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641796: jae 0x6417a7
  if ((fa>=fb)) goto L_006417a7;
  // 0x641798: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64179a: mov dword ptr [eax + 0x14], 0x15
  W32((uint32_t)(eax+0x14u),0x15u);
  // 0x6417a1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6417a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6417a4: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6417a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6417a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006417a7:;
  // 0x6417a7: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6417ab: mov eax, dword ptr [esi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x6417b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6417b2: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x6417b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6417b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6417b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6417b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6417b9: je 0x6417c0
  if ((fr==0)) goto L_006417c0;
  // 0x6417bb: add dword ptr [esi + 0x78], edi
  { uint32_t a=R32((uint32_t)(esi+0x78u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x78u),r); }
  // 0x6417be: mov eax, edi
  eax=(uint32_t)(edi);
L_006417c0:;
  // 0x6417c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6417c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6417c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006417c3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6417c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6417c4: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6417c8: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6417cb: cmp eax, 0xcf
  { uint32_t a=eax, b=0xcfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6417d0: je 0x6417f0
  if ((fa==fb)) goto L_006417f0;
  // 0x6417d2: cmp eax, 0xcc
  { uint32_t a=eax, b=0xccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6417d7: je 0x6417f0
  if ((fa==fb)) goto L_006417f0;
  // 0x6417d9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6417db: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x6417e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6417e4: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6417e7: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6417ea: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6417ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6417ed: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6417efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6417ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006417f0:;
  // 0x6417f0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6417f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6417f6: jg 0x6417fb
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_006417fb;
  // 0x6417f8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6417fa: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006417fb:;
  // 0x6417fb: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x641801: cmp byte ptr [eax + 0x11], 0
  { uint32_t a=R8((uint32_t)(eax+0x11u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641805: je 0x641810
  if ((fa==fb)) goto L_00641810;
  // 0x641807: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x64180a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64180c: jle 0x641810
  if (((int32_t)fa<=(int32_t)fb)) goto L_00641810;
  // 0x64180e: mov ecx, eax
  ecx=(uint32_t)(eax);
L_00641810:;
  // 0x641810: mov dword ptr [esi + 0x84], ecx
  W32((uint32_t)(esi+0x84u),ecx);
  // 0x641816: call 0x6415f9
  esp-=4; W32(esp,0x64181bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006415f9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64181b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64181c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064189a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64189a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64189b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64189f: cmp dword ptr [esi + 0x10], 0xca
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0xcau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6418a6: jne 0x6418c7
  if ((fa!=fb)) goto L_006418c7;
  // 0x6418a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6418a9: call 0x64afad
  esp-=4; W32(esp,0x6418aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064afad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6418ae: cmp byte ptr [esi + 0x40], 0
  { uint32_t a=R8((uint32_t)(esi+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6418b2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6418b3: je 0x6418c0
  if ((fa==fb)) goto L_006418c0;
  // 0x6418b5: mov dword ptr [esi + 0x10], 0xcf
  W32((uint32_t)(esi+0x10u),0xcfu);
  // 0x6418bc: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x6418be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6418bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006418c0:;
  // 0x6418c0: mov dword ptr [esi + 0x10], 0xcb
  W32((uint32_t)(esi+0x10u),0xcbu);
L_006418c7:;
  // 0x6418c7: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x6418ca: cmp eax, 0xcb
  { uint32_t a=eax, b=0xcbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6418cf: jne 0x641936
  if ((fa!=fb)) goto L_00641936;
  // 0x6418d1: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x6418d7: cmp byte ptr [eax + 0x10], 0
  { uint32_t a=R8((uint32_t)(eax+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6418db: je 0x64192b
  if ((fa==fb)) goto L_0064192b;
L_006418dd:;
  // 0x6418dd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6418e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6418e2: je 0x6418e8
  if ((fr==0)) goto L_006418e8;
  // 0x6418e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6418e5: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6418e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6418e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006418e8:;
  // 0x6418e8: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x6418ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6418ef: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6418f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6418f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6418f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6418f4: je 0x641927
  if ((fr==0)) goto L_00641927;
  // 0x6418f6: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6418f9: je 0x64192b
  if ((fa==fb)) goto L_0064192b;
  // 0x6418fb: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6418fe: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x641900: je 0x6418dd
  if ((fr==0)) goto L_006418dd;
  // 0x641902: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641905: je 0x64190c
  if ((fa==fb)) goto L_0064190c;
  // 0x641907: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64190a: jne 0x6418dd
  if ((fa!=fb)) goto L_006418dd;
L_0064190c:;
  // 0x64190c: inc dword ptr [ecx + 4]
  { uint32_t r=(R32((uint32_t)(ecx+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x64190f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x641912: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x641915: cmp dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641918: jl 0x6418dd
  if (((int32_t)fa<(int32_t)fb)) goto L_006418dd;
  // 0x64191a: mov edx, dword ptr [esi + 0x118]
  edx=(uint32_t)(R32((uint32_t)(esi+0x118u)));
  // 0x641920: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x641922: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x641925: jmp 0x6418dd
  goto L_006418dd;
L_00641927:;
  // 0x641927: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x641929: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64192a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064192b:;
  // 0x64192b: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x64192e: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x641934: jmp 0x641954
  goto L_00641954;
L_00641936:;
  // 0x641936: cmp eax, 0xcc
  { uint32_t a=eax, b=0xccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64193b: je 0x641954
  if ((fa==fb)) goto L_00641954;
  // 0x64193d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64193f: mov dword ptr [eax + 0x14], 0x12
  W32((uint32_t)(eax+0x14u),0x12u);
  // 0x641946: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641948: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x64194b: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x64194e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641950: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641951: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641953: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641954:;
  // 0x641954: call 0x6415f9
  esp-=4; W32(esp,0x641959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006415f9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x641959: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64195a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064195b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64195b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64195d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64195e: mov dword ptr [eax + 0x14], 0x65
  W32((uint32_t)(eax+0x14u),0x65u);
  // 0x641965: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641967: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641969: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64196a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64196du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64196d: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x641973: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x641975: cmp byte ptr [eax + 0x50], bl
  { uint32_t a=R8((uint32_t)(eax+0x50u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641978: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641979: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64197a: je 0x64198b
  if ((fa==fb)) goto L_0064198b;
  // 0x64197c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64197e: mov dword ptr [eax + 0x14], 0x3c
  W32((uint32_t)(eax+0x14u),0x3cu);
  // 0x641985: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641987: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641988: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64198au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64198a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064198b:;
  // 0x64198b: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64198d: lea eax, [esi + 0xda]
  eax=(uint32_t)((uint32_t)(esi+0xdau));
  // 0x641993: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641994:;
  // 0x641994: mov byte ptr [eax - 0x10], bl
  W8((uint32_t)(eax+0xfffffff0u),(ebx&0xffu));
  // 0x641997: mov byte ptr [eax], 1
  W8((uint32_t)(eax),0x1u);
  // 0x64199a: mov byte ptr [eax + 0x10], 5
  W8((uint32_t)(eax+0x10u),0x5u);
  // 0x64199e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64199f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6419a0: jne 0x641994
  if (!zf) goto L_00641994;
  // 0x6419a2: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x6419a8: mov dword ptr [esi + 0xfc], ebx
  W32((uint32_t)(esi+0xfcu),ebx);
  // 0x6419ae: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
  // 0x6419b1: mov byte ptr [esi + 0x108], bl
  W8((uint32_t)(esi+0x108u),(ebx&0xffu));
  // 0x6419b7: mov byte ptr [esi + 0x100], bl
  W8((uint32_t)(esi+0x100u),(ebx&0xffu));
  // 0x6419bd: mov byte ptr [esi + 0x101], bl
  W8((uint32_t)(esi+0x101u),(ebx&0xffu));
  // 0x6419c3: mov byte ptr [esi + 0x106], bl
  W8((uint32_t)(esi+0x106u),(ebx&0xffu));
  // 0x6419c9: mov byte ptr [esi + 0x107], bl
  W8((uint32_t)(esi+0x107u),(ebx&0xffu));
  // 0x6419cf: mov word ptr [esi + 0x102], 1
  W16((uint32_t)(esi+0x102u),0x1u);
  // 0x6419d8: mov word ptr [esi + 0x104], 1
  W16((uint32_t)(esi+0x104u),0x1u);
  // 0x6419e1: mov byte ptr [eax + 0x50], 1
  W8((uint32_t)(eax+0x50u),0x1u);
  // 0x6419e5: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x6419e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6419e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006419e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6419e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6419ea: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6419ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6419ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6419ee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6419ef: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6419f2: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6419f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6419f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6419f8: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6419fa: mov byte ptr [esi + 0xc8], cl
  W8((uint32_t)(esi+0xc8u),(ecx&0xffu));
  // 0x641a00: mov cl, byte ptr [ebp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x641a03: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641a06: mov byte ptr [esi + 0xc9], cl
  W8((uint32_t)(esi+0xc9u),(ecx&0xffu));
  // 0x641a0c: jne 0x641a23
  if ((fr!=0)) goto L_00641a23;
  // 0x641a0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641a0f: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641a12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641a12: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641a14: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641a15: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641a1b: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641a1e: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641a20: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641a23:;
  // 0x641a23: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641a26: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641a28: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x641a2a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641a2b: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641a2f: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x641a32: jne 0x641a49
  if ((fa!=fb)) goto L_00641a49;
  // 0x641a34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641a35: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641a38: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641a3a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641a3b: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641a41: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641a44: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641a46: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641a49:;
  // 0x641a49: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641a4c: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641a4f: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x641a52: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641a53: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641a57: jne 0x641a6e
  if ((fa!=fb)) goto L_00641a6e;
  // 0x641a59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641a5a: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641a5d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641a5f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641a60: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641a66: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641a69: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641a6b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641a6e:;
  // 0x641a6e: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641a71: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641a74: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641a75: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641a79: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x641a7f: jne 0x641a96
  if ((fa!=fb)) goto L_00641a96;
  // 0x641a81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641a82: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641a85: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641a87: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641a88: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641a8e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641a91: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641a93: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641a96:;
  // 0x641a96: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641a99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641a9b: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x641a9d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641a9e: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641aa2: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x641aa5: jne 0x641abc
  if ((fa!=fb)) goto L_00641abc;
  // 0x641aa7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641aa8: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641aabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641aab: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641aad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641aae: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641ab4: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641ab7: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641ab9: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641abc:;
  // 0x641abc: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641abf: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641ac2: add dword ptr [esi + 0x1c], eax
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x1cu),r); }
  // 0x641ac5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641ac6: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641aca: jne 0x641ae1
  if ((fa!=fb)) goto L_00641ae1;
  // 0x641acc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641acd: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641ad0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641ad2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641ad3: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641ad9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641adc: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641ade: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641ae1:;
  // 0x641ae1: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641ae4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641ae6: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x641ae8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641ae9: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641aed: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x641af0: jne 0x641b07
  if ((fa!=fb)) goto L_00641b07;
  // 0x641af2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641af3: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641af6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641af8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641af9: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641aff: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641b02: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641b04: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641b07:;
  // 0x641b07: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641b0a: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641b0d: add dword ptr [esi + 0x18], eax
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x18u),r); }
  // 0x641b10: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641b11: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641b15: jne 0x641b2c
  if ((fa!=fb)) goto L_00641b2c;
  // 0x641b17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641b18: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641b1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641b1b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641b1d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641b1e: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641b24: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641b27: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641b29: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641b2c:;
  // 0x641b2c: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641b2f: mov ecx, dword ptr [esi + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x641b35: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641b38: sub dword ptr [ebp + 8], 8
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x641b3c: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x641b3f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b41: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641b44: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x641b46: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x641b49: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x641b4c: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x641b4f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x641b52: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x641b55: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x641b58: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b5a: mov dword ptr [eax + 0x14], 0x63
  W32((uint32_t)(eax+0x14u),0x63u);
  // 0x641b61: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b63: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641b65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641b66: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641b67: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641b6a: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x641b70: cmp byte ptr [eax + 0x51], 0
  { uint32_t a=R8((uint32_t)(eax+0x51u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641b74: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641b75: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641b76: je 0x641b87
  if ((fa==fb)) goto L_00641b87;
  // 0x641b78: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b7a: mov dword ptr [eax + 0x14], 0x39
  W32((uint32_t)(eax+0x14u),0x39u);
  // 0x641b81: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641b84: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641b86: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641b87:;
  // 0x641b87: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641b89: cmp dword ptr [esi + 0x1c], eax
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641b8c: jbe 0x641b98
  if ((fa<=fb)) goto L_00641b98;
  // 0x641b8e: cmp dword ptr [esi + 0x18], eax
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641b91: jbe 0x641b98
  if ((fa<=fb)) goto L_00641b98;
  // 0x641b93: cmp dword ptr [esi + 0x20], eax
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641b96: jg 0x641ba7
  if (((int32_t)fa>(int32_t)fb)) goto L_00641ba7;
L_00641b98:;
  // 0x641b98: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641b9a: mov dword ptr [eax + 0x14], 0x1f
  W32((uint32_t)(eax+0x14u),0x1fu);
  // 0x641ba1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641ba3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641ba4: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641ba6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641ba7:;
  // 0x641ba7: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x641baa: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x641bad: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641bb0: je 0x641bc1
  if ((fa==fb)) goto L_00641bc1;
  // 0x641bb2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641bb4: mov dword ptr [eax + 0x14], 9
  W32((uint32_t)(eax+0x14u),0x9u);
  // 0x641bbb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641bbe: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641bc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641bc0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641bc1:;
  // 0x641bc1: cmp dword ptr [esi + 0xc4], 0
  { uint32_t a=R32((uint32_t)(esi+0xc4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641bc8: jne 0x641be2
  if ((fa!=fb)) goto L_00641be2;
  // 0x641bca: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x641bcd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x641bd0: imul ecx, ecx, 0x54
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x54u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x641bd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x641bd4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641bd6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641bd7: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641bd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641bd9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x641bdc: mov dword ptr [esi + 0xc4], eax
  W32((uint32_t)(esi+0xc4u),eax);
L_00641be2:;
  // 0x641be2: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x641be6: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641bea: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x641bf0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x641bf3: jg 0x641c10
  if (((int32_t)fa>(int32_t)fb)) goto L_00641c10;
L_00641bf5:;
  // 0x641bf5: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x641bfb: mov byte ptr [eax + 0x51], 1
  W8((uint32_t)(eax+0x51u),0x1u);
  // 0x641bff: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x641c02: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x641c05: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x641c07: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00641c09:;
  // 0x641c09: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x641c0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x641c0b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x641c0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00641c0d:;
  // 0x641c0d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00641c10:;
  // 0x641c10: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641c14: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x641c17: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x641c1a: jne 0x641c34
  if ((fa!=fb)) goto L_00641c34;
  // 0x641c1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641c1d: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641c20: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641c22: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641c23: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641c29: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641c2c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641c2e: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641c31: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00641c34:;
  // 0x641c34: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641c37: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641c3a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641c3b: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641c3f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x641c41: jne 0x641c5b
  if ((fa!=fb)) goto L_00641c5b;
  // 0x641c43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641c44: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641c47: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641c49: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641c4a: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641c50: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641c53: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641c55: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641c58: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00641c5b:;
  // 0x641c5b: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641c5e: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641c61: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x641c63: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x641c66: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x641c69: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x641c6c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641c6d: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641c71: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x641c74: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x641c77: jne 0x641c8d
  if ((fa!=fb)) goto L_00641c8d;
  // 0x641c79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641c7a: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641c7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641c7d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641c7f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641c80: je 0x641cdd
  if ((fr==0)) goto L_00641cdd;
  // 0x641c82: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641c85: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641c87: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641c8a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00641c8d:;
  // 0x641c8d: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641c90: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x641c92: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641c95: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x641c98: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641c9a: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x641c9d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x641c9f: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x641ca2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x641ca5: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x641ca8: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x641cab: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x641cae: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x641cb1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641cb3: mov dword ptr [eax + 0x14], 0x64
  W32((uint32_t)(eax+0x14u),0x64u);
  // 0x641cba: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641cbc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641cbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641cbf: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641cc0: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641cc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641cc3: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x641cc6: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x641cc9: add dword ptr [ebp + 8], 0x54
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x641ccd: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641cd0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641cd1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641cd2: jl 0x641c0d
  if (((int32_t)fa<(int32_t)fb)) goto L_00641c0d;
  // 0x641cd8: jmp 0x641bf5
  goto L_00641bf5;
L_00641cdd:;
  // 0x641cdd: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x641cdf: jmp 0x641c09
  goto L_00641c09;
}

void F_00641ce4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641ce4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x641ce5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x641ce7: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x641cea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641ceb: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x641cee: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641cf1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641cf4: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x641cfa: cmp byte ptr [eax + 0x51], 0
  { uint32_t a=R8((uint32_t)(eax+0x51u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641cfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641cff: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641d01: jne 0x641d12
  if ((fa!=fb)) goto L_00641d12;
  // 0x641d03: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641d05: mov dword ptr [eax + 0x14], 0x3d
  W32((uint32_t)(eax+0x14u),0x3du);
  // 0x641d0c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641d0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641d0f: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641d11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641d11: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641d12:;
  // 0x641d12: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d16: jne 0x641d2d
  if ((fa!=fb)) goto L_00641d2d;
  // 0x641d18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641d19: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641d1c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641d1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641d1f: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641d25: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641d28: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641d2a: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641d2d:;
  // 0x641d2d: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641d30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641d32: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x641d34: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641d35: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d39: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x641d3c: jne 0x641d53
  if ((fa!=fb)) goto L_00641d53;
  // 0x641d3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641d3f: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641d42: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641d44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641d45: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641d4b: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641d4e: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641d50: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641d53:;
  // 0x641d53: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641d56: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641d59: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x641d5c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641d5d: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d61: jne 0x641d78
  if ((fa!=fb)) goto L_00641d78;
  // 0x641d63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641d64: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641d67: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641d69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641d6a: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641d70: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641d73: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641d75: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641d78:;
  // 0x641d78: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641d7b: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641d7e: lea ecx, [eax + eax + 6]
  ecx=(uint32_t)((uint32_t)(eax+eax+0x6u));
  // 0x641d82: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641d83: cmp dword ptr [ebp - 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d86: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x641d89: jne 0x641d95
  if ((fa!=fb)) goto L_00641d95;
  // 0x641d8b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d8e: jl 0x641d95
  if (((int32_t)fa<(int32_t)fb)) goto L_00641d95;
  // 0x641d90: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641d93: jle 0x641da7
  if (((int32_t)fa<=(int32_t)fb)) goto L_00641da7;
L_00641d95:;
  // 0x641d95: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641d97: mov dword ptr [eax + 0x14], 9
  W32((uint32_t)(eax+0x14u),0x9u);
  // 0x641d9e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641da0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641da1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641da3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641da3: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x641da6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00641da7:;
  // 0x641da7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641da9: mov dword ptr [ecx + 0x14], 0x66
  W32((uint32_t)(ecx+0x14u),0x66u);
  // 0x641db0: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641db2: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x641db5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641db7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641db9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641dba: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641dbd: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x641dc0: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x641dc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x641dc6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641dc7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641dc8: mov dword ptr [esi + 0x120], eax
  W32((uint32_t)(esi+0x120u),eax);
  // 0x641dce: jle 0x641ec1
  if (((fr==0||((fr>>31)&1u)))) goto L_00641ec1;
  // 0x641dd4: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x641dda: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_00641ddd:;
  // 0x641ddd: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641de1: jne 0x641df8
  if ((fa!=fb)) goto L_00641df8;
  // 0x641de3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641de4: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641de7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641de7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641de9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641dea: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641df0: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641df3: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641df5: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641df8:;
  // 0x641df8: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641dfb: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641dfe: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641dff: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641e03: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x641e06: jne 0x641e1d
  if ((fa!=fb)) goto L_00641e1d;
  // 0x641e08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641e09: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641e0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641e0c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641e0e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641e0f: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641e15: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641e18: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641e1a: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641e1d:;
  // 0x641e1d: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641e20: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641e23: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x641e27: mov ecx, dword ptr [esi + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x641e2d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641e2e: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641e32: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x641e35: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x641e38: jle 0x641e52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00641e52;
L_00641e3a:;
  // 0x641e3a: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x641e3d: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641e3f: je 0x641e6f
  if ((fa==fb)) goto L_00641e6f;
  // 0x641e41: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x641e44: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x641e47: add ecx, 0x54
  { uint32_t a=ecx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x641e4a: cmp edx, dword ptr [esi + 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641e4d: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x641e50: jl 0x641e3a
  if (((int32_t)fa<(int32_t)fb)) goto L_00641e3a;
L_00641e52:;
  // 0x641e52: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641e54: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x641e57: mov dword ptr [eax + 0x14], 5
  W32((uint32_t)(eax+0x14u),0x5u);
  // 0x641e5e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641e60: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x641e63: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641e65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641e66: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x641e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641e68: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x641e6b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641e6c: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00641e6f:;
  // 0x641e6f: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x641e72: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x641e74: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x641e76: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x641e79: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641e7c: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x641e7f: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x641e82: mov dword ptr [ecx + 0x14], edx
  W32((uint32_t)(ecx+0x14u),edx);
  // 0x641e85: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641e87: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x641e8a: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641e8d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x641e8f: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x641e92: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x641e95: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x641e98: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x641e9b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641e9d: mov dword ptr [eax + 0x14], 0x67
  W32((uint32_t)(eax+0x14u),0x67u);
  // 0x641ea4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641ea6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641ea8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641ea9: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641eacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641eac: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x641eaf: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x641eb2: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x641eb6: cmp eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641eb9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641eba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641ebb: jl 0x641ddd
  if (((int32_t)fa<(int32_t)fb)) goto L_00641ddd;
L_00641ec1:;
  // 0x641ec1: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641ec5: jne 0x641ed8
  if ((fa!=fb)) goto L_00641ed8;
  // 0x641ec7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641ec8: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641ecb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641ecd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641ece: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641ed0: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641ed3: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641ed5: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641ed8:;
  // 0x641ed8: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641edb: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641ede: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641edf: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641ee3: mov dword ptr [esi + 0x168], eax
  W32((uint32_t)(esi+0x168u),eax);
  // 0x641ee9: jne 0x641efc
  if ((fa!=fb)) goto L_00641efc;
  // 0x641eeb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641eec: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641eef: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641ef1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641ef2: je 0x641f18
  if ((fr==0)) goto L_00641f18;
  // 0x641ef4: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641ef7: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641ef9: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641efc:;
  // 0x641efc: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641eff: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641f02: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641f03: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641f07: mov dword ptr [esi + 0x16c], eax
  W32((uint32_t)(esi+0x16cu),eax);
  // 0x641f0d: jne 0x641f24
  if ((fa!=fb)) goto L_00641f24;
  // 0x641f0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641f10: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x641f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641f13: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641f15: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641f16: jne 0x641f1c
  if ((fr!=0)) goto L_00641f1c;
L_00641f18:;
  // 0x641f18: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x641f1a: jmp 0x641f92
  goto L_00641f92;
L_00641f1c:;
  // 0x641f1c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x641f1f: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x641f21: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00641f24:;
  // 0x641f24: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x641f27: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x641f29: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x641f2c: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641f2f: mov dword ptr [esi + 0x174], eax
  W32((uint32_t)(esi+0x174u),eax);
  // 0x641f35: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641f37: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x641f3a: mov dword ptr [esi + 0x170], ecx
  W32((uint32_t)(esi+0x170u),ecx);
  // 0x641f40: mov ecx, dword ptr [esi + 0x168]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x168u)));
  // 0x641f46: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x641f49: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x641f4b: mov ecx, dword ptr [esi + 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x641f51: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x641f54: mov ecx, dword ptr [esi + 0x170]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x170u)));
  // 0x641f5a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x641f5d: mov ecx, dword ptr [esi + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x174u)));
  // 0x641f63: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x641f66: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641f68: mov dword ptr [eax + 0x14], 0x68
  W32((uint32_t)(eax+0x14u),0x68u);
  // 0x641f6f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x641f71: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x641f73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641f74: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x641f77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641f77: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x641f7d: and dword ptr [eax + 0x54], 0
  { uint32_t r=R32((uint32_t)(eax+0x54u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x54u),r); }
  // 0x641f81: inc dword ptr [esi + 0x7c]
  { uint32_t r=(R32((uint32_t)(esi+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x7cu),r); }
  // 0x641f84: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x641f87: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x641f88: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641f89: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641f8a: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x641f8d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641f8e: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x641f90: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00641f92:;
  // 0x641f92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x641f93: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x641f94: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x641f95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00641f96(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x641f96: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x641f97: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x641f99: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x641f9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x641f9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641f9e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x641fa1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x641fa2: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x641fa5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x641fa8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x641faa: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x641fac: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x641faf: jne 0x641fc6
  if ((fr!=0)) goto L_00641fc6;
  // 0x641fb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641fb2: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x641fb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641fb5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641fb7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641fb8: je 0x642096
  if ((fr==0)) goto L_00642096;
  // 0x641fbe: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x641fc1: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x641fc3: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00641fc6:;
  // 0x641fc6: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x641fc9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x641fcb: mov ah, byte ptr [ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx)))&0xffu)<<8);
  // 0x641fcd: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x641fce: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641fd2: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x641fd5: jne 0x641fec
  if ((fa!=fb)) goto L_00641fec;
  // 0x641fd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x641fd8: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x641fdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x641fdb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x641fdd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x641fde: je 0x642096
  if ((fr==0)) goto L_00642096;
  // 0x641fe4: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x641fe7: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x641fe9: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00641fec:;
  // 0x641fec: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x641fef: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641ff2: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x641ff5: sub dword ptr [ebp - 4], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x641ff9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x641ffa: cmp dword ptr [ebp - 4], 0xe
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x641ffe: jl 0x642196
  if (((int32_t)fa<(int32_t)fb)) goto L_00642196;
  // 0x642004: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00642008:;
  // 0x642008: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64200c: jne 0x64201f
  if ((fa!=fb)) goto L_0064201f;
  // 0x64200e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64200f: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642012: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642014: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642015: je 0x642096
  if ((fr==0)) goto L_00642096;
  // 0x642017: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x64201a: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x64201c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0064201f:;
  // 0x64201f: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x642022: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x642024: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642027: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642028: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x64202b: cmp dword ptr [ebp - 8], 0xe
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64202f: mov byte ptr [ebp + ecx - 0x18], al
  W8((uint32_t)(ebp+ecx+0xffffffe8u),(eax&0xffu));
  // 0x642033: jl 0x642008
  if (((int32_t)fa<(int32_t)fb)) goto L_00642008;
  // 0x642035: sub dword ptr [ebp - 4], 0xe
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642039: cmp byte ptr [ebp - 0x18], 0x4a
  { uint32_t a=R8((uint32_t)(ebp+0xffffffe8u)), b=0x4au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64203d: jne 0x642180
  if ((fa!=fb)) goto L_00642180;
  // 0x642043: cmp byte ptr [ebp - 0x17], 0x46
  { uint32_t a=R8((uint32_t)(ebp+0xffffffe9u)), b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642047: jne 0x642180
  if ((fa!=fb)) goto L_00642180;
  // 0x64204d: cmp byte ptr [ebp - 0x16], 0x49
  { uint32_t a=R8((uint32_t)(ebp+0xffffffeau)), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642051: jne 0x642180
  if ((fa!=fb)) goto L_00642180;
  // 0x642057: cmp byte ptr [ebp - 0x15], 0x46
  { uint32_t a=R8((uint32_t)(ebp+0xffffffebu)), b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64205b: jne 0x642180
  if ((fa!=fb)) goto L_00642180;
  // 0x642061: cmp byte ptr [ebp - 0x14], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642065: jne 0x642180
  if ((fa!=fb)) goto L_00642180;
  // 0x64206b: cmp byte ptr [ebp - 0x13], 1
  { uint32_t a=R8((uint32_t)(ebp+0xffffffedu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64206f: je 0x64209d
  if ((fa==fb)) goto L_0064209d;
  // 0x642071: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642073: mov dword ptr [eax + 0x14], 0x73
  W32((uint32_t)(eax+0x14u),0x73u);
  // 0x64207a: movzx eax, byte ptr [ebp - 0x13]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffedu)));
  // 0x64207e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642080: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x642083: movzx eax, byte ptr [ebp - 0x12]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffeeu)));
  // 0x642087: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642089: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x64208c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64208e: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x642090: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642091: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642094: jmp 0x6420c4
  goto L_006420c4;
L_00642096:;
  // 0x642096: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642098: jmp 0x6421cd
  goto L_006421cd;
L_0064209d:;
  // 0x64209d: cmp byte ptr [ebp - 0x12], 2
  { uint32_t a=R8((uint32_t)(ebp+0xffffffeeu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6420a1: jbe 0x6420c6
  if ((fa<=fb)) goto L_006420c6;
  // 0x6420a3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6420a5: mov dword ptr [eax + 0x14], 0x58
  W32((uint32_t)(eax+0x14u),0x58u);
  // 0x6420ac: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6420ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6420b0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6420b1: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x6420b4: movzx ecx, byte ptr [ebp - 0x12]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffeeu)));
  // 0x6420b8: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6420ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6420bb: mov dword ptr [edx + 0x1c], ecx
  W32((uint32_t)(edx+0x1cu),ecx);
  // 0x6420be: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6420c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6420c1: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x6420c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006420c4:;
  // 0x6420c4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6420c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006420c6:;
  // 0x6420c6: mov al, byte ptr [ebp - 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffefu)))&0xffu);
  // 0x6420c9: movzx cx, byte ptr [ebp - 0xf]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff1u)))&0xffffu);
  // 0x6420ce: movzx dx, byte ptr [ebp - 0xd]
  edx=(edx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff3u)))&0xffffu);
  // 0x6420d3: mov byte ptr [esi + 0x101], al
  W8((uint32_t)(esi+0x101u),(eax&0xffu));
  // 0x6420d9: movzx ax, byte ptr [ebp - 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff0u)))&0xffffu);
  // 0x6420de: mov byte ptr [esi + 0x100], 1
  W8((uint32_t)(esi+0x100u),0x1u);
  // 0x6420e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6420e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6420e8: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6420eb: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6420ed: movzx ax, byte ptr [ebp - 0xe]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff2u)))&0xffffu);
  // 0x6420f2: mov word ptr [esi + 0x102], cx
  W16((uint32_t)(esi+0x102u),(ecx&0xffffu));
  // 0x6420f9: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x6420fc: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6420ff: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x642101: mov word ptr [esi + 0x104], ax
  W16((uint32_t)(esi+0x104u),(eax&0xffffu));
  // 0x642108: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64210a: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64210d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x64210f: movzx ecx, word ptr [esi + 0x104]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x104u)));
  // 0x642116: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x642119: movzx ecx, byte ptr [esi + 0x101]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x101u)));
  // 0x642120: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x642123: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642125: mov dword ptr [eax + 0x14], 0x56
  W32((uint32_t)(eax+0x14u),0x56u);
  // 0x64212c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64212e: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642131: mov al, byte ptr [ebp - 0xb]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff5u)))&0xffu);
  // 0x642134: or al, byte ptr [ebp - 0xc]
  { uint32_t r=(eax&0xffu)|R8((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642137: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642138: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642139: je 0x642160
  if ((fr==0)) goto L_00642160;
  // 0x64213b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64213d: mov dword ptr [eax + 0x14], 0x59
  W32((uint32_t)(eax+0x14u),0x59u);
  // 0x642144: movzx eax, byte ptr [ebp - 0xc]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffff4u)));
  // 0x642148: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64214a: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x64214d: movzx eax, byte ptr [ebp - 0xb]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffff5u)));
  // 0x642151: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642153: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x642156: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642158: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x64215a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64215b: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64215eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64215e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64215f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642160:;
  // 0x642160: movzx ecx, byte ptr [ebp - 0xc]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff4u)));
  // 0x642164: movzx eax, byte ptr [ebp - 0xb]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffff5u)));
  // 0x642168: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x64216b: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x64216e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642171: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642173: je 0x6421b1
  if ((fa==fb)) goto L_006421b1;
  // 0x642175: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642177: mov dword ptr [ecx + 0x14], 0x57
  W32((uint32_t)(ecx+0x14u),0x57u);
  // 0x64217e: jmp 0x64218f
  goto L_0064218f;
L_00642180:;
  // 0x642180: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642182: mov dword ptr [eax + 0x14], 0x4c
  W32((uint32_t)(eax+0x14u),0x4cu);
  // 0x642189: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64218c: add eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0064218f:;
  // 0x64218f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642191: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x642194: jmp 0x6421a7
  goto L_006421a7;
L_00642196:;
  // 0x642196: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642198: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64219b: mov dword ptr [eax + 0x14], 0x4c
  W32((uint32_t)(eax+0x14u),0x4cu);
  // 0x6421a2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6421a4: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
L_006421a7:;
  // 0x6421a7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6421a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6421ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6421ac: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6421afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6421af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6421b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006421b1:;
  // 0x6421b1: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6421b5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6421b8: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x6421ba: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x6421bd: jle 0x6421cb
  if (((int32_t)fa<=(int32_t)fb)) goto L_006421cb;
  // 0x6421bf: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6421c2: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6421c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6421c6: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x6421c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6421c9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6421ca: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006421cb:;
  // 0x6421cb: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_006421cd:;
  // 0x6421cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6421ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6421cf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6421d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6421d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006421d2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6421d2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6421d3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6421d5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6421d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6421d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6421da: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6421dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6421de: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6421e1: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x6421e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6421e6: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6421e8: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6421eb: jne 0x642202
  if ((fr!=0)) goto L_00642202;
  // 0x6421ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6421ee: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x6421f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6421f1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6421f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6421f4: je 0x6422f6
  if ((fr==0)) goto L_006422f6;
  // 0x6421fa: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x6421fd: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6421ff: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00642202:;
  // 0x642202: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x642205: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642207: mov ah, byte ptr [ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx)))&0xffu)<<8);
  // 0x642209: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64220a: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64220e: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x642211: jne 0x642228
  if ((fa!=fb)) goto L_00642228;
  // 0x642213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642214: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642217: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642219: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64221a: je 0x6422f6
  if ((fr==0)) goto L_006422f6;
  // 0x642220: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642223: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00642228:;
  // 0x642228: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x64222b: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64222e: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x642231: sub dword ptr [ebp - 4], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642235: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642236: cmp dword ptr [ebp - 4], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64223a: jl 0x642310
  if (((int32_t)fa<(int32_t)fb)) goto L_00642310;
  // 0x642240: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00642244:;
  // 0x642244: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642248: jne 0x64225f
  if ((fa!=fb)) goto L_0064225f;
  // 0x64224a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64224b: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x64224eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64224e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642250: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642251: je 0x6422f6
  if ((fr==0)) goto L_006422f6;
  // 0x642257: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x64225a: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x64225c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0064225f:;
  // 0x64225f: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x642262: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x642264: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642267: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642268: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x64226b: cmp dword ptr [ebp - 8], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64226f: mov byte ptr [ebp + ecx - 0x14], al
  W8((uint32_t)(ebp+ecx+0xffffffecu),(eax&0xffu));
  // 0x642273: jl 0x642244
  if (((int32_t)fa<(int32_t)fb)) goto L_00642244;
  // 0x642275: sub dword ptr [ebp - 4], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642279: cmp byte ptr [ebp - 0x14], 0x41
  { uint32_t a=R8((uint32_t)(ebp+0xffffffecu)), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64227d: jne 0x6422fa
  if ((fa!=fb)) goto L_006422fa;
  // 0x64227f: cmp byte ptr [ebp - 0x13], 0x64
  { uint32_t a=R8((uint32_t)(ebp+0xffffffedu)), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642283: jne 0x6422fa
  if ((fa!=fb)) goto L_006422fa;
  // 0x642285: cmp byte ptr [ebp - 0x12], 0x6f
  { uint32_t a=R8((uint32_t)(ebp+0xffffffeeu)), b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642289: jne 0x6422fa
  if ((fa!=fb)) goto L_006422fa;
  // 0x64228b: cmp byte ptr [ebp - 0x11], 0x62
  { uint32_t a=R8((uint32_t)(ebp+0xffffffefu)), b=0x62u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64228f: jne 0x6422fa
  if ((fa!=fb)) goto L_006422fa;
  // 0x642291: cmp byte ptr [ebp - 0x10], 0x65
  { uint32_t a=R8((uint32_t)(ebp+0xfffffff0u)), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642295: jne 0x6422fa
  if ((fa!=fb)) goto L_006422fa;
  // 0x642297: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642299: movzx ecx, byte ptr [ebp - 0xf]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff1u)));
  // 0x64229d: movzx edx, byte ptr [ebp - 0xe]
  edx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff2u)));
  // 0x6422a1: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6422a4: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6422a6: movzx edx, byte ptr [ebp - 0xc]
  edx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff4u)));
  // 0x6422aa: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6422ad: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6422af: movzx ecx, byte ptr [ebp - 0xd]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff3u)));
  // 0x6422b3: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6422b6: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6422b8: movzx edx, byte ptr [ebp - 0xa]
  edx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff6u)));
  // 0x6422bc: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6422bf: movzx ecx, byte ptr [ebp - 0xb]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff5u)));
  // 0x6422c3: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6422c6: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6422c8: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6422cb: movzx ecx, byte ptr [ebp - 9]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff7u)));
  // 0x6422cf: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x6422d2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6422d4: mov dword ptr [eax + 0x14], 0x4b
  W32((uint32_t)(eax+0x14u),0x4bu);
  // 0x6422db: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6422dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6422df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6422e0: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6422e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6422e3: movzx eax, byte ptr [ebp - 9]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffff7u)));
  // 0x6422e7: mov byte ptr [esi + 0x106], 1
  W8((uint32_t)(esi+0x106u),0x1u);
  // 0x6422ee: mov byte ptr [esi + 0x107], al
  W8((uint32_t)(esi+0x107u),(eax&0xffu));
  // 0x6422f4: jmp 0x642329
  goto L_00642329;
L_006422f6:;
  // 0x6422f6: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6422f8: jmp 0x642347
  goto L_00642347;
L_006422fa:;
  // 0x6422fa: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6422fc: mov dword ptr [eax + 0x14], 0x4d
  W32((uint32_t)(eax+0x14u),0x4du);
  // 0x642303: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642306: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642308: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64230b: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x64230e: jmp 0x642321
  goto L_00642321;
L_00642310:;
  // 0x642310: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642312: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642315: mov dword ptr [eax + 0x14], 0x4d
  W32((uint32_t)(eax+0x14u),0x4du);
  // 0x64231c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64231e: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
L_00642321:;
  // 0x642321: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642323: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642325: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642326: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00642329:;
  // 0x642329: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64232d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642330: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642331: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642332: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x642334: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x642337: jle 0x642345
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642345;
  // 0x642339: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x64233c: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x64233f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642340: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x642343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642343: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642344: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642345:;
  // 0x642345: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642347:;
  // 0x642347: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642348: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642349: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64234a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64234b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064234c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64234c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64234d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64234f: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x642352: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642353: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x642356: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x642359: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64235b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64235c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64235e: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x642361: jne 0x642378
  if ((fr!=0)) goto L_00642378;
  // 0x642363: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642364: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x642367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642367: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642369: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64236a: je 0x64249f
  if ((fr==0)) goto L_0064249f;
  // 0x642370: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x642373: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642375: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642378:;
  // 0x642378: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64237b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64237d: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x64237f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642380: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642384: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x642387: jne 0x64239e
  if ((fa!=fb)) goto L_0064239e;
  // 0x642389: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64238a: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x64238du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64238d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64238f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642390: je 0x64249f
  if ((fr==0)) goto L_0064249f;
  // 0x642396: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x642399: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64239b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064239e:;
  // 0x64239e: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6423a1: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6423a4: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6423a7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6423a8: sub dword ptr [ebp - 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6423ac: jmp 0x642487
  goto L_00642487;
L_006423b1:;
  // 0x6423b1: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6423b5: jne 0x6423cc
  if ((fa!=fb)) goto L_006423cc;
  // 0x6423b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6423b8: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x6423bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6423bb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6423bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6423be: je 0x64249f
  if ((fr==0)) goto L_0064249f;
  // 0x6423c4: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6423c7: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6423c9: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006423cc:;
  // 0x6423cc: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6423cf: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6423d2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6423d3: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6423d7: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x6423da: jne 0x6423f1
  if ((fa!=fb)) goto L_006423f1;
  // 0x6423dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6423dd: call dword ptr [ebx + 0xc]
  { uint32_t t=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,0x6423e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6423e0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6423e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6423e3: je 0x64249f
  if ((fr==0)) goto L_0064249f;
  // 0x6423e9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6423ec: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6423ee: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006423f1:;
  // 0x6423f1: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6423f4: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6423f6: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6423f9: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6423fc: sub dword ptr [ebp - 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x642400: mov dword ptr [ecx + 0x14], 0x4e
  W32((uint32_t)(ecx+0x14u),0x4eu);
  // 0x642407: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642409: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x64240c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64240e: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x642411: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x642414: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642416: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642418: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642419: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64241a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64241du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64241d: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x642420: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642422: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642423: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642424: jl 0x64242b
  if ((((fr>>31)&1u))) goto L_0064242b;
  // 0x642426: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642429: jl 0x642442
  if (((int32_t)fa<(int32_t)fb)) goto L_00642442;
L_0064242b:;
  // 0x64242b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64242d: mov dword ptr [ecx + 0x14], 0x1a
  W32((uint32_t)(ecx+0x14u),0x1au);
  // 0x642434: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642436: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x642439: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64243b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64243c: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64243eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64243e: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x642441: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642442:;
  // 0x642442: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642445: jl 0x642453
  if (((int32_t)fa<(int32_t)fb)) goto L_00642453;
  // 0x642447: mov cl, byte ptr [ebp - 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff0u)))&0xffu);
  // 0x64244a: mov byte ptr [eax + esi + 0xda], cl
  W8((uint32_t)(eax+esi+0xdau),(ecx&0xffu));
  // 0x642451: jmp 0x642487
  goto L_00642487;
L_00642453:;
  // 0x642453: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x642456: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x642458: and cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64245b: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x64245e: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642460: mov byte ptr [eax + esi + 0xca], cl
  W8((uint32_t)(eax+esi+0xcau),(ecx&0xffu));
  // 0x642467: mov byte ptr [eax + esi + 0xda], dl
  W8((uint32_t)(eax+esi+0xdau),(edx&0xffu));
  // 0x64246e: jbe 0x642487
  if ((fa<=fb)) goto L_00642487;
  // 0x642470: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642472: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x642475: mov dword ptr [eax + 0x14], 0x1b
  W32((uint32_t)(eax+0x14u),0x1bu);
  // 0x64247c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64247e: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x642481: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642483: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642484: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x642486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642486: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642487:;
  // 0x642487: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64248b: jg 0x6423b1
  if (((int32_t)fa>(int32_t)fb)) goto L_006423b1;
  // 0x642491: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642494: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x642497: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x642499: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_0064249b:;
  // 0x64249b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64249c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64249d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64249e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064249f:;
  // 0x64249f: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6424a1: jmp 0x64249b
  goto L_0064249b;
}

void F_006424a3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6424a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6424a4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6424a6: sub esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6424ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6424ad: mov esi, dword ptr [ebx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x6424b0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6424b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6424b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6424b6: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6424b8: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x6424bb: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6424be: jne 0x6424db
  if ((fr!=0)) goto L_006424db;
  // 0x6424c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6424c1: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x6424c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6424c4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6424c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6424c7: je 0x642733
  if ((fr==0)) goto L_00642733;
  // 0x6424cd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6424cf: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6424d2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6424d5: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6424d8: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006424db:;
  // 0x6424db: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6424de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6424e0: mov ah, byte ptr [edi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x6424e2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6424e3: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6424e7: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x6424ea: jne 0x642507
  if ((fa!=fb)) goto L_00642507;
  // 0x6424ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6424ed: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x6424f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6424f0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6424f2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6424f3: je 0x642733
  if ((fr==0)) goto L_00642733;
  // 0x6424f9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6424fb: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6424fe: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642501: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642504: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642507:;
  // 0x642507: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x64250a: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64250d: add dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x642510: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642511: sub dword ptr [ebp - 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x642515: jmp 0x64271b
  goto L_0064271b;
L_0064251a:;
  // 0x64251a: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64251e: jne 0x64253b
  if ((fa!=fb)) goto L_0064253b;
  // 0x642520: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642521: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642524: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642526: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642527: je 0x642733
  if ((fr==0)) goto L_00642733;
  // 0x64252d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64252f: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x642532: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642535: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642538: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064253b:;
  // 0x64253b: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x64253e: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642540: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642543: mov dword ptr [ecx + 0x14], 0x4f
  W32((uint32_t)(ecx+0x14u),0x4fu);
  // 0x64254a: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64254c: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x64254f: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x642552: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642554: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642556: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642557: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642558: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64255bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64255b: and byte ptr [ebp - 0x28], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x64255f: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x642563: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642564: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642565: mov dword ptr [ebp - 0x10], 1
  W32((uint32_t)(ebp+0xfffffff0u),0x1u);
L_0064256c:;
  // 0x64256c: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642570: jne 0x64258d
  if ((fa!=fb)) goto L_0064258d;
  // 0x642572: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642573: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642576: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642578: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642579: je 0x642733
  if ((fr==0)) goto L_00642733;
  // 0x64257f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642581: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x642584: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642587: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x64258a: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064258d:;
  // 0x64258d: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x642590: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x642592: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642595: lea eax, [ebp + eax - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+eax+0xffffffd8u));
  // 0x642599: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x64259b: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x64259e: add dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6425a1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6425a2: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6425a5: cmp dword ptr [ebp - 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6425a9: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x6425ac: jle 0x64256c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0064256c;
  // 0x6425ae: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6425b0: movzx ecx, byte ptr [ebp - 0x27]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffd9u)));
  // 0x6425b4: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6425b7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6425b9: movzx ecx, byte ptr [ebp - 0x26]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffdau)));
  // 0x6425bd: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6425c0: movzx ecx, byte ptr [ebp - 0x25]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffdbu)));
  // 0x6425c4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6425c7: movzx ecx, byte ptr [ebp - 0x24]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffdcu)));
  // 0x6425cb: sub dword ptr [ebp - 0xc], 0x11
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6425cf: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x6425d2: movzx ecx, byte ptr [ebp - 0x23]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffddu)));
  // 0x6425d6: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x6425d9: movzx ecx, byte ptr [ebp - 0x22]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffdeu)));
  // 0x6425dd: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x6425e0: movzx ecx, byte ptr [ebp - 0x21]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffdfu)));
  // 0x6425e4: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x6425e7: movzx ecx, byte ptr [ebp - 0x20]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe0u)));
  // 0x6425eb: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x6425ed: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x6425f0: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6425f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6425f3: mov dword ptr [eax + 0x14], edi
  W32((uint32_t)(eax+0x14u),edi);
  // 0x6425f6: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6425f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6425fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6425fb: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6425feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6425fe: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642600: movzx ecx, byte ptr [ebp - 0x1f]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe1u)));
  // 0x642604: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x642607: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x642609: movzx ecx, byte ptr [ebp - 0x1e]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe2u)));
  // 0x64260d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x642610: movzx ecx, byte ptr [ebp - 0x1d]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe3u)));
  // 0x642614: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x642617: movzx ecx, byte ptr [ebp - 0x1c]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe4u)));
  // 0x64261b: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x64261e: movzx ecx, byte ptr [ebp - 0x1b]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe5u)));
  // 0x642622: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x642625: movzx ecx, byte ptr [ebp - 0x1a]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe6u)));
  // 0x642629: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x64262c: movzx ecx, byte ptr [ebp - 0x19]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe7u)));
  // 0x642630: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x642633: movzx ecx, byte ptr [ebp - 0x18]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xffffffe8u)));
  // 0x642637: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x64263a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64263c: mov dword ptr [eax + 0x14], edi
  W32((uint32_t)(eax+0x14u),edi);
  // 0x64263f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642641: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x642643: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642644: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642647: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x64264a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64264d: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642652: jg 0x642659
  if (((int32_t)fa>(int32_t)fb)) goto L_00642659;
  // 0x642654: cmp eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642657: jle 0x642668
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642668;
L_00642659:;
  // 0x642659: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64265b: mov dword ptr [eax + 0x14], 0x1c
  W32((uint32_t)(eax+0x14u),0x1cu);
  // 0x642662: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642664: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642665: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x642667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642667: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642668:;
  // 0x642668: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64266a: cmp dword ptr [ebp - 0x14], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64266d: jle 0x6426a5
  if (((int32_t)fa<=(int32_t)fb)) goto L_006426a5;
L_0064266f:;
  // 0x64266f: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642673: jne 0x64268d
  if ((fa!=fb)) goto L_0064268d;
  // 0x642675: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642676: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642679: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64267b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64267c: je 0x642733
  if ((fr==0)) goto L_00642733;
  // 0x642682: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642684: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x642687: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64268a: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064268d:;
  // 0x64268d: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642690: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642693: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x642695: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x642698: mov byte ptr [ebp + edi - 0x130], al
  W8((uint32_t)(ebp+edi+0xfffffed0u),(eax&0xffu));
  // 0x64269f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6426a0: cmp edi, dword ptr [ebp - 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6426a3: jl 0x64266f
  if (((int32_t)fa<(int32_t)fb)) goto L_0064266f;
L_006426a5:;
  // 0x6426a5: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6426a8: sub dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6426ab: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6426ae: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6426b0: je 0x6426c1
  if ((fr==0)) goto L_006426c1;
  // 0x6426b2: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6426b5: lea edi, [ebx + eax*4 + 0xb0]
  edi=(uint32_t)((uint32_t)(ebx+eax*4u+0xb0u));
  // 0x6426bc: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x6426bf: jmp 0x6426cd
  goto L_006426cd;
L_006426c1:;
  // 0x6426c1: lea ecx, [ebx + eax*4 + 0xa0]
  ecx=(uint32_t)((uint32_t)(ebx+eax*4u+0xa0u));
  // 0x6426c8: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x6426cb: mov edi, ecx
  edi=(uint32_t)(ecx);
L_006426cd:;
  // 0x6426cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6426cf: jl 0x6426d6
  if ((((fr>>31)&1u))) goto L_006426d6;
  // 0x6426d1: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6426d4: jl 0x6426ea
  if (((int32_t)fa<(int32_t)fb)) goto L_006426ea;
L_006426d6:;
  // 0x6426d6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6426d8: mov dword ptr [ecx + 0x14], 0x1d
  W32((uint32_t)(ecx+0x14u),0x1du);
  // 0x6426df: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6426e1: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x6426e4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6426e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6426e7: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6426e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6426e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006426ea:;
  // 0x6426ea: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6426ed: jne 0x6426f8
  if ((fa!=fb)) goto L_006426f8;
  // 0x6426ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6426f0: call 0x64a964
  esp-=4; W32(esp,0x6426f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a964(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6426f5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6426f6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_006426f8:;
  // 0x6426f8: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6426fa: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6426fd: lea esi, [ebp - 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x642700: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x642701: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x642702: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x642703: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x642704: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x642705: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642707: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x642709: add edi, 0x11
  { uint32_t a=edi, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x64270c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64270d: lea esi, [ebp - 0x130]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffed0u));
  // 0x642713: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x642715: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x642718: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_0064271b:;
  // 0x64271b: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64271f: jg 0x64251a
  if (((int32_t)fa>(int32_t)fb)) goto L_0064251a;
  // 0x642725: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642728: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x64272b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x64272d: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_0064272f:;
  // 0x64272f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642730: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642731: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642732: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00642733:;
  // 0x642733: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642735: jmp 0x64272f
  goto L_0064272f;
}
