#include "x86rt.h"
#include "x86_funcs.h"

void F_0066f46b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f46b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f46c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f46e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f46f: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f472: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f474: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f475: je 0x66f504
  if ((fr==0)) goto L_0066f504;
  // 0x66f47b: cmp byte ptr [ebx], 0
  { uint32_t a=R8((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f47e: je 0x66f504
  if ((fa==fb)) goto L_0066f504;
  // 0x66f484: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f487: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f489: jne 0x66f4b0
  if ((fr!=0)) goto L_0066f4b0;
  // 0x66f48b: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x66f490: call 0x662f9b
  esp-=4; W32(esp,0x66f495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f495: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66f497: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f499: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f49a: jne 0x66f4a9
  if ((fr!=0)) goto L_0066f4a9;
  // 0x66f49c: call 0x66ea4d
  esp-=4; W32(esp,0x66f4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4a1: mov dword ptr [eax], 0xc
  W32((uint32_t)(eax),0xcu);
  // 0x66f4a7: jmp 0x66f4dc
  goto L_0066f4dc;
L_0066f4a9:;
  // 0x66f4a9: mov dword ptr [ebp + 0x10], 0x104
  W32((uint32_t)(ebp+0x10u),0x104u);
L_0066f4b0:;
  // 0x66f4b0: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x66f4b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f4b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f4b5: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66f4b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f4b9: call dword ptr [0x68a1b0]
  esp-=4; W32(esp,0x66f4bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFullPathNameA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4bf: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f4c2: jb 0x66f4e0
  if ((fa<fb)) goto L_0066f4e0;
  // 0x66f4c4: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f4c8: jne 0x66f4d1
  if ((fa!=fb)) goto L_0066f4d1;
  // 0x66f4ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f4cb: call 0x662832
  esp-=4; W32(esp,0x66f4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4d0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066f4d1:;
  // 0x66f4d1: call 0x66ea4d
  esp-=4; W32(esp,0x66f4d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4d6: mov dword ptr [eax], 0x22
  W32((uint32_t)(eax),0x22u);
L_0066f4dc:;
  // 0x66f4dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f4de: jmp 0x66f511
  goto L_0066f511;
L_0066f4e0:;
  // 0x66f4e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f4e2: jne 0x66f500
  if ((fr!=0)) goto L_0066f500;
  // 0x66f4e4: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f4e7: jne 0x66f4f0
  if ((fa!=fb)) goto L_0066f4f0;
  // 0x66f4e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f4ea: call 0x662832
  esp-=4; W32(esp,0x66f4efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066f4f0:;
  // 0x66f4f0: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66f4f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f4f7: call 0x66ea5f
  esp-=4; W32(esp,0x66f4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f4fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f4fe: jmp 0x66f510
  goto L_0066f510;
L_0066f500:;
  // 0x66f500: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x66f502: jmp 0x66f511
  goto L_0066f511;
L_0066f504:;
  // 0x66f504: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66f507: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f50a: call 0x675b6e
  esp-=4; W32(esp,0x66f50fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675b6e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f50f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066f510:;
  // 0x66f510: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066f511:;
  // 0x66f511: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f512: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f513: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66f514: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f515(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f515: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f516: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f518: sub esp, 0x108
  { uint32_t a=esp, b=0x108u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f51e: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66f523: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f526: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f527: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66f52a: lea eax, [ebp - 0x108]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x66f530: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f531: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x66f536: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66f538: call dword ptr [0x68a0e8]
  esp-=4; W32(esp,0x66f53eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentDirectoryA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f53e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f540: je 0x66f55e
  if ((fr==0)) goto L_0066f55e;
  // 0x66f542: cmp byte ptr [ebp - 0x107], 0x3a
  { uint32_t a=R8((uint32_t)(ebp+0xfffffef9u)), b=0x3au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f549: jne 0x66f55e
  if ((fa!=fb)) goto L_0066f55e;
  // 0x66f54b: movzx eax, byte ptr [ebp - 0x108]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffef8u)));
  // 0x66f552: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f553: call 0x675ccc
  esp-=4; W32(esp,0x66f558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675ccc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f558: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66f55a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f55b: sub esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0066f55e:;
  // 0x66f55e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66f561: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f564: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66f566: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f567: call 0x662ce6
  esp-=4; W32(esp,0x66f56cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f56c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f56d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f5d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f5d4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x66f5d6: call 0x667f59
  esp-=4; W32(esp,0x66f5dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f5db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f5dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f5fc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f5fc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f5fd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f5ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f600: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f601: call 0x667a7f
  esp-=4; W32(esp,0x66f606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f606: mov eax, dword ptr [eax + 0x60]
  eax=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x66f609: cmp eax, dword ptr [0x71788ec]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f60f: je 0x66f616
  if ((fa==fb)) goto L_0066f616;
  // 0x66f611: call 0x66ee24
  esp-=4; W32(esp,0x66f616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066f616:;
  // 0x66f616: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f617: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f61a: cmp ebx, 0xff
  { uint32_t a=ebx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f620: jbe 0x66f66b
  if ((fa<=fb)) goto L_0066f66b;
  // 0x66f622: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66f624: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66f627: mov byte ptr [ebp - 4], cl
  W8((uint32_t)(ebp+0xfffffffcu),(ecx&0xffu));
  // 0x66f62a: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x66f62d: mov byte ptr [ebp - 3], bl
  W8((uint32_t)(ebp+0xfffffffdu),(ebx&0xffu));
  // 0x66f630: test byte ptr [ecx + eax + 0x1d], 4
  { uint32_t r=R8((uint32_t)(ecx+eax+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f635: je 0x66f67c
  if ((fr==0)) goto L_0066f67c;
  // 0x66f637: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66f639: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x66f63c: lea ecx, [ebp - 8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66f63f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f641: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f642: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f644: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66f647: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f648: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x66f64d: push dword ptr [eax + 0xc]
  { uint32_t v=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f650: call 0x67500c
  esp-=4; W32(esp,0x66f655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f655: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f658: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f65a: je 0x66f67c
  if ((fr==0)) goto L_0066f67c;
  // 0x66f65c: movzx eax, byte ptr [ebp - 8]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffff8u)));
  // 0x66f660: movzx ecx, byte ptr [ebp - 7]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffff9u)));
  // 0x66f664: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66f667: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f669: jmp 0x66f67e
  goto L_0066f67e;
L_0066f66b:;
  // 0x66f66b: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f66d: test byte ptr [eax + 0x1d], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x1du))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f671: je 0x66f67c
  if ((fr==0)) goto L_0066f67c;
  // 0x66f673: movsx eax, byte ptr [eax + 0x11d]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x11du)));
  // 0x66f67a: jmp 0x66f67e
  goto L_0066f67e;
L_0066f67c:;
  // 0x66f67c: mov eax, ebx
  eax=(uint32_t)(ebx);
L_0066f67e:;
  // 0x66f67e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f67f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f680: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f681(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f681: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f682: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f684: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f686: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f689: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66f68b: cmp dword ptr [esi + 8], ebx
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f68e: jne 0x66f69f
  if ((fa!=fb)) goto L_0066f69f;
  // 0x66f690: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66f693: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f696: call 0x673110
  esp-=4; W32(esp,0x66f69bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f69b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f69c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f69d: jmp 0x66f6f9
  goto L_0066f6f9;
L_0066f69f:;
  // 0x66f69f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f6a2: cmp byte ptr [ecx], bl
  { uint32_t a=R8((uint32_t)(ecx)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6a4: je 0x66f6f1
  if ((fa==fb)) goto L_0066f6f1;
  // 0x66f6a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0066f6a7:;
  // 0x66f6a7: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66f6aa: jmp 0x66f6d4
  goto L_0066f6d4;
L_0066f6ac:;
  // 0x66f6ac: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66f6ae: movzx edi, dl
  edi=(uint32_t)((edx&0xffu));
  // 0x66f6b1: test byte ptr [edi + esi + 0x1d], 4
  { uint32_t r=R8((uint32_t)(edi+esi+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f6b6: je 0x66f6cf
  if ((fr==0)) goto L_0066f6cf;
  // 0x66f6b8: cmp dl, byte ptr [ecx]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6ba: jne 0x66f6c4
  if ((fa!=fb)) goto L_0066f6c4;
  // 0x66f6bc: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x66f6bf: cmp dl, byte ptr [ecx + 1]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6c2: je 0x66f6d8
  if ((fa==fb)) goto L_0066f6d8;
L_0066f6c4:;
  // 0x66f6c4: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x66f6c7: cmp byte ptr [edx], bl
  { uint32_t a=R8((uint32_t)(edx)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6c9: je 0x66f6d8
  if ((fa==fb)) goto L_0066f6d8;
  // 0x66f6cb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x66f6cd: jmp 0x66f6d3
  goto L_0066f6d3;
L_0066f6cf:;
  // 0x66f6cf: cmp dl, byte ptr [ecx]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6d1: je 0x66f6d8
  if ((fa==fb)) goto L_0066f6d8;
L_0066f6d3:;
  // 0x66f6d3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f6d4:;
  // 0x66f6d4: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6d6: jne 0x66f6ac
  if ((fa!=fb)) goto L_0066f6ac;
L_0066f6d8:;
  // 0x66f6d8: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6da: jne 0x66f6f0
  if ((fa!=fb)) goto L_0066f6f0;
  // 0x66f6dc: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x66f6df: test byte ptr [eax + esi + 0x1d], 4
  { uint32_t r=R8((uint32_t)(eax+esi+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f6e4: je 0x66f6eb
  if ((fr==0)) goto L_0066f6eb;
  // 0x66f6e6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f6e7: cmp byte ptr [ecx], bl
  { uint32_t a=R8((uint32_t)(ecx)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6e9: je 0x66f6f0
  if ((fa==fb)) goto L_0066f6f0;
L_0066f6eb:;
  // 0x66f6eb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f6ec: cmp byte ptr [ecx], bl
  { uint32_t a=R8((uint32_t)(ecx)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f6ee: jne 0x66f6a7
  if ((fa!=fb)) goto L_0066f6a7;
L_0066f6f0:;
  // 0x66f6f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0066f6f1:;
  // 0x66f6f1: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x66f6f3: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66f6f5: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f6f7: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f6f9:;
  // 0x66f6f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f6fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f6fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66f6fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f6fd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f6fd: call 0x667a7f
  esp-=4; W32(esp,0x66f702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f702: mov eax, dword ptr [eax + 0x60]
  eax=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x66f705: cmp eax, dword ptr [0x71788ec]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f70b: je 0x66f712
  if ((fa==fb)) goto L_0066f712;
  // 0x66f70d: call 0x66ee24
  esp-=4; W32(esp,0x66f712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066f712:;
  // 0x66f712: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f716: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f71a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f71b: call 0x66f681
  esp-=4; W32(esp,0x66f720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f681(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f720: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f723: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f724(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f724: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_0066f728:;
  // 0x66f728: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x66f72b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f72c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f72d: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66f730: jne 0x66f728
  if ((fr!=0)) goto L_0066f728;
  // 0x66f732: sub eax, dword ptr [esp + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f736: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66f738: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f739: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f73a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f73a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f73b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f73d: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f740: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66f744: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f748: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f749: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f74c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f74d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f74e: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x66f750: je 0x66f900
  if ((fa==fb)) goto L_0066f900;
  // 0x66f756: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f759: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66f75b: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f75e: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66f761: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66f764: lea edi, [ecx*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(ecx*4u+0x7179b60u));
  // 0x66f76b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f76d: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66f770: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f772: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x66f775: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f778: jne 0x66f900
  if ((fr!=0)) goto L_0066f900;
  // 0x66f77e: test cl, 0x48
  { uint32_t r=(ecx&0xffu)&0x48u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f781: je 0x66f7a0
  if ((fr==0)) goto L_0066f7a0;
  // 0x66f783: mov al, byte ptr [eax + 5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x66f786: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f788: je 0x66f7a0
  if ((fa==fb)) goto L_0066f7a0;
  // 0x66f78a: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x66f78d: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x66f78f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f791: lea edx, [ebx + 1]
  edx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x66f794: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x66f79b: mov byte ptr [eax + esi + 5], 0xa
  W8((uint32_t)(eax+esi+0x5u),0xau);
L_0066f7a0:;
  // 0x66f7a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66f7a2: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x66f7a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f7a6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66f7a9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f7ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66f7ac: push dword ptr [eax + esi]
  { uint32_t v=R32((uint32_t)(eax+esi)); esp-=4; W32(esp,v); }
  // 0x66f7af: call dword ptr [0x68a118]
  esp-=4; W32(esp,0x66f7b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReadFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f7b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f7b7: jne 0x66f7f2
  if ((fr!=0)) goto L_0066f7f2;
  // 0x66f7b9: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66f7bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f7bf: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x66f7c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f7c2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f7c4: jne 0x66f7da
  if ((fa!=fb)) goto L_0066f7da;
  // 0x66f7c6: call 0x66ea4d
  esp-=4; W32(esp,0x66f7cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f7cb: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66f7d1: call 0x66ea56
  esp-=4; W32(esp,0x66f7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f7d6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x66f7d8: jmp 0x66f7ea
  goto L_0066f7ea;
L_0066f7da:;
  // 0x66f7da: cmp eax, 0x6d
  { uint32_t a=eax, b=0x6du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f7dd: je 0x66f900
  if ((fa==fb)) goto L_0066f900;
  // 0x66f7e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f7e4: call 0x66ea5f
  esp-=4; W32(esp,0x66f7e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f7e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066f7ea:;
  // 0x66f7ea: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f7ed: jmp 0x66f902
  goto L_0066f902;
L_0066f7f2:;
  // 0x66f7f2: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f7f4: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66f7f7: add dword ptr [ebp - 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66f7fa: lea ecx, [eax + esi + 4]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x4u));
  // 0x66f7fe: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x66f800: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f802: jns 0x66f8fb
  if ((!((fr>>7)&1u))) goto L_0066f8fb;
  // 0x66f808: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f80a: je 0x66f815
  if ((fr==0)) goto L_0066f815;
  // 0x66f80c: cmp byte ptr [ebx], 0xa
  { uint32_t a=R8((uint32_t)(ebx)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f80f: jne 0x66f815
  if ((fa!=fb)) goto L_0066f815;
  // 0x66f811: or al, 4
  { uint32_t r=(eax&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66f813: jmp 0x66f817
  goto L_0066f817;
L_0066f815:;
  // 0x66f815: and al, 0xfb
  { uint32_t r=(eax&0xffu)&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0066f817:;
  // 0x66f817: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x66f819: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f81c: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66f81f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66f821: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f823: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x66f826: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x66f829: jae 0x66f8f5
  if ((fa>=fb)) goto L_0066f8f5;
L_0066f82f:;
  // 0x66f82f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66f832: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66f834: cmp al, 0x1a
  { uint32_t a=(eax&0xffu), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f836: je 0x66f8e5
  if ((fa==fb)) goto L_0066f8e5;
  // 0x66f83c: cmp al, 0xd
  { uint32_t a=(eax&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f83e: je 0x66f84b
  if ((fa==fb)) goto L_0066f84b;
  // 0x66f840: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x66f842: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66f843: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x66f846: jmp 0x66f8d7
  goto L_0066f8d7;
L_0066f84b:;
  // 0x66f84b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f84c: cmp dword ptr [ebp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f84f: jae 0x66f865
  if ((fa>=fb)) goto L_0066f865;
  // 0x66f851: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66f854: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f855: cmp byte ptr [eax], 0xa
  { uint32_t a=R8((uint32_t)(eax)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f858: jne 0x66f860
  if ((fa!=fb)) goto L_0066f860;
  // 0x66f85a: add dword ptr [ebp + 0x10], 2
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66f85e: jmp 0x66f8b9
  goto L_0066f8b9;
L_0066f860:;
  // 0x66f860: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x66f863: jmp 0x66f8d3
  goto L_0066f8d3;
L_0066f865:;
  // 0x66f865: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x66f868: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66f86a: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x66f86d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f86e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66f870: lea eax, [ebp - 1]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x66f873: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f874: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f876: push dword ptr [eax + esi]
  { uint32_t v=R32((uint32_t)(eax+esi)); esp-=4; W32(esp,v); }
  // 0x66f879: call dword ptr [0x68a118]
  esp-=4; W32(esp,0x66f87fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReadFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f87f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f881: jne 0x66f88d
  if ((fr!=0)) goto L_0066f88d;
  // 0x66f883: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66f889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f889: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f88b: jne 0x66f8d3
  if ((fr!=0)) goto L_0066f8d3;
L_0066f88d:;
  // 0x66f88d: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f891: je 0x66f8d3
  if ((fa==fb)) goto L_0066f8d3;
  // 0x66f893: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f895: test byte ptr [eax + esi + 4], 0x48
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x48u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f89a: je 0x66f8ae
  if ((fr==0)) goto L_0066f8ae;
  // 0x66f89c: mov al, byte ptr [ebp - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffffu)))&0xffu);
  // 0x66f89f: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f8a1: je 0x66f8b9
  if ((fa==fb)) goto L_0066f8b9;
  // 0x66f8a3: mov byte ptr [ebx], 0xd
  W8((uint32_t)(ebx),0xdu);
  // 0x66f8a6: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f8a8: mov byte ptr [ecx + esi + 5], al
  W8((uint32_t)(ecx+esi+0x5u),(eax&0xffu));
  // 0x66f8ac: jmp 0x66f8d6
  goto L_0066f8d6;
L_0066f8ae:;
  // 0x66f8ae: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f8b1: jne 0x66f8be
  if ((fa!=fb)) goto L_0066f8be;
  // 0x66f8b3: cmp byte ptr [ebp - 1], 0xa
  { uint32_t a=R8((uint32_t)(ebp+0xffffffffu)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f8b7: jne 0x66f8be
  if ((fa!=fb)) goto L_0066f8be;
L_0066f8b9:;
  // 0x66f8b9: mov byte ptr [ebx], 0xa
  W8((uint32_t)(ebx),0xau);
  // 0x66f8bc: jmp 0x66f8d6
  goto L_0066f8d6;
L_0066f8be:;
  // 0x66f8be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66f8c0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x66f8c2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f8c5: call 0x66fcfd
  esp-=4; W32(esp,0x66f8cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fcfd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f8ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f8cd: cmp byte ptr [ebp - 1], 0xa
  { uint32_t a=R8((uint32_t)(ebp+0xffffffffu)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f8d1: je 0x66f8d7
  if ((fa==fb)) goto L_0066f8d7;
L_0066f8d3:;
  // 0x66f8d3: mov byte ptr [ebx], 0xd
  W8((uint32_t)(ebx),0xdu);
L_0066f8d6:;
  // 0x66f8d6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0066f8d7:;
  // 0x66f8d7: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66f8da: cmp dword ptr [ebp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f8dd: jb 0x66f82f
  if ((fa<fb)) goto L_0066f82f;
  // 0x66f8e3: jmp 0x66f8f5
  goto L_0066f8f5;
L_0066f8e5:;
  // 0x66f8e5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f8e7: lea esi, [eax + esi + 4]
  esi=(uint32_t)((uint32_t)(eax+esi+0x4u));
  // 0x66f8eb: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66f8ed: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f8ef: jne 0x66f8f5
  if ((fr!=0)) goto L_0066f8f5;
  // 0x66f8f1: or al, 2
  { uint32_t r=(eax&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66f8f3: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
L_0066f8f5:;
  // 0x66f8f5: sub ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66f8f8: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
L_0066f8fb:;
  // 0x66f8fb: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66f8fe: jmp 0x66f902
  goto L_0066f902;
L_0066f900:;
  // 0x66f900: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f902:;
  // 0x66f902: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f903: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f904: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f905: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f906: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f907(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f907: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66f909: push 0x6a8b10
  { uint32_t v=0x6a8b10u; esp-=4; W32(esp,v); }
  // 0x66f90e: call 0x6695c0
  esp-=4; W32(esp,0x66f913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f913: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f916: cmp ebx, dword ptr [0x7179b4c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f91c: jae 0x66f996
  if ((fa>=fb)) goto L_0066f996;
  // 0x66f91e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66f920: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66f923: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x66f92a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66f92c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f92f: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66f932: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66f935: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f937: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f93c: je 0x66f996
  if ((fr==0)) goto L_0066f996;
  // 0x66f93e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f93f: call 0x674918
  esp-=4; W32(esp,0x66f944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f944: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f945: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66f949: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66f94b: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f950: je 0x66f966
  if ((fr==0)) goto L_0066f966;
  // 0x66f952: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66f955: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f958: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f959: call 0x66f73a
  esp-=4; W32(esp,0x66f95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f73a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f95e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f961: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66f964: jmp 0x66f97d
  goto L_0066f97d;
L_0066f966:;
  // 0x66f966: call 0x66ea4d
  esp-=4; W32(esp,0x66f96bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f96b: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66f971: call 0x66ea56
  esp-=4; W32(esp,0x66f976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f976: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66f979: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_0066f97d:;
  // 0x66f97d: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66f981: call 0x66f98e
  esp-=4; W32(esp,0x66f986u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f98e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f986: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66f989: jmp 0x66f9ac
  goto L_0066f9ac;
L_0066f996:;
  // 0x66f996: call 0x66ea4d
  esp-=4; W32(esp,0x66f99bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f99b: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66f9a1: call 0x66ea56
  esp-=4; W32(esp,0x66f9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f9a6: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66f9a9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f9ac:;
  // 0x66f9ac: call 0x6695fb
  esp-=4; W32(esp,0x66f9b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f9b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f98b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f98b: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f98e(c); return;
}

void F_0066f98e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f98e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f98f: call 0x67498b
  esp-=4; W32(esp,0x66f994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f994: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f995: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f9c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f9c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f9c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f9c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f9c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f9c5: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f9c8: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66f9cb: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f9ce: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66f9d0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x66f9d2: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f9d4: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f9d6: jbe 0x66f9e0
  if ((fa<=fb)) goto L_0066f9e0;
  // 0x66f9d8: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f9da: jb 0x66fb5c
  if ((fa<fb)) goto L_0066fb5c;
L_0066f9e0:;
  // 0x66f9e0: test edi, 3
  { uint32_t r=edi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f9e6: jne 0x66f9fc
  if ((fr!=0)) goto L_0066f9fc;
  // 0x66f9e8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66f9eb: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66f9ee: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f9f1: jb 0x66fa1c
  if ((fa<fb)) goto L_0066fa1c;
  // 0x66f9f3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66f9f5: jmp dword ptr [edx*4 + 0x66fb0c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fb0cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066f9fc:;
  // 0x66f9fc: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x66f9fe: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x66fa03: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66fa06: jb 0x66fa14
  if ((fa<fb)) goto L_0066fa14;
  // 0x66fa08: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fa0b: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66fa0d: jmp dword ptr [eax*4 + 0x66fa20]
  { uint32_t t=R32((uint32_t)(eax*4u+0x66fa20u)); switch (t) { case 0x66fa30u: goto L_0066fa30; case 0x66fa5cu: goto L_0066fa5c; case 0x66fa80u: goto L_0066fa80; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fa14:;
  // 0x66fa14: jmp dword ptr [ecx*4 + 0x66fb1c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x66fb1cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fa1c:;
  // 0x66fa1c: jmp dword ptr [ecx*4 + 0x66faa0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x66faa0u)); switch (t) { case 0x66fac0u: goto L_0066fac0; case 0x66fac8u: goto L_0066fac8; case 0x66fad0u: goto L_0066fad0; case 0x66fad8u: goto L_0066fad8; case 0x66fae0u: goto L_0066fae0; case 0x66fae8u: goto L_0066fae8; case 0x66faf0u: goto L_0066faf0; case 0x66fb03u: goto L_0066fb03; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fa30:;
  // 0x66fa30: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fa32: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fa34: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fa36: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fa39: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fa3c: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fa3f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fa42: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fa45: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fa48: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fa4b: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fa4e: jb 0x66fa1c
  if ((fa<fb)) goto L_0066fa1c;
  // 0x66fa50: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fa52: jmp dword ptr [edx*4 + 0x66fb0c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fb0cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fa5c:;
  // 0x66fa5c: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fa5e: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fa60: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fa62: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fa65: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fa68: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fa6b: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fa6e: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fa71: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fa74: jb 0x66fa1c
  if ((fa<fb)) goto L_0066fa1c;
  // 0x66fa76: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fa78: jmp dword ptr [edx*4 + 0x66fb0c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fb0cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fa80:;
  // 0x66fa80: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fa82: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fa84: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fa86: add esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fa89: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fa8c: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fa8f: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fa92: jb 0x66fa1c
  if ((fa<fb)) goto L_0066fa1c;
  // 0x66fa94: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fa96: jmp dword ptr [edx*4 + 0x66fb0c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fb0cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fac0:;
  // 0x66fac0: mov eax, dword ptr [esi + ecx*4 - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xffffffe4u)));
  // 0x66fac4: mov dword ptr [edi + ecx*4 - 0x1c], eax
  W32((uint32_t)(edi+ecx*4u+0xffffffe4u),eax);
L_0066fac8:;
  // 0x66fac8: mov eax, dword ptr [esi + ecx*4 - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xffffffe8u)));
  // 0x66facc: mov dword ptr [edi + ecx*4 - 0x18], eax
  W32((uint32_t)(edi+ecx*4u+0xffffffe8u),eax);
L_0066fad0:;
  // 0x66fad0: mov eax, dword ptr [esi + ecx*4 - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xffffffecu)));
  // 0x66fad4: mov dword ptr [edi + ecx*4 - 0x14], eax
  W32((uint32_t)(edi+ecx*4u+0xffffffecu),eax);
L_0066fad8:;
  // 0x66fad8: mov eax, dword ptr [esi + ecx*4 - 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xfffffff0u)));
  // 0x66fadc: mov dword ptr [edi + ecx*4 - 0x10], eax
  W32((uint32_t)(edi+ecx*4u+0xfffffff0u),eax);
L_0066fae0:;
  // 0x66fae0: mov eax, dword ptr [esi + ecx*4 - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xfffffff4u)));
  // 0x66fae4: mov dword ptr [edi + ecx*4 - 0xc], eax
  W32((uint32_t)(edi+ecx*4u+0xfffffff4u),eax);
L_0066fae8:;
  // 0x66fae8: mov eax, dword ptr [esi + ecx*4 - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xfffffff8u)));
  // 0x66faec: mov dword ptr [edi + ecx*4 - 8], eax
  W32((uint32_t)(edi+ecx*4u+0xfffffff8u),eax);
L_0066faf0:;
  // 0x66faf0: mov eax, dword ptr [esi + ecx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xfffffffcu)));
  // 0x66faf4: mov dword ptr [edi + ecx*4 - 4], eax
  W32((uint32_t)(edi+ecx*4u+0xfffffffcu),eax);
  // 0x66faf8: lea eax, [ecx*4]
  eax=(uint32_t)((uint32_t)(ecx*4u));
  // 0x66faff: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fb01: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0066fb03:;
  // 0x66fb03: jmp dword ptr [edx*4 + 0x66fb0c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fb0cu)); switch (t) { case 0x66fb1cu: goto L_0066fb1c; case 0x66fb24u: goto L_0066fb24; case 0x66fb30u: goto L_0066fb30; case 0x66fb44u: goto L_0066fb44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fb1c:;
  // 0x66fb1c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fb1f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fb20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fb21: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fb22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fb24:;
  // 0x66fb24: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fb26: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fb28: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fb2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fb2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fb2d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fb2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fb30:;
  // 0x66fb30: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fb32: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fb34: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fb37: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fb3a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fb3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fb3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fb3f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fb40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fb44:;
  // 0x66fb44: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66fb46: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66fb48: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fb4b: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fb4e: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fb51: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fb54: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fb57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fb58: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fb59: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fb5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fb5c:;
  // 0x66fb5c: lea esi, [ecx + esi - 4]
  esi=(uint32_t)((uint32_t)(ecx+esi+0xfffffffcu));
  // 0x66fb60: lea edi, [ecx + edi - 4]
  edi=(uint32_t)((uint32_t)(ecx+edi+0xfffffffcu));
  // 0x66fb64: test edi, 3
  { uint32_t r=edi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66fb6a: jne 0x66fb90
  if ((fr!=0)) goto L_0066fb90;
  // 0x66fb6c: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fb6f: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fb72: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fb75: jb 0x66fb84
  if ((fa<fb)) goto L_0066fb84;
  // 0x66fb77: std 
  c->df=1;
  // 0x66fb78: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fb7a: cld 
  c->df=0;
  // 0x66fb7b: jmp dword ptr [edx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fb84:;
  // 0x66fb84: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66fb86: jmp dword ptr [ecx*4 + 0x66fc58]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x66fc58u)); switch (t) { case 0x66fc5cu: goto L_0066fc5c; case 0x66fc64u: goto L_0066fc64; case 0x66fc6cu: goto L_0066fc6c; case 0x66fc74u: goto L_0066fc74; case 0x66fc7cu: goto L_0066fc7c; case 0x66fc84u: goto L_0066fc84; case 0x66fc8cu: goto L_0066fc8c; case 0x66fc9fu: goto L_0066fc9f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fb90:;
  // 0x66fb90: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x66fb92: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x66fb97: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fb9a: jb 0x66fba8
  if ((fa<fb)) goto L_0066fba8;
  // 0x66fb9c: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fb9f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66fba1: jmp dword ptr [eax*4 + 0x66fbac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x66fbacu)); switch (t) { case 0x66fbbcu: goto L_0066fbbc; case 0x66fbe0u: goto L_0066fbe0; case 0x66fc08u: goto L_0066fc08; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fba8:;
  // 0x66fba8: jmp dword ptr [ecx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fbbc:;
  // 0x66fbbc: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fbbf: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fbc1: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fbc4: sub esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fbc7: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fbca: sub edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fbcd: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fbd0: jb 0x66fb84
  if ((fa<fb)) goto L_0066fb84;
  // 0x66fbd2: std 
  c->df=1;
  // 0x66fbd3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fbd5: cld 
  c->df=0;
  // 0x66fbd6: jmp dword ptr [edx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fbe0:;
  // 0x66fbe0: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fbe3: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fbe5: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fbe8: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fbeb: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fbee: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fbf1: sub esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fbf4: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fbf7: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fbfa: jb 0x66fb84
  if ((fa<fb)) goto L_0066fb84;
  // 0x66fbfc: std 
  c->df=1;
  // 0x66fbfd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fbff: cld 
  c->df=0;
  // 0x66fc00: jmp dword ptr [edx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fc08:;
  // 0x66fc08: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fc0b: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66fc0d: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fc10: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fc13: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fc16: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fc19: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fc1c: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fc1f: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fc22: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fc25: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fc28: jb 0x66fb84
  if ((fa<fb)) goto L_0066fb84;
  // 0x66fc2e: std 
  c->df=1;
  // 0x66fc2f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x66fc31: cld 
  c->df=0;
  // 0x66fc32: jmp dword ptr [edx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fc5c:;
  // 0x66fc5c: mov eax, dword ptr [esi + ecx*4 + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x1cu)));
  // 0x66fc60: mov dword ptr [edi + ecx*4 + 0x1c], eax
  W32((uint32_t)(edi+ecx*4u+0x1cu),eax);
L_0066fc64:;
  // 0x66fc64: mov eax, dword ptr [esi + ecx*4 + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x18u)));
  // 0x66fc68: mov dword ptr [edi + ecx*4 + 0x18], eax
  W32((uint32_t)(edi+ecx*4u+0x18u),eax);
L_0066fc6c:;
  // 0x66fc6c: mov eax, dword ptr [esi + ecx*4 + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x14u)));
  // 0x66fc70: mov dword ptr [edi + ecx*4 + 0x14], eax
  W32((uint32_t)(edi+ecx*4u+0x14u),eax);
L_0066fc74:;
  // 0x66fc74: mov eax, dword ptr [esi + ecx*4 + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  // 0x66fc78: mov dword ptr [edi + ecx*4 + 0x10], eax
  W32((uint32_t)(edi+ecx*4u+0x10u),eax);
L_0066fc7c:;
  // 0x66fc7c: mov eax, dword ptr [esi + ecx*4 + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xcu)));
  // 0x66fc80: mov dword ptr [edi + ecx*4 + 0xc], eax
  W32((uint32_t)(edi+ecx*4u+0xcu),eax);
L_0066fc84:;
  // 0x66fc84: mov eax, dword ptr [esi + ecx*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x66fc88: mov dword ptr [edi + ecx*4 + 8], eax
  W32((uint32_t)(edi+ecx*4u+0x8u),eax);
L_0066fc8c:;
  // 0x66fc8c: mov eax, dword ptr [esi + ecx*4 + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x4u)));
  // 0x66fc90: mov dword ptr [edi + ecx*4 + 4], eax
  W32((uint32_t)(edi+ecx*4u+0x4u),eax);
  // 0x66fc94: lea eax, [ecx*4]
  eax=(uint32_t)((uint32_t)(ecx*4u));
  // 0x66fc9b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66fc9d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0066fc9f:;
  // 0x66fc9f: jmp dword ptr [edx*4 + 0x66fca8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x66fca8u)); switch (t) { case 0x66fcb8u: goto L_0066fcb8; case 0x66fcc0u: goto L_0066fcc0; case 0x66fcd0u: goto L_0066fcd0; case 0x66fce4u: goto L_0066fce4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066fcb8:;
  // 0x66fcb8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fcbb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fcbc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fcbd: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fcbe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fcc0:;
  // 0x66fcc0: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fcc3: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fcc6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fcc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fcca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fccb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fccc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fcd0:;
  // 0x66fcd0: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fcd3: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fcd6: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fcd9: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fcdc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fcdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fce0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fce1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fce2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fce4:;
  // 0x66fce4: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x66fce7: mov byte ptr [edi + 3], al
  W8((uint32_t)(edi+0x3u),(eax&0xffu));
  // 0x66fcea: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x66fced: mov byte ptr [edi + 2], al
  W8((uint32_t)(edi+0x2u),(eax&0xffu));
  // 0x66fcf0: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66fcf3: mov byte ptr [edi + 1], al
  W8((uint32_t)(edi+0x1u),(eax&0xffu));
  // 0x66fcf6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fcf9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fcfa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fcfb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66fcfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066fcfd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66fcfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66fcfe: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66fd02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66fd03: call 0x6748d7
  esp-=4; W32(esp,0x66fd08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd08: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fd0b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66fd0c: jne 0x66fd1e
  if ((fa!=fb)) goto L_0066fd1e;
  // 0x66fd0e: call 0x66ea4d
  esp-=4; W32(esp,0x66fd13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd13: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66fd19: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fd1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fd1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066fd1e:;
  // 0x66fd1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66fd1f: push dword ptr [esp + 0x14]
  { uint32_t v=R32((uint32_t)(esp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66fd23: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66fd25: push dword ptr [esp + 0x18]
  { uint32_t v=R32((uint32_t)(esp+0x18u)); esp-=4; W32(esp,v); }
  // 0x66fd29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66fd2a: call dword ptr [0x68a124]
  esp-=4; W32(esp,0x66fd30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetFilePointer(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd30: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66fd32: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fd35: jne 0x66fd3f
  if ((fa!=fb)) goto L_0066fd3f;
  // 0x66fd37: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66fd3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd3d: jmp 0x66fd41
  goto L_0066fd41;
L_0066fd3f:;
  // 0x66fd3f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066fd41:;
  // 0x66fd41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66fd43: je 0x66fd51
  if ((fr==0)) goto L_0066fd51;
  // 0x66fd45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66fd46: call 0x66ea5f
  esp-=4; W32(esp,0x66fd4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd4b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66fd4c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fd4f: jmp 0x66fd6e
  goto L_0066fd6e;
L_0066fd51:;
  // 0x66fd51: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x66fd53: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66fd56: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66fd59: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x66fd60: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66fd62: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66fd65: lea eax, [ecx + eax*4 + 4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u+0x4u));
  // 0x66fd69: and byte ptr [eax], 0xfd
  { uint32_t r=R8((uint32_t)(eax))&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x66fd6c: mov eax, edi
  eax=(uint32_t)(edi);
L_0066fd6e:;
  // 0x66fd6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66fd6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66fd70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066fd71(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66fd71: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66fd73: push 0x6a8b20
  { uint32_t v=0x6a8b20u; esp-=4; W32(esp,v); }
  // 0x66fd78: call 0x6695c0
  esp-=4; W32(esp,0x66fd7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fd7d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fd80: cmp ebx, dword ptr [0x7179b4c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fd86: jae 0x66fe00
  if ((fa>=fb)) goto L_0066fe00;
  // 0x66fd88: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66fd8a: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66fd8d: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x66fd94: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66fd96: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fd99: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66fd9c: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66fd9f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66fda1: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66fda6: je 0x66fe00
  if ((fr==0)) goto L_0066fe00;
  // 0x66fda8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66fda9: call 0x674918
  esp-=4; W32(esp,0x66fdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fdae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66fdaf: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66fdb3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66fdb5: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66fdba: je 0x66fdd0
  if ((fr==0)) goto L_0066fdd0;
  // 0x66fdbc: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66fdbf: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66fdc2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66fdc3: call 0x66fcfd
  esp-=4; W32(esp,0x66fdc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fcfd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fdc8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66fdcb: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66fdce: jmp 0x66fde7
  goto L_0066fde7;
L_0066fdd0:;
  // 0x66fdd0: call 0x66ea4d
  esp-=4; W32(esp,0x66fdd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fdd5: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66fddb: call 0x66ea56
  esp-=4; W32(esp,0x66fde0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fde0: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66fde3: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_0066fde7:;
  // 0x66fde7: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66fdeb: call 0x66fdf8
  esp-=4; W32(esp,0x66fdf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fdf8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fdf0: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66fdf3: jmp 0x66fe16
  goto L_0066fe16;
L_0066fe00:;
  // 0x66fe00: call 0x66ea4d
  esp-=4; W32(esp,0x66fe05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fe05: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66fe0b: call 0x66ea56
  esp-=4; W32(esp,0x66fe10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fe10: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66fe13: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066fe16:;
  // 0x66fe16: call 0x6695fb
  esp-=4; W32(esp,0x66fe1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fe1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066fdf5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66fdf5: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fdf8(c); return;
}

void F_0066fdf8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66fdf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66fdf9: call 0x67498b
  esp-=4; W32(esp,0x66fdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fdfe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66fdff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066fe1c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66fe1c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66fe1d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66fe1f: sub esp, 0x420
  { uint32_t a=esp, b=0x420u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66fe25: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66fe2a: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fe2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66fe2e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66fe30: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fe33: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66fe36: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x66fe39: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x66fe3c: jne 0x66fe45
  if ((fa!=fb)) goto L_0066fe45;
  // 0x66fe3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fe40: jmp 0x66ffb3
  goto L_0066ffb3;
L_0066fe45:;
  // 0x66fe45: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fe48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66fe49: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66fe4c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fe4f: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66fe52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66fe53: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66fe56: lea ebx, [ebx*4 + 0x7179b60]
  ebx=(uint32_t)((uint32_t)(ebx*4u+0x7179b60u));
  // 0x66fe5d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66fe5f: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66fe62: test byte ptr [eax + esi + 4], 0x20
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66fe67: je 0x66fe78
  if ((fr==0)) goto L_0066fe78;
  // 0x66fe69: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66fe6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66fe6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66fe6d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66fe70: call 0x675cee
  esp-=4; W32(esp,0x66fe75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675cee(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fe75: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066fe78:;
  // 0x66fe78: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66fe7a: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66fe7c: test byte ptr [eax + 4], 0x80
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66fe80: je 0x66ff4a
  if ((fr==0)) goto L_0066ff4a;
  // 0x66fe86: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fe89: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66fe8c: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66fe8f: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x66fe92: jbe 0x66ff85
  if ((fa<=fb)) goto L_0066ff85;
L_0066fe98:;
  // 0x66fe98: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66fe9b: sub ecx, dword ptr [ebp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66fe9e: lea eax, [ebp - 0x420]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffbe0u));
  // 0x66fea4: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
L_0066fea7:;
  // 0x66fea7: cmp ecx, dword ptr [ebp + 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66feaa: jae 0x66fed3
  if ((fa>=fb)) goto L_0066fed3;
  // 0x66feac: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66feaf: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x66feb2: mov dl, byte ptr [edx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x66feb4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66feb5: cmp dl, 0xa
  { uint32_t a=(edx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66feb8: jne 0x66fec4
  if ((fa!=fb)) goto L_0066fec4;
  // 0x66feba: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x66febd: mov byte ptr [eax], 0xd
  W8((uint32_t)(eax),0xdu);
  // 0x66fec0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fec1: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
L_0066fec4:;
  // 0x66fec4: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x66fec6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66fec7: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x66feca: cmp dword ptr [ebp - 0xc], 0x400
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66fed1: jl 0x66fea7
  if (((int32_t)fa<(int32_t)fb)) goto L_0066fea7;
L_0066fed3:;
  // 0x66fed3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66fed5: lea eax, [ebp - 0x420]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffbe0u));
  // 0x66fedb: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66fedd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66fedf: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66fee2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66fee3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66fee4: lea eax, [ebp - 0x420]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffbe0u));
  // 0x66feea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66feeb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66feed: push dword ptr [eax + esi]
  { uint32_t v=R32((uint32_t)(eax+esi)); esp-=4; W32(esp,v); }
  // 0x66fef0: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x66fef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fef6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66fef8: je 0x66ff13
  if ((fr==0)) goto L_0066ff13;
  // 0x66fefa: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66fefd: add dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x66ff00: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff02: jl 0x66ff1c
  if (((int32_t)fa<(int32_t)fb)) goto L_0066ff1c;
  // 0x66ff04: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66ff07: sub eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ff0a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66ff0c: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff0f: jb 0x66fe98
  if ((fa<fb)) goto L_0066fe98;
  // 0x66ff11: jmp 0x66ff1e
  goto L_0066ff1e;
L_0066ff13:;
  // 0x66ff13: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66ff19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff19: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0066ff1c:;
  // 0x66ff1c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066ff1e:;
  // 0x66ff1e: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x66ff21: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff23: jne 0x66ffae
  if ((fa!=fb)) goto L_0066ffae;
  // 0x66ff29: cmp dword ptr [ebp - 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff2c: je 0x66ff85
  if ((fa==fb)) goto L_0066ff85;
  // 0x66ff2e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x66ff30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ff31: cmp dword ptr [ebp - 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff34: jne 0x66ff77
  if ((fa!=fb)) goto L_0066ff77;
  // 0x66ff36: call 0x66ea4d
  esp-=4; W32(esp,0x66ff3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff3b: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66ff41: call 0x66ea56
  esp-=4; W32(esp,0x66ff46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff46: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x66ff48: jmp 0x66ff80
  goto L_0066ff80;
L_0066ff4a:;
  // 0x66ff4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ff4b: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66ff4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66ff4f: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66ff52: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66ff55: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x66ff57: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x66ff5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff5d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ff5f: je 0x66ff6c
  if ((fr==0)) goto L_0066ff6c;
  // 0x66ff61: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66ff64: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x66ff67: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x66ff6a: jmp 0x66ff1e
  goto L_0066ff1e;
L_0066ff6c:;
  // 0x66ff6c: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66ff72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff72: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x66ff75: jmp 0x66ff1e
  goto L_0066ff1e;
L_0066ff77:;
  // 0x66ff77: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x66ff7a: call 0x66ea5f
  esp-=4; W32(esp,0x66ff7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff7f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066ff80:;
  // 0x66ff80: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ff83: jmp 0x66ffb1
  goto L_0066ffb1;
L_0066ff85:;
  // 0x66ff85: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66ff87: test byte ptr [eax + esi + 4], 0x40
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ff8c: je 0x66ff9a
  if ((fr==0)) goto L_0066ff9a;
  // 0x66ff8e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66ff91: cmp byte ptr [eax], 0x1a
  { uint32_t a=R8((uint32_t)(eax)), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ff94: jne 0x66ff9a
  if ((fa!=fb)) goto L_0066ff9a;
  // 0x66ff96: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ff98: jmp 0x66ffb1
  goto L_0066ffb1;
L_0066ff9a:;
  // 0x66ff9a: call 0x66ea4d
  esp-=4; W32(esp,0x66ff9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ff9f: mov dword ptr [eax], 0x1c
  W32((uint32_t)(eax),0x1cu);
  // 0x66ffa5: call 0x66ea56
  esp-=4; W32(esp,0x66ffaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ffaa: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x66ffac: jmp 0x66ff80
  goto L_0066ff80;
L_0066ffae:;
  // 0x66ffae: sub eax, dword ptr [ebp - 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0066ffb1:;
  // 0x66ffb1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ffb2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0066ffb3:;
  // 0x66ffb3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66ffb6: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ffb9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66ffba: call 0x662ce6
  esp-=4; W32(esp,0x66ffbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ffbf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66ffc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ffc1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ffc1: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66ffc3: push 0x6a8b30
  { uint32_t v=0x6a8b30u; esp-=4; W32(esp,v); }
  // 0x66ffc8: call 0x6695c0
  esp-=4; W32(esp,0x66ffcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ffcd: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66ffd0: cmp ebx, dword ptr [0x7179b4c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ffd6: jae 0x670050
  if ((fa>=fb)) goto L_00670050;
  // 0x66ffd8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66ffda: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66ffdd: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x66ffe4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66ffe6: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ffe9: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66ffec: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66ffef: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66fff1: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66fff6: je 0x670050
  if ((fr==0)) goto L_00670050;
  // 0x66fff8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66fff9: call 0x674918
  esp-=4; W32(esp,0x66fffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66fffe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ffff: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670003: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x670005: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67000a: je 0x670020
  if ((fr==0)) goto L_00670020;
  // 0x67000c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67000f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670012: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670013: call 0x66fe1c
  esp-=4; W32(esp,0x670018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fe1c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670018: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67001b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x67001e: jmp 0x670037
  goto L_00670037;
L_00670020:;
  // 0x670020: call 0x66ea4d
  esp-=4; W32(esp,0x670025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670025: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67002b: call 0x66ea56
  esp-=4; W32(esp,0x670030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670030: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x670033: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00670037:;
  // 0x670037: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67003b: call 0x670048
  esp-=4; W32(esp,0x670040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00670048(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670040: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x670043: jmp 0x670066
  goto L_00670066;
L_00670050:;
  // 0x670050: call 0x66ea4d
  esp-=4; W32(esp,0x670055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670055: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67005b: call 0x66ea56
  esp-=4; W32(esp,0x670060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670060: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x670063: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00670066:;
  // 0x670066: call 0x6695fb
  esp-=4; W32(esp,0x67006bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67006b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670000: cld 
  c->df=0;
  // 0x670002: add byte ptr [ebx + 0x3044f607], cl
  { uint32_t a=R8((uint32_t)(ebx+0x3044f607u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x3044f607u),r); }
  // 0x670008: add al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67000a: je 0x670020
  if (zf) goto L_00670020;
  // 0x67000c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67000f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670012: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670013: call 0x66fe1c
  esp-=4; W32(esp,0x670018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fe1c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670018: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67001b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x67001e: jmp 0x670037
  goto L_00670037;
L_00670020:;
  // 0x670020: call 0x66ea4d
  esp-=4; W32(esp,0x670025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670025: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67002b: call 0x66ea56
  esp-=4; W32(esp,0x670030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670030: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x670033: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00670037:;
  // 0x670037: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67003b: call 0x670048
  esp-=4; W32(esp,0x670040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00670048(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670040: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x670043: jmp 0x670066
  goto L_00670066;
L_00670066:;
  // 0x670066: call 0x6695fb
  esp-=4; W32(esp,0x67006bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67006b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067000b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67000b: adc al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67000d: jne 0x67001f
  if (!zf) goto L_0067001f;
  // 0x67000f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670012: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670013: call 0x66fe1c
  esp-=4; W32(esp,0x670018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fe1c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670018: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67001b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x67001e: jmp 0x670037
  goto L_00670037;
L_0067001f:;
  // 0x67001f: pop ss
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x67001fu, "pop (intraduisible)");
L_00670020:;
  // 0x670020: call 0x66ea4d
  esp-=4; W32(esp,0x670025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670025: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67002b: call 0x66ea56
  esp-=4; W32(esp,0x670030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670030: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x670033: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00670037:;
  // 0x670037: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67003b: call 0x670048
  esp-=4; W32(esp,0x670040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00670048(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670040: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x670043: jmp 0x670066
  goto L_00670066;
L_00670066:;
  // 0x670066: call 0x6695fb
  esp-=4; W32(esp,0x67006bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67006b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670045(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670045: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00670048(c); return;
}

void F_00670048(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670048: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670049: call 0x67498b
  esp-=4; W32(esp,0x67004eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67004e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67004f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670078(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670078: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670079: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67007b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67007e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67007f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670080: mov esi, 0xffff
  esi=(uint32_t)(0xffffu);
  // 0x670085: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670086: push 0x133f
  { uint32_t v=0x133fu; esp-=4; W32(esp,v); }
  // 0x67008b: call 0x670c35
  esp-=4; W32(esp,0x670090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670090: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670093: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x670095: mov eax, dword ptr [ebp + 0xe]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x670098: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67009c: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6700a0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6700a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6700a2: jne 0x670111
  if ((fa!=fb)) goto L_00670111;
  // 0x6700a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6700a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6700a6: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6700a9: call 0x6702ec
  esp-=4; W32(esp,0x6700aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006702ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6700ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6700b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6700b1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6700b2: jle 0x6700e4
  if (((fr==0||((fr>>31)&1u)))) goto L_006700e4;
  // 0x6700b4: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6700b7: jle 0x67011e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067011e;
  // 0x6700b9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6700bc: jne 0x6700e4
  if ((fa!=fb)) goto L_006700e4;
  // 0x6700be: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6700c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6700c2: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6700c5: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x6700c8: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x6700cb: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x6700cf: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6700d2: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6700d5: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x6700d7: call 0x670a2e
  esp-=4; W32(esp,0x6700dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670a2e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6700dc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6700df: jmp 0x67025a
  goto L_0067025a;
L_006700e4:;
  // 0x6700e4: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6700e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6700e8: fadd qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=y1+v; }
  // 0x6700ee: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6700f1: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x6700f5: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6700f8: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x6700fb: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x6700fe: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670102: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670105: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670108: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x67010a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67010c: jmp 0x670235
  goto L_00670235;
L_00670111:;
  // 0x670111: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x670117: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x670119: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67011c: jp 0x67012f
  if (pf) goto L_0067012f;
L_0067011e:;
  // 0x67011e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67011f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670120: call 0x670c35
  esp-=4; W32(esp,0x670125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670125: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670128: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670129: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67012a: jmp 0x67025a
  goto L_0067025a;
L_0067012f:;
  // 0x67012f: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670132: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x670135: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670136: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670137: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670138: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x67013b: call 0x670347
  esp-=4; W32(esp,0x670140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670140: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x670143: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x670146: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670149: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67014b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67014d: jge 0x670151
  if ((!((fr>>31)&1u))) goto L_00670151;
  // 0x67014f: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00670151:;
  // 0x670151: cmp ecx, 0x7fffffff
  { uint32_t a=ecx, b=0x7fffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670157: jg 0x67015e
  if (((int32_t)fa>(int32_t)fb)) goto L_0067015e;
  // 0x670159: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67015c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067015e:;
  // 0x67015e: cmp eax, 0xa00
  { uint32_t a=eax, b=0xa00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670163: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x670166: jle 0x67019f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067019f;
  // 0x670168: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670169: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67016c: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670170: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x670176: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670179: call 0x665c4f
  esp-=4; W32(esp,0x67017eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00665c4f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x67017e: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670182: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x670185: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x670188: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x67018b: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x67018e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67018f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_00670190:;
  // 0x670190: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670193: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670196: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x670198: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x67019a: jmp 0x670235
  goto L_00670235;
L_0067019f:;
  // 0x67019f: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6701a4: jle 0x6701d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_006701d6;
  // 0x6701a6: add eax, 0xfffffa00
  { uint32_t a=eax, b=0xfffffa00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6701ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6701ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6701ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6701ae: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6701b1: call 0x67025e
  esp-=4; W32(esp,0x6701b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6701b6: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x6701b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6701bc: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x6701bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6701c0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6701c3: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x6701c7: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6701ca: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x6701cd: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x6701d0: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x6701d4: jmp 0x670190
  goto L_00670190;
L_006701d6:;
  // 0x6701d6: cmp eax, 0xfffff603
  { uint32_t a=eax, b=0xfffff603u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6701db: jge 0x6701f6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006701f6;
  // 0x6701dd: fmul qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); y1=y1*v; }
  // 0x6701e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6701e4: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6701e7: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x6701eb: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6701ee: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x6701f1: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x6701f4: jmp 0x670227
  goto L_00670227;
L_006701f6:;
  // 0x6701f6: cmp eax, 0xfffffc03
  { uint32_t a=eax, b=0xfffffc03u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6701fb: jge 0x67023f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067023f;
  // 0x6701fd: add eax, 0x600
  { uint32_t a=eax, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670202: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670203: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670204: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670205: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670208: call 0x67025e
  esp-=4; W32(esp,0x67020du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x67020d: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x670210: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670213: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x670216: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670217: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67021a: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x67021e: fild dword ptr [ebp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x670221: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x670224: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
L_00670227:;
  // 0x670227: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x67022b: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x67022e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670231: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x670233: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
L_00670235:;
  // 0x670235: call 0x670b4b
  esp-=4; W32(esp,0x67023au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670b4b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x67023a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67023d: jmp 0x67025a
  goto L_0067025a;
L_0067023f:;
  // 0x67023f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670240: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670241: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670242: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670245: call 0x67025e
  esp-=4; W32(esp,0x67024au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x67024a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67024b: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x67024e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67024f: call 0x670c35
  esp-=4; W32(esp,0x670254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670254: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x670257: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067025a:;
  // 0x67025a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67025b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67025c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x67025d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0067025e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67025e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67025f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670261: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670262: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670263: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x670266: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670269: mov ecx, dword ptr [ebp + 0xe]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x67026c: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x67026f: add eax, 0x3fe
  { uint32_t a=eax, b=0x3feu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670274: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x670277: and ecx, 0xffff800f
  { uint32_t r=ecx&0xffff800fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67027d: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67027f: mov word ptr [ebp - 2], ax
  W16((uint32_t)(ebp+0xfffffffeu),(eax&0xffffu));
  // 0x670283: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x670286: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670287: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_006702c7(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6702c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6702c8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6702ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6702cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6702cc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6702cf: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6702d2: mov ecx, dword ptr [ebp + 0xe]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x6702d5: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x6702d8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6702db: and ecx, 0xffff800f
  { uint32_t r=ecx&0xffff800fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6702e1: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6702e3: mov word ptr [ebp - 2], ax
  W16((uint32_t)(ebp+0xfffffffeu),(eax&0xffffu));
  // 0x6702e7: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x6702ea: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6702eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_006702ec(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6702ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6702ed: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6702ef: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6702f1: cmp dword ptr [ebp + 0xc], 0x7ff00000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6702f8: jne 0x670304
  if ((fa!=fb)) goto L_00670304;
  // 0x6702fa: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6702fd: jne 0x670316
  if ((fa!=fb)) goto L_00670316;
  // 0x6702ff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670301: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670302: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670303: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00670304:;
  // 0x670304: cmp dword ptr [ebp + 0xc], 0xfff00000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xfff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67030b: jne 0x670316
  if ((fa!=fb)) goto L_00670316;
  // 0x67030d: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670310: jne 0x670316
  if ((fa!=fb)) goto L_00670316;
  // 0x670312: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x670314: jmp 0x670340
  goto L_00670340;
L_00670316:;
  // 0x670316: mov ecx, dword ptr [ebp + 0xe]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x670319: mov eax, 0x7ff8
  eax=(uint32_t)(0x7ff8u);
  // 0x67031e: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670320: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670323: jne 0x670329
  if ((fa!=fb)) goto L_00670329;
  // 0x670325: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x670327: jmp 0x670340
  goto L_00670340;
L_00670329:;
  // 0x670329: cmp cx, 0x7ff0
  { uint32_t a=(ecx&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67032e: jne 0x670343
  if ((fa!=fb)) goto L_00670343;
  // 0x670330: test dword ptr [ebp + 0xc], 0x7ffff
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0x7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670337: jne 0x67033e
  if ((fr!=0)) goto L_0067033e;
  // 0x670339: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67033c: je 0x670343
  if ((fa==fb)) goto L_00670343;
L_0067033e:;
  // 0x67033e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_00670340:;
  // 0x670340: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x670341: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670342: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00670343:;
  // 0x670343: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670345: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670346: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670347(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670347: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670348: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67034a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67034b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67034c: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x67034f: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x670355: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x670357: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67035a: jp 0x670365
  if (pf) goto L_00670365;
  // 0x67035c: fldz 
  y1=(0.0);
  // 0x67035e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x670360: jmp 0x6703f4
  goto L_006703f4;
L_00670365:;
  // 0x670365: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670367: test word ptr [ebp + 0xe], 0x7ff0
  { uint32_t r=R16((uint32_t)(ebp+0xeu))&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x67036d: jne 0x6703d1
  if ((fr!=0)) goto L_006703d1;
  // 0x67036f: test dword ptr [ebp + 0xc], 0xfffff
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0xfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670376: jne 0x67037d
  if ((fr!=0)) goto L_0067037d;
  // 0x670378: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67037b: je 0x6703d1
  if ((fa==fb)) goto L_006703d1;
L_0067037d:;
  // 0x67037d: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x670380: mov edx, 0xfffffc03
  edx=(uint32_t)(0xfffffc03u);
  // 0x670385: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x67038b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x67038d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670390: jp 0x670397
  if (pf) goto L_00670397;
  // 0x670392: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670394: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670395: jmp 0x6703ac
  goto L_006703ac;
L_00670397:;
  // 0x670397: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670399: jmp 0x6703ac
  goto L_006703ac;
L_0067039b:;
  // 0x67039b: shl dword ptr [ebp + 0xc], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xcu)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); } }
  // 0x67039e: test byte ptr [ebp + 0xb], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xbu))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6703a2: je 0x6703a8
  if ((fr==0)) goto L_006703a8;
  // 0x6703a4: or dword ptr [ebp + 0xc], 1
  { uint32_t r=R32((uint32_t)(ebp+0xcu))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
L_006703a8:;
  // 0x6703a8: shl dword ptr [ebp + 8], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0x8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); } }
  // 0x6703ab: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006703ac:;
  // 0x6703ac: test byte ptr [ebp + 0xe], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0xeu))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6703b0: je 0x67039b
  if ((fr==0)) goto L_0067039b;
  // 0x6703b2: and byte ptr [ebp + 0xe], 0xef
  { uint32_t r=R8((uint32_t)(ebp+0xeu))&0xefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xeu),r); }
  // 0x6703b6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6703b8: je 0x6703be
  if ((fa==fb)) goto L_006703be;
  // 0x6703ba: or byte ptr [ebp + 0xf], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfu))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfu),r); }
L_006703be:;
  // 0x6703be: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6703c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703c4: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6703c7: call 0x67025e
  esp-=4; W32(esp,0x6703ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6703cc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6703cf: jmp 0x6703f4
  goto L_006703f4;
L_006703d1:;
  // 0x6703d1: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6703d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6703d7: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6703da: call 0x67025e
  esp-=4; W32(esp,0x6703dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6703df: mov edx, dword ptr [ebp + 0xe]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x6703e2: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6703e5: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6703eb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6703ee: sub edx, 0x3fe
  { uint32_t a=edx, b=0x3feu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006703f4:;
  // 0x6703f4: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6703f7: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x6703fa: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x6703fd: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6703ff: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670400: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00670401(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670401: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670402: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670404: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670407: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670409: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x67040c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67040f: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x670412: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670415: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670416: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x670418: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x67041b: mov cl, byte ptr [ebp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x10u)))&0xffu);
  // 0x67041e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67041f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x670420: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670424: je 0x670433
  if ((fr==0)) goto L_00670433;
  // 0x670426: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670429: or dword ptr [eax + 4], ebx
  { uint32_t r=R32((uint32_t)(eax+0x4u))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x67042c: mov dword ptr [ebp + 0x10], 0xc000008f
  W32((uint32_t)(ebp+0x10u),0xc000008fu);
L_00670433:;
  // 0x670433: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670436: je 0x670446
  if ((fr==0)) goto L_00670446;
  // 0x670438: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67043b: or dword ptr [eax + 4], 2
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x67043f: mov dword ptr [ebp + 0x10], 0xc0000093
  W32((uint32_t)(ebp+0x10u),0xc0000093u);
L_00670446:;
  // 0x670446: test bl, cl
  { uint32_t r=(ebx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670448: je 0x670458
  if ((fr==0)) goto L_00670458;
  // 0x67044a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67044d: or dword ptr [eax + 4], 4
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x670451: mov dword ptr [ebp + 0x10], 0xc0000091
  W32((uint32_t)(ebp+0x10u),0xc0000091u);
L_00670458:;
  // 0x670458: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67045b: je 0x67046b
  if ((fr==0)) goto L_0067046b;
  // 0x67045d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670460: or dword ptr [eax + 4], 8
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x670464: mov dword ptr [ebp + 0x10], 0xc000008e
  W32((uint32_t)(ebp+0x10u),0xc000008eu);
L_0067046b:;
  // 0x67046b: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67046e: je 0x67047e
  if ((fr==0)) goto L_0067047e;
  // 0x670470: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670473: or dword ptr [eax + 4], 0x10
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x670477: mov dword ptr [ebp + 0x10], 0xc0000090
  W32((uint32_t)(ebp+0x10u),0xc0000090u);
L_0067047e:;
  // 0x67047e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x670481: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x670483: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670486: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x670489: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x67048b: xor ecx, dword ptr [eax + 8]
  { uint32_t r=ecx^R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67048e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x670490: and ecx, 0x10
  { uint32_t r=ecx&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670493: xor dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x670496: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x670498: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67049b: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67049d: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x67049f: xor ecx, dword ptr [eax + 8]
  { uint32_t r=ecx^R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6704a3: and ecx, 8
  { uint32_t r=ecx&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704a6: xor dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x6704a9: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6704ab: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6704ae: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6704b0: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6704b2: xor ecx, dword ptr [eax + 8]
  { uint32_t r=ecx^R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704b5: and ecx, 4
  { uint32_t r=ecx&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704b8: xor dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x6704bb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6704bd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6704c0: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6704c3: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6704c5: xor ecx, dword ptr [eax + 8]
  { uint32_t r=ecx^R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704c8: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704ca: xor dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x6704cd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6704cf: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6704d2: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6704d5: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6704d7: xor ecx, dword ptr [eax + 8]
  { uint32_t r=ecx^R32((uint32_t)(eax+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704da: and ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6704dc: xor dword ptr [eax + 8], ecx
  { uint32_t r=R32((uint32_t)(eax+0x8u))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x6704df: call 0x670c1a
  esp-=4; W32(esp,0x6704e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c1a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6704e4: test bl, al
  { uint32_t r=(ebx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6704e6: je 0x6704ef
  if ((fr==0)) goto L_006704ef;
  // 0x6704e8: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6704eb: or dword ptr [ecx + 0xc], 0x10
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
L_006704ef:;
  // 0x6704ef: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6704f1: je 0x6704fa
  if ((fr==0)) goto L_006704fa;
  // 0x6704f3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6704f6: or dword ptr [ecx + 0xc], 8
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
L_006704fa:;
  // 0x6704fa: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6704fc: je 0x670505
  if ((fr==0)) goto L_00670505;
  // 0x6704fe: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670501: or dword ptr [ecx + 0xc], 4
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
L_00670505:;
  // 0x670505: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670507: je 0x67050f
  if ((fr==0)) goto L_0067050f;
  // 0x670509: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67050c: or dword ptr [ecx + 0xc], edi
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
L_0067050f:;
  // 0x67050f: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670511: je 0x670519
  if ((fr==0)) goto L_00670519;
  // 0x670513: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670516: or dword ptr [eax + 0xc], ebx
  { uint32_t r=R32((uint32_t)(eax+0xcu))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
L_00670519:;
  // 0x670519: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67051b: mov ecx, 0xc00
  ecx=(uint32_t)(0xc00u);
  // 0x670520: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670522: je 0x670558
  if ((fr==0)) goto L_00670558;
  // 0x670524: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670529: je 0x67054a
  if ((fa==fb)) goto L_0067054a;
  // 0x67052b: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670530: je 0x67053e
  if ((fa==fb)) goto L_0067053e;
  // 0x670532: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670534: jne 0x67055e
  if ((fa!=fb)) goto L_0067055e;
  // 0x670536: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670539: or dword ptr [eax], 3
  { uint32_t r=R32((uint32_t)(eax))|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x67053c: jmp 0x67055e
  goto L_0067055e;
L_0067053e:;
  // 0x67053e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670541: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x670543: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670546: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670548: jmp 0x670554
  goto L_00670554;
L_0067054a:;
  // 0x67054a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67054d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67054f: and ecx, 0xfffffffd
  { uint32_t r=ecx&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670552: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00670554:;
  // 0x670554: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x670556: jmp 0x67055e
  goto L_0067055e;
L_00670558:;
  // 0x670558: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67055b: and dword ptr [eax], 0xfffffffc
  { uint32_t r=R32((uint32_t)(eax))&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_0067055e:;
  // 0x67055e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x670560: mov ecx, 0x300
  ecx=(uint32_t)(0x300u);
  // 0x670565: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670567: je 0x670589
  if ((fr==0)) goto L_00670589;
  // 0x670569: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67056e: je 0x67057c
  if ((fa==fb)) goto L_0067057c;
  // 0x670570: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670572: jne 0x670596
  if ((fa!=fb)) goto L_00670596;
  // 0x670574: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670577: and dword ptr [eax], 0xffffffe3
  { uint32_t r=R32((uint32_t)(eax))&0xffffffe3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x67057a: jmp 0x670596
  goto L_00670596;
L_0067057c:;
  // 0x67057c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67057f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x670581: and ecx, 0xffffffe7
  { uint32_t r=ecx&0xffffffe7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670584: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670587: jmp 0x670594
  goto L_00670594;
L_00670589:;
  // 0x670589: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67058c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67058e: and ecx, 0xffffffeb
  { uint32_t r=ecx&0xffffffebu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670591: or ecx, 8
  { uint32_t r=ecx|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00670594:;
  // 0x670594: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00670596:;
  // 0x670596: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670599: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67059c: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67059f: xor ecx, dword ptr [eax]
  { uint32_t r=ecx^R32((uint32_t)(eax)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705a1: and ecx, 0x1ffe0
  { uint32_t r=ecx&0x1ffe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705a7: xor dword ptr [eax], ecx
  { uint32_t r=R32((uint32_t)(eax))^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6705a9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705ac: or dword ptr [eax + 0x20], ebx
  { uint32_t r=R32((uint32_t)(eax+0x20u))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x20u),r); }
  // 0x6705af: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705b2: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x6705b5: and ecx, 0xffffffe3
  { uint32_t r=ecx&0xffffffe3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705b8: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705ba: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x6705bd: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6705c0: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x6705c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705c5: fstp qword ptr [eax + 0x10]
  W64((uint32_t)(eax+0x10u), rt_u64f(y1)); (void)0;
  // 0x6705c8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705cb: or dword ptr [eax + 0x60], ebx
  { uint32_t r=R32((uint32_t)(eax+0x60u))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x60u),r); }
  // 0x6705ce: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705d1: mov ecx, dword ptr [eax + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x6705d4: and ecx, 0xffffffe3
  { uint32_t r=ecx&0xffffffe3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705d7: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6705d9: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6705dc: mov dword ptr [eax + 0x60], ecx
  W32((uint32_t)(eax+0x60u),ecx);
  // 0x6705df: fld qword ptr [edi]
  y1=(rt_f64(R64((uint32_t)(edi))));
  // 0x6705e1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705e4: fstp qword ptr [eax + 0x50]
  W64((uint32_t)(eax+0x50u), rt_u64f(y1)); (void)0;
  // 0x6705e7: call 0x670c27
  esp-=4; W32(esp,0x6705ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c27(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6705ec: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6705ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6705f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6705f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6705f3: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6705f6: call dword ptr [0x68a238]
  esp-=4; W32(esp,0x6705fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_KERNEL32_RaiseException(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6705fc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6705ff: test byte ptr [eax + 8], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670603: je 0x670608
  if ((fr==0)) goto L_00670608;
  // 0x670605: and dword ptr [esi], 0xfffffffe
  { uint32_t r=R32((uint32_t)(esi))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_00670608:;
  // 0x670608: test byte ptr [eax + 8], 8
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67060c: je 0x670611
  if ((fr==0)) goto L_00670611;
  // 0x67060e: and dword ptr [esi], 0xfffffffb
  { uint32_t r=R32((uint32_t)(esi))&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_00670611:;
  // 0x670611: test byte ptr [eax + 8], 4
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670615: je 0x67061a
  if ((fr==0)) goto L_0067061a;
  // 0x670617: and dword ptr [esi], 0xfffffff7
  { uint32_t r=R32((uint32_t)(esi))&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0067061a:;
  // 0x67061a: test byte ptr [eax + 8], 2
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67061e: je 0x670623
  if ((fr==0)) goto L_00670623;
  // 0x670620: and dword ptr [esi], 0xffffffef
  { uint32_t r=R32((uint32_t)(esi))&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_00670623:;
  // 0x670623: test byte ptr [eax + 8], bl
  { uint32_t r=R8((uint32_t)(eax+0x8u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670626: je 0x67062b
  if ((fr==0)) goto L_0067062b;
  // 0x670628: and dword ptr [esi], 0xffffffdf
  { uint32_t r=R32((uint32_t)(esi))&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0067062b:;
  // 0x67062b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67062d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670630: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x670633: mov edx, 0xfffff3ff
  edx=(uint32_t)(0xfffff3ffu);
  // 0x670638: je 0x67066b
  if ((fa==fb)) goto L_0067066b;
  // 0x67063a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67063b: je 0x670659
  if (zf) goto L_00670659;
  // 0x67063d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67063e: je 0x670649
  if (zf) goto L_00670649;
  // 0x670640: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670641: jne 0x67066d
  if (!zf) goto L_0067066d;
  // 0x670643: or byte ptr [esi + 1], 0xc
  { uint32_t r=R8((uint32_t)(esi+0x1u))|0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x1u),r); }
  // 0x670647: jmp 0x67066d
  goto L_0067066d;
L_00670649:;
  // 0x670649: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67064b: and ecx, 0xfffffbff
  { uint32_t r=ecx&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670651: or ecx, 0x800
  { uint32_t r=ecx|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670657: jmp 0x670667
  goto L_00670667;
L_00670659:;
  // 0x670659: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67065b: and ecx, 0xfffff7ff
  { uint32_t r=ecx&0xfffff7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670661: or ecx, 0x400
  { uint32_t r=ecx|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00670667:;
  // 0x670667: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x670669: jmp 0x67066d
  goto L_0067066d;
L_0067066b:;
  // 0x67066b: and dword ptr [esi], edx
  { uint32_t r=R32((uint32_t)(esi))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0067066d:;
  // 0x67066d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67066f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x670672: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670675: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x670678: je 0x670690
  if ((fa==fb)) goto L_00670690;
  // 0x67067a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67067b: je 0x670684
  if (zf) goto L_00670684;
  // 0x67067d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67067e: jne 0x67069c
  if (!zf) goto L_0067069c;
  // 0x670680: and dword ptr [esi], edx
  { uint32_t r=R32((uint32_t)(esi))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x670682: jmp 0x67069c
  goto L_0067069c;
L_00670684:;
  // 0x670684: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x670686: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670688: or ecx, 0x200
  { uint32_t r=ecx|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67068e: jmp 0x67069a
  goto L_0067069a;
L_00670690:;
  // 0x670690: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x670692: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670694: or ecx, 0x300
  { uint32_t r=ecx|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0067069a:;
  // 0x67069a: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_0067069c:;
  // 0x67069c: fld qword ptr [eax + 0x50]
  y1=(rt_f64(R64((uint32_t)(eax+0x50u))));
  // 0x67069f: fstp qword ptr [edi]
  W64((uint32_t)(edi), rt_u64f(y1)); (void)0;
  // 0x6706a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6706a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6706a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6706a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6706a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006706a6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6706a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6706a7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6706a9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6706ac: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6706af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6706b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6706b1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6706b3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6706b5: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6706b8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6706b9: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706bb: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x6706be: je 0x6706d4
  if ((fr==0)) goto L_006706d4;
  // 0x6706c0: test byte ptr [ebp + 0x10], bl
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706c3: je 0x6706d4
  if ((fr==0)) goto L_006706d4;
  // 0x6706c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6706c6: call 0x670c59
  esp-=4; W32(esp,0x6706cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6706cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6706cc: and esi, 0xfffffff7
  { uint32_t r=esi&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6706cf: jmp 0x6708a6
  goto L_006708a6;
L_006706d4:;
  // 0x6706d4: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706d6: je 0x6706ee
  if ((fr==0)) goto L_006706ee;
  // 0x6706d8: test byte ptr [ebp + 0x10], 4
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706dc: je 0x6706ee
  if ((fr==0)) goto L_006706ee;
  // 0x6706de: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6706e0: call 0x670c59
  esp-=4; W32(esp,0x6706e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6706e5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6706e6: and esi, 0xfffffffb
  { uint32_t r=esi&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6706e9: jmp 0x6708a6
  goto L_006708a6;
L_006706ee:;
  // 0x6706ee: test bl, al
  { uint32_t r=(ebx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706f0: je 0x6707ce
  if ((fr==0)) goto L_006707ce;
  // 0x6706f6: test byte ptr [ebp + 0x10], 8
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6706fa: je 0x6707ce
  if ((fr==0)) goto L_006707ce;
  // 0x670700: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x670702: call 0x670c59
  esp-=4; W32(esp,0x670707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670707: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67070a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67070b: mov ecx, 0xc00
  ecx=(uint32_t)(0xc00u);
  // 0x670710: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670712: je 0x6707a4
  if ((fr==0)) goto L_006707a4;
  // 0x670718: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67071d: je 0x67077a
  if ((fa==fb)) goto L_0067077a;
  // 0x67071f: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670724: je 0x670750
  if ((fa==fb)) goto L_00670750;
  // 0x670726: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670728: jne 0x6707c6
  if ((fa!=fb)) goto L_006707c6;
  // 0x67072e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x670731: fld qword ptr [ecx]
  y1=(rt_f64(R64((uint32_t)(ecx))));
  // 0x670733: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x670739: fld qword ptr [0x72a058]
  y1=(rt_f64(R64((uint32_t)(0x72a058u))));
  // 0x67073f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x670741: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670744: je 0x670748
  if ((fr==0)) goto L_00670748;
  // 0x670746: fchs 
  y1=-y1;
L_00670748:;
  // 0x670748: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x67074b: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x67074e: jmp 0x6707c4
  goto L_006707c4;
L_00670750:;
  // 0x670750: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x670753: fld qword ptr [ecx]
  y1=(rt_f64(R64((uint32_t)(ecx))));
  // 0x670755: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x67075b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x67075d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670760: jne 0x67076a
  if ((fr!=0)) goto L_0067076a;
  // 0x670762: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x670768: jmp 0x670772
  goto L_00670772;
L_0067076a:;
  // 0x67076a: fld qword ptr [0x72a058]
  y1=(rt_f64(R64((uint32_t)(0x72a058u))));
  // 0x670770: fchs 
  y1=-y1;
L_00670772:;
  // 0x670772: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x670775: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x670778: jmp 0x6707c4
  goto L_006707c4;
L_0067077a:;
  // 0x67077a: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67077d: fld qword ptr [ecx]
  y1=(rt_f64(R64((uint32_t)(ecx))));
  // 0x67077f: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x670785: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x670787: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67078a: jne 0x670794
  if ((fr!=0)) goto L_00670794;
  // 0x67078c: fld qword ptr [0x72a058]
  y1=(rt_f64(R64((uint32_t)(0x72a058u))));
  // 0x670792: jmp 0x67079c
  goto L_0067079c;
L_00670794:;
  // 0x670794: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x67079a: fchs 
  y1=-y1;
L_0067079c:;
  // 0x67079c: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x67079f: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x6707a2: jmp 0x6707c4
  goto L_006707c4;
L_006707a4:;
  // 0x6707a4: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6707a7: fld qword ptr [ecx]
  y1=(rt_f64(R64((uint32_t)(ecx))));
  // 0x6707a9: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6707af: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x6707b5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6707b7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6707ba: je 0x6707be
  if ((fr==0)) goto L_006707be;
  // 0x6707bc: fchs 
  y1=-y1;
L_006707be:;
  // 0x6707be: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x6707c1: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
L_006707c4:;
  // 0x6707c4: fstp qword ptr [ecx]
  W64((uint32_t)(ecx), rt_u64f(y1)); (void)0;
L_006707c6:;
  // 0x6707c6: and esi, 0xfffffffe
  { uint32_t r=esi&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6707c9: jmp 0x6708a6
  goto L_006708a6;
L_006707ce:;
  // 0x6707ce: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6707d0: je 0x6708a6
  if ((fr==0)) goto L_006708a6;
  // 0x6707d6: test byte ptr [ebp + 0x10], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6707da: je 0x6708a6
  if ((fr==0)) goto L_006708a6;
  // 0x6707e0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6707e2: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6707e4: je 0x6707e8
  if ((fr==0)) goto L_006707e8;
  // 0x6707e6: mov esi, ebx
  esi=(uint32_t)(ebx);
L_006707e8:;
  // 0x6707e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6707e9: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6707ec: fld qword ptr [edi]
  y1=(rt_f64(R64((uint32_t)(edi))));
  // 0x6707ee: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6707f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6707f6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6707f9: jnp 0x670890
  if (!pf) goto L_00670890;
  // 0x6707ff: fld qword ptr [edi]
  y1=(rt_f64(R64((uint32_t)(edi))));
  // 0x670801: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x670804: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670805: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670806: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670807: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x67080a: call 0x670347
  esp-=4; W32(esp,0x67080fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x67080f: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x670812: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x670815: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x670818: add ecx, 0xfffffa00
  { uint32_t a=ecx, b=0xfffffa00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67081e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670821: cmp ecx, 0xfffffbce
  { uint32_t a=ecx, b=0xfffffbceu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670827: jge 0x670833
  if (((int32_t)fa>=(int32_t)fb)) goto L_00670833;
  // 0x670829: fmul qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); y1=y1*v; }
  // 0x67082f: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x670831: jmp 0x670886
  goto L_00670886;
L_00670833:;
  // 0x670833: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x670839: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x67083b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67083e: jp 0x670844
  if (pf) goto L_00670844;
  // 0x670840: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x670842: jmp 0x670846
  goto L_00670846;
L_00670844:;
  // 0x670844: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00670846:;
  // 0x670846: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670848: mov al, byte ptr [ebp - 0xa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff6u)))&0xffu);
  // 0x67084b: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67084e: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670851: mov word ptr [ebp - 0xa], ax
  W16((uint32_t)(ebp+0xfffffff6u),(eax&0xffffu));
  // 0x670855: mov eax, 0xfffffc03
  eax=(uint32_t)(0xfffffc03u);
  // 0x67085a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67085c: jge 0x67087d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067087d;
  // 0x67085e: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00670860:;
  // 0x670860: test byte ptr [ebp - 0x10], bl
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff0u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670863: je 0x67086b
  if ((fr==0)) goto L_0067086b;
  // 0x670865: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670867: jne 0x67086b
  if ((fr!=0)) goto L_0067086b;
  // 0x670869: mov esi, ebx
  esi=(uint32_t)(ebx);
L_0067086b:;
  // 0x67086b: shr dword ptr [ebp - 0x10], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xfffffff0u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); } }
  // 0x67086e: test byte ptr [ebp - 0xc], bl
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff4u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670871: je 0x670877
  if ((fr==0)) goto L_00670877;
  // 0x670873: or byte ptr [ebp - 0xd], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff3u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff3u),r); }
L_00670877:;
  // 0x670877: shr dword ptr [ebp - 0xc], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xfffffff4u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); } }
  // 0x67087a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67087b: jne 0x670860
  if (!zf) goto L_00670860;
L_0067087d:;
  // 0x67087d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67087f: je 0x670889
  if ((fr==0)) goto L_00670889;
  // 0x670881: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x670884: fchs 
  y1=-y1;
L_00670886:;
  // 0x670886: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
L_00670889:;
  // 0x670889: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x67088c: fstp qword ptr [edi]
  W64((uint32_t)(edi), rt_u64f(y1)); (void)0;
  // 0x67088e: jmp 0x670892
  goto L_00670892;
L_00670890:;
  // 0x670890: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00670892:;
  // 0x670892: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670894: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x670895: je 0x67089f
  if ((fr==0)) goto L_0067089f;
  // 0x670897: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x670899: call 0x670c59
  esp-=4; W32(esp,0x67089eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x67089e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067089f:;
  // 0x67089f: and dword ptr [ebp - 4], 0xfffffffd
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6708a3: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006708a6:;
  // 0x6708a6: test byte ptr [ebp + 8], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0x8u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6708aa: je 0x6708bd
  if ((fr==0)) goto L_006708bd;
  // 0x6708ac: test byte ptr [ebp + 0x10], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0x10u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6708b0: je 0x6708bd
  if ((fr==0)) goto L_006708bd;
  // 0x6708b2: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x6708b4: call 0x670c59
  esp-=4; W32(esp,0x6708b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6708b9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6708ba: and esi, 0xffffffef
  { uint32_t r=esi&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006708bd:;
  // 0x6708bd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6708bf: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6708c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6708c2: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x6708c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6708c6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6708c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006708c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6708c8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6708cc: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6708cf: je 0x6708e4
  if ((fa==fb)) goto L_006708e4;
  // 0x6708d1: jle 0x6708ef
  if (((int32_t)fa<=(int32_t)fb)) goto L_006708ef;
  // 0x6708d3: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6708d6: jg 0x6708ef
  if (((int32_t)fa>(int32_t)fb)) goto L_006708ef;
  // 0x6708d8: call 0x66ea4d
  esp-=4; W32(esp,0x6708ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6708dd: mov dword ptr [eax], 0x22
  W32((uint32_t)(eax),0x22u);
  // 0x6708e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006708e4:;
  // 0x6708e4: call 0x66ea4d
  esp-=4; W32(esp,0x6708e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6708e9: mov dword ptr [eax], 0x21
  W32((uint32_t)(eax),0x21u);
L_006708ef:;
  // 0x6708ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670910: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x670914: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670916: je 0x67091c
  if ((fr==0)) goto L_0067091c;
  // 0x670918: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x67091a: jmp 0x670932
  goto L_00670932;
L_0067091c:;
  // 0x67091c: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67091e: je 0x670924
  if ((fr==0)) goto L_00670924;
  // 0x670920: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670922: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670923: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00670924:;
  // 0x670924: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670926: je 0x67092c
  if ((fr==0)) goto L_0067092c;
  // 0x670928: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67092a: jmp 0x670932
  goto L_00670932;
L_0067092c:;
  // 0x67092c: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67092e: je 0x670934
  if ((fr==0)) goto L_00670934;
  // 0x670930: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_00670932:;
  // 0x670932: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x670933: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00670934:;
  // 0x670934: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x670937: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67093a: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67093c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067093d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67093d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67093e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670940: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670943: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00670945:;
  // 0x670945: mov ecx, dword ptr [eax*8 + 0x72a070]
  ecx=(uint32_t)(R32((uint32_t)(eax*8u+0x72a070u)));
  // 0x67094c: cmp ecx, dword ptr [ebp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67094f: je 0x6709b5
  if ((fa==fb)) goto L_006709b5;
  // 0x670951: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670952: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670955: jl 0x670945
  if (((int32_t)fa<(int32_t)fb)) goto L_00670945;
  // 0x670957: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00670959:;
  // 0x670959: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67095b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x67095e: je 0x6709be
  if ((fr==0)) goto L_006709be;
  // 0x670960: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x670963: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x670966: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x670969: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x67096c: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67096f: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x670972: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x670975: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670976: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670979: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x67097c: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x67097f: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x670982: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x670985: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x67098a: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x67098d: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x670990: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x670993: call 0x670c35
  esp-=4; W32(esp,0x670998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670998: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x67099b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67099c: call 0x6741aa
  esp-=4; W32(esp,0x6709a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006741aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6709a1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6709a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6709a6: jne 0x6709af
  if ((fr!=0)) goto L_006709af;
  // 0x6709a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6709a9: call 0x6708c8
  esp-=4; W32(esp,0x6709aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006708c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6709ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006709af:;
  // 0x6709af: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x6709b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6709b3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6709b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_006709b5:;
  // 0x6709b5: mov eax, dword ptr [eax*8 + 0x72a074]
  eax=(uint32_t)(R32((uint32_t)(eax*8u+0x72a074u)));
  // 0x6709bc: jmp 0x670959
  goto L_00670959;
L_006709be:;
  // 0x6709be: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x6709c3: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x6709c6: call 0x670c35
  esp-=4; W32(esp,0x6709cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6709cb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6709ce: call 0x6708c8
  esp-=4; W32(esp,0x6709d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006708c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6709d3: fld qword ptr [ebp + 0x20]
  y1=(rt_f64(R64((uint32_t)(ebp+0x20u))));
  // 0x6709d6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6709d9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6709da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_006709db(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6709db: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6709dc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6709de: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6709e5: jne 0x670a0f
  if ((fa!=fb)) goto L_00670a0f;
  // 0x6709e7: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6709ea: fld qword ptr [ebp + 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xcu))));
  // 0x6709ed: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6709f0: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x6709f4: fldz 
  y1=(0.0);
  // 0x6709f6: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x6709fa: fld qword ptr [ebp + 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xcu))));
  // 0x6709fd: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670a00: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670a03: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x670a05: call 0x67093d
  esp-=4; W32(esp,0x670a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067093d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670a0a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670a0d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670a0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00670a0f:;
  // 0x670a0f: call 0x66ea4d
  esp-=4; W32(esp,0x670a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670a14: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x670a19: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x670a1c: mov dword ptr [eax], 0x21
  W32((uint32_t)(eax),0x21u);
  // 0x670a22: call 0x670c35
  esp-=4; W32(esp,0x670a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670a27: fld qword ptr [ebp + 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xcu))));
  // 0x670a2a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670a2b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670a2c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670a2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00670a2e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670a2e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670a2f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670a31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670a32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670a33: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670a3a: fld qword ptr [ebp + 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xcu))));
  // 0x670a3d: fadd qword ptr [ebp + 0x14]
  { double v=rt_f64(R64((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x670a40: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x670a43: jne 0x670a6e
  if ((fa!=fb)) goto L_00670a6e;
  // 0x670a45: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x670a48: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x670a4b: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670a4e: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x670a52: fld qword ptr [ebp + 0x14]
  y1=(rt_f64(R64((uint32_t)(ebp+0x14u))));
  // 0x670a55: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670a59: fld qword ptr [ebp + 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xcu))));
  // 0x670a5c: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670a5f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670a62: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x670a64: call 0x67093d
  esp-=4; W32(esp,0x670a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067093d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670a69: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670a6c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670a6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00670a6e:;
  // 0x670a6e: call 0x66ea4d
  esp-=4; W32(esp,0x670a73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670a73: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x670a78: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x670a7b: mov dword ptr [eax], 0x21
  W32((uint32_t)(eax),0x21u);
  // 0x670a81: call 0x670c35
  esp-=4; W32(esp,0x670a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670a86: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x670a89: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670a8a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670a8b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670a8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00670a8d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670a8d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670a8e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670a90: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x670a93: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670a99: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x670a9e: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670aa1: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x670aa4: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x670aab: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x670aae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670aaf: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670ab2: call 0x6706a6
  esp-=4; W32(esp,0x670ab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006706a6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670ab7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670aba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670abc: jne 0x670ae2
  if ((fr!=0)) goto L_00670ae2;
  // 0x670abe: and dword ptr [esp + 0x40], 0xfffffffe
  { uint32_t r=R32((uint32_t)(esp+0x40u))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x40u),r); }
  // 0x670ac3: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x670ac6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ac7: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x670aca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670acb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670ace: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x670ad1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670ad4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ad5: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x670ad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ada: call 0x670401
  esp-=4; W32(esp,0x670adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670401(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670adf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00670ae2:;
  // 0x670ae2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670ae5: call 0x670910
  esp-=4; W32(esp,0x670aeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670aea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670aed: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670af4: jne 0x670b21
  if ((fa!=fb)) goto L_00670b21;
  // 0x670af6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670af8: je 0x670b21
  if ((fr==0)) goto L_00670b21;
  // 0x670afa: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x670afd: fld qword ptr [ebp + 0x18]
  y1=(rt_f64(R64((uint32_t)(ebp+0x18u))));
  // 0x670b00: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670b03: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x670b07: fldz 
  y1=(0.0);
  // 0x670b09: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670b0d: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x670b10: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670b13: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670b17: call 0x67093d
  esp-=4; W32(esp,0x670b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067093d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670b1c: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670b1f: jmp 0x670b3b
  goto L_00670b3b;
L_00670b21:;
  // 0x670b21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670b22: call 0x6708c8
  esp-=4; W32(esp,0x670b27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006708c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670b27: mov dword ptr [esp], 0xffff
  W32((uint32_t)(esp),0xffffu);
  // 0x670b2e: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x670b31: call 0x670c35
  esp-=4; W32(esp,0x670b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670b36: fld qword ptr [ebp + 0x18]
  y1=(rt_f64(R64((uint32_t)(ebp+0x18u))));
  // 0x670b39: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670b3a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00670b3b:;
  // 0x670b3b: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x670b3f: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670b42: call 0x662ce6
  esp-=4; W32(esp,0x670b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670b47: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x670b49: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670b4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00670b4b(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670b4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670b4c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670b4e: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x670b51: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670b57: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x670b5c: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670b5f: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x670b62: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x670b69: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x670b6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670b6d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670b70: call 0x6706a6
  esp-=4; W32(esp,0x670b75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006706a6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670b75: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670b78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670b7a: jne 0x670bb0
  if ((fr!=0)) goto L_00670bb0;
  // 0x670b7c: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x670b80: fld qword ptr [ebp + 0x18]
  y1=(rt_f64(R64((uint32_t)(ebp+0x18u))));
  // 0x670b83: and eax, 0xffffffe3
  { uint32_t r=eax&0xffffffe3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670b86: fstp qword ptr [esp + 0x30]
  W64((uint32_t)(esp+0x30u), rt_u64f(y1)); (void)0;
  // 0x670b8a: or eax, 3
  { uint32_t r=eax|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670b8d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x670b91: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x670b94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670b95: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x670b98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670b99: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670b9c: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x670b9f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670ba2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ba3: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x670ba7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ba8: call 0x670401
  esp-=4; W32(esp,0x670badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670401(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670bad: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00670bb0:;
  // 0x670bb0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x670bb3: call 0x670910
  esp-=4; W32(esp,0x670bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670bb8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670bbb: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670bc2: jne 0x670bf0
  if ((fa!=fb)) goto L_00670bf0;
  // 0x670bc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670bc6: je 0x670bf0
  if ((fr==0)) goto L_00670bf0;
  // 0x670bc8: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x670bcb: fld qword ptr [ebp + 0x20]
  y1=(rt_f64(R64((uint32_t)(ebp+0x20u))));
  // 0x670bce: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670bd1: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x670bd5: fld qword ptr [ebp + 0x18]
  y1=(rt_f64(R64((uint32_t)(ebp+0x18u))));
  // 0x670bd8: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x670bdc: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x670bdf: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670be2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x670be5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670be6: call 0x67093d
  esp-=4; W32(esp,0x670bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067093d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670beb: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670bee: jmp 0x670c0a
  goto L_00670c0a;
L_00670bf0:;
  // 0x670bf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670bf1: call 0x6708c8
  esp-=4; W32(esp,0x670bf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006708c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670bf6: mov dword ptr [esp], 0xffff
  W32((uint32_t)(esp),0xffffu);
  // 0x670bfd: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x670c00: call 0x670c35
  esp-=4; W32(esp,0x670c05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x670c05: fld qword ptr [ebp + 0x20]
  y1=(rt_f64(R64((uint32_t)(ebp+0x20u))));
  // 0x670c08: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670c09: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00670c0a:;
  // 0x670c0a: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x670c0e: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670c11: call 0x662ce6
  esp-=4; W32(esp,0x670c16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x670c16: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x670c18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670c19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00670c1a(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670c1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670c1b: wait 
  // 0x670c1c: fnstsw word ptr [esp]
  W16((uint32_t)(esp), rt_fnstsw_t(c,ft0-(0)));
  // 0x670c20: movsx eax, word ptr [esp]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp)));
  // 0x670c25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670c26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00670c27(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670c27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670c28: fnstsw word ptr [esp]
  W16((uint32_t)(esp), rt_fnstsw_t(c,ft0-(0)));
  // 0x670c2c: fnclex 
  c->fsw&=0x7f00u;
  // 0x670c2e: movsx eax, word ptr [esp]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp)));
  // 0x670c33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670c34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00670c35(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670c35: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670c36: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670c38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670c39: wait 
  // 0x670c3a: fnstcw word ptr [ebp - 4]
  W16((uint32_t)(ebp+0xfffffffcu), c->fcw);
  // 0x670c3d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x670c40: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x670c43: and ecx, dword ptr [ebp + 0xc]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x670c46: not eax
  eax=(uint32_t)(~eax);
  // 0x670c48: and eax, dword ptr [ebp - 4]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670c4b: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670c4d: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x670c50: fldcw word ptr [ebp + 0xc]
  c->fcw=R16((uint32_t)(ebp+0xcu));
  // 0x670c53: movsx eax, word ptr [ebp - 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xfffffffcu)));
  // 0x670c57: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670c58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00670c59(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670c59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670c5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670c5b: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x670c5f: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670c62: je 0x670c6f
  if ((fr==0)) goto L_00670c6f;
  // 0x670c64: fld xword ptr [0x72a158]
  y1=(rt_f80_load(mb+(uint32_t)(0x72a158u)));
  // 0x670c6a: fistp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x670c6e: wait 
L_00670c6f:;
  // 0x670c6f: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670c72: je 0x670c85
  if ((fr==0)) goto L_00670c85;
  // 0x670c74: wait 
  // 0x670c75: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x670c77: fld xword ptr [0x72a158]
  y1=(rt_f80_load(mb+(uint32_t)(0x72a158u)));
  // 0x670c7d: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670c81: wait 
  // 0x670c82: wait 
  // 0x670c83: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
L_00670c85:;
  // 0x670c85: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670c88: je 0x670c95
  if ((fr==0)) goto L_00670c95;
  // 0x670c8a: fld xword ptr [0x72a164]
  y1=(rt_f80_load(mb+(uint32_t)(0x72a164u)));
  // 0x670c90: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670c94: wait 
L_00670c95:;
  // 0x670c95: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670c98: je 0x670ca3
  if ((fr==0)) goto L_00670ca3;
  // 0x670c9a: fldz 
  y1=(0.0);
  // 0x670c9c: fld1 
  y2=(1.0);
  // 0x670c9e: fdivrp st(1)
  y1=y2/y1; (void)0;
  // 0x670ca0: fstp st(0)
  y1=y1; (void)0;
  // 0x670ca2: wait 
L_00670ca3:;
  // 0x670ca3: test cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x670ca6: je 0x670caf
  if ((fr==0)) goto L_00670caf;
  // 0x670ca8: fldpi 
  y1=(3.141592653589793239);
  // 0x670caa: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x670cae: wait 
L_00670caf:;
  // 0x670caf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670cb0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670cb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00670cb2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670cb2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670cb3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670cb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670cb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670cb6: mov edi, dword ptr [0x72a170]
  edi=(uint32_t)(R32((uint32_t)(0x72a170u)));
  // 0x670cbc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670cbe: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00670cc0:;
  // 0x670cc0: push dword ptr [edi + ebx*4 + 0x1c]
  { uint32_t v=R32((uint32_t)(edi+ebx*4u+0x1cu)); esp-=4; W32(esp,v); }
  // 0x670cc4: call 0x667e30
  esp-=4; W32(esp,0x670cc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670cc9: push dword ptr [edi + ebx*4]
  { uint32_t v=R32((uint32_t)(edi+ebx*4u)); esp-=4; W32(esp,v); }
  // 0x670ccc: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x670cce: call 0x667e30
  esp-=4; W32(esp,0x670cd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670cd3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670cd5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x670cd6: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670cd9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670cda: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670cdb: lea esi, [eax + ebp + 2]
  esi=(uint32_t)((uint32_t)(eax+ebp+0x2u));
  // 0x670cdf: jb 0x670cc0
  if ((fa<fb)) goto L_00670cc0;
  // 0x670ce1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670ce2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670ce3: call 0x662f9b
  esp-=4; W32(esp,0x670ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670ce8: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x670cea: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670cec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670ced: je 0x670d2a
  if ((fr==0)) goto L_00670d2a;
  // 0x670cef: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x670cf1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00670cf3:;
  // 0x670cf3: mov byte ptr [esi], 0x3a
  W8((uint32_t)(esi),0x3au);
  // 0x670cf6: push dword ptr [edi + ebx*4]
  { uint32_t v=R32((uint32_t)(edi+ebx*4u)); esp-=4; W32(esp,v); }
  // 0x670cf9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670cfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670cfb: call 0x667d30
  esp-=4; W32(esp,0x670d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670d01: call 0x667e30
  esp-=4; W32(esp,0x670d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d06: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x670d08: mov byte ptr [esi], 0x3a
  W8((uint32_t)(esi),0x3au);
  // 0x670d0b: push dword ptr [edi + ebx*4 + 0x1c]
  { uint32_t v=R32((uint32_t)(edi+ebx*4u+0x1cu)); esp-=4; W32(esp,v); }
  // 0x670d0f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670d10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670d11: call 0x667d30
  esp-=4; W32(esp,0x670d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670d17: call 0x667e30
  esp-=4; W32(esp,0x670d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d1c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670d1f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x670d21: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x670d22: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670d25: jb 0x670cf3
  if ((fa<fb)) goto L_00670cf3;
  // 0x670d27: and byte ptr [esi], 0
  { uint32_t r=R8((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
L_00670d2a:;
  // 0x670d2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x670d2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x670d2c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x670d2e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x670d2f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x670d30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670d31(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670d31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670d32: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670d34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670d35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x670d36: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670d3a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670d3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670d3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670d3d: mov edi, dword ptr [0x72a170]
  edi=(uint32_t)(R32((uint32_t)(0x72a170u)));
  // 0x670d43: lea esi, [edi + 0x38]
  esi=(uint32_t)((uint32_t)(edi+0x38u));
  // 0x670d46: mov dword ptr [ebp - 8], 0xc
  W32((uint32_t)(ebp+0xfffffff8u),0xcu);
L_00670d4d:;
  // 0x670d4d: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x670d50: call 0x667e30
  esp-=4; W32(esp,0x670d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d55: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x670d57: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x670d59: call 0x667e30
  esp-=4; W32(esp,0x670d5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d5e: add eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670d61: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670d62: lea eax, [eax + ebx + 2]
  eax=(uint32_t)((uint32_t)(eax+ebx+0x2u));
  // 0x670d66: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x670d69: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x670d6c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670d6d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x670d70: jne 0x670d4d
  if (!zf) goto L_00670d4d;
  // 0x670d72: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x670d73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670d74: call 0x662f9b
  esp-=4; W32(esp,0x670d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d79: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x670d7b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670d7d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670d7e: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x670d81: je 0x670dbe
  if ((fr==0)) goto L_00670dbe;
  // 0x670d83: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x670d85: add edi, 0x68
  { uint32_t a=edi, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x670d88: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00670d89:;
  // 0x670d89: mov byte ptr [esi], 0x3a
  W8((uint32_t)(esi),0x3au);
  // 0x670d8c: push dword ptr [edi - 0x30]
  { uint32_t v=R32((uint32_t)(edi+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x670d8f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670d90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670d91: call 0x667d30
  esp-=4; W32(esp,0x670d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670d97: call 0x667e30
  esp-=4; W32(esp,0x670d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670d9c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x670d9e: mov byte ptr [esi], 0x3a
  W8((uint32_t)(esi),0x3au);
  // 0x670da1: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x670da3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x670da4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670da5: call 0x667d30
  esp-=4; W32(esp,0x670daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670daa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670dab: call 0x667e30
  esp-=4; W32(esp,0x670db0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670db0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670db3: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x670db5: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x670db8: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x670db9: jne 0x670d89
  if (!zf) goto L_00670d89;
  // 0x670dbb: and byte ptr [esi], 0
  { uint32_t r=R8((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
L_00670dbe:;
  // 0x670dbe: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x670dc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x670dc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x670dc3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x670dc4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670dc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00670dc6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x670dc6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x670dc7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x670dc9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670dcc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670dcd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670dce: mov esi, dword ptr [0x72a170]
  esi=(uint32_t)(R32((uint32_t)(0x72a170u)));
  // 0x670dd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670dd5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x670dd7: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
L_00670dda:;
  // 0x670dda: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x670ddd: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x670de0: push dword ptr [ebx + esi + 0x1c]
  { uint32_t v=R32((uint32_t)(ebx+esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x670de4: call 0x667e30
  esp-=4; W32(esp,0x670de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670de9: push dword ptr [ebx + esi]
  { uint32_t v=R32((uint32_t)(ebx+esi)); esp-=4; W32(esp,v); }
  // 0x670dec: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x670def: call 0x667e30
  esp-=4; W32(esp,0x670df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670df4: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670df6: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670df9: cmp dword ptr [ebp - 4], 7
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670dfd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670dfe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670dff: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x670e02: lea edi, [eax + ecx + 2]
  edi=(uint32_t)((uint32_t)(eax+ecx+0x2u));
  // 0x670e06: jb 0x670dda
  if ((fa<fb)) goto L_00670dda;
  // 0x670e08: lea eax, [esi + 0x38]
  eax=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x670e0b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x670e0e: mov dword ptr [ebp - 8], 0xc
  W32((uint32_t)(ebp+0xfffffff8u),0xcu);
L_00670e15:;
  // 0x670e15: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x670e18: push dword ptr [ebx + 0x30]
  { uint32_t v=R32((uint32_t)(ebx+0x30u)); esp-=4; W32(esp,v); }
  // 0x670e1b: call 0x667e30
  esp-=4; W32(esp,0x670e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e20: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x670e22: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x670e25: call 0x667e30
  esp-=4; W32(esp,0x670e2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e2a: add dword ptr [ebp - 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x670e2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670e2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x670e30: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x670e33: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670e35: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x670e38: lea edi, [eax + ecx + 2]
  edi=(uint32_t)((uint32_t)(eax+ecx+0x2u));
  // 0x670e3c: jne 0x670e15
  if (!zf) goto L_00670e15;
  // 0x670e3e: push dword ptr [esi + 0x98]
  { uint32_t v=R32((uint32_t)(esi+0x98u)); esp-=4; W32(esp,v); }
  // 0x670e44: call 0x667e30
  esp-=4; W32(esp,0x670e49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e49: push dword ptr [esi + 0x9c]
  { uint32_t v=R32((uint32_t)(esi+0x9cu)); esp-=4; W32(esp,v); }
  // 0x670e4f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x670e51: call 0x667e30
  esp-=4; W32(esp,0x670e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e56: push dword ptr [esi + 0xa0]
  { uint32_t v=R32((uint32_t)(esi+0xa0u)); esp-=4; W32(esp,v); }
  // 0x670e5c: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670e5e: lea edi, [eax + ebx + 2]
  edi=(uint32_t)((uint32_t)(eax+ebx+0x2u));
  // 0x670e62: call 0x667e30
  esp-=4; W32(esp,0x670e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e67: push dword ptr [esi + 0xa4]
  { uint32_t v=R32((uint32_t)(esi+0xa4u)); esp-=4; W32(esp,v); }
  // 0x670e6d: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670e71: call 0x667e30
  esp-=4; W32(esp,0x670e76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e76: push dword ptr [esi + 0xa8]
  { uint32_t v=R32((uint32_t)(esi+0xa8u)); esp-=4; W32(esp,v); }
  // 0x670e7c: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670e80: call 0x667e30
  esp-=4; W32(esp,0x670e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e85: lea eax, [edi + eax + 1]
  eax=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670e89: add eax, 0xb8
  { uint32_t a=eax, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x670e8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670e8f: call 0x662f9b
  esp-=4; W32(esp,0x670e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670e94: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x670e96: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670e99: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x670e9b: je 0x670ff2
  if ((fr==0)) goto L_00670ff2;
  // 0x670ea1: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x670ea6: push dword ptr [0x72a170]
  { uint32_t v=R32((uint32_t)(0x72a170u)); esp-=4; W32(esp,v); }
  // 0x670eac: lea edi, [ebx + 0xb8]
  edi=(uint32_t)((uint32_t)(ebx+0xb8u));
  // 0x670eb2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x670eb3: call 0x66f9c0
  esp-=4; W32(esp,0x670eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670eb8: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670ebc: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x670ebf: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x670ec2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670ec5: sub dword ptr [ebp - 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x670ec8: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00670ecb:;
  // 0x670ecb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x670ece: mov dword ptr [ebx + eax*4], edi
  W32((uint32_t)(ebx+eax*4u),edi);
  // 0x670ed1: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x670ed4: push dword ptr [eax - 0x1c]
  { uint32_t v=R32((uint32_t)(eax+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x670ed7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670ed8: call 0x667d30
  esp-=4; W32(esp,0x670eddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670edd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ede: call 0x667e30
  esp-=4; W32(esp,0x670ee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670ee3: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x670ee6: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670eea: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x670eed: mov dword ptr [ecx + eax], edi
  W32((uint32_t)(ecx+eax),edi);
  // 0x670ef0: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x670ef2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670ef3: call 0x667d30
  esp-=4; W32(esp,0x670ef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670ef8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670ef9: call 0x667e30
  esp-=4; W32(esp,0x670efeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670efe: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x670f02: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670f05: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670f08: cmp dword ptr [ebp - 4], 7
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670f0c: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670f10: jb 0x670ecb
  if ((fa<fb)) goto L_00670ecb;
  // 0x670f12: lea eax, [ebx + 0x68]
  eax=(uint32_t)((uint32_t)(ebx+0x68u));
  // 0x670f15: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x670f18: lea eax, [esi + 0x38]
  eax=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x670f1b: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x670f1e: mov dword ptr [ebp - 0x10], 0xc
  W32((uint32_t)(ebp+0xfffffff0u),0xcu);
  // 0x670f25: jmp 0x670f2a
  goto L_00670f2a;
L_00670f27:;
  // 0x670f27: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00670f2a:;
  // 0x670f2a: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x670f2d: mov dword ptr [eax + ecx], edi
  W32((uint32_t)(eax+ecx),edi);
  // 0x670f30: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x670f32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670f33: call 0x667d30
  esp-=4; W32(esp,0x670f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670f39: call 0x667e30
  esp-=4; W32(esp,0x670f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f3e: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670f42: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x670f45: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x670f47: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x670f4a: push dword ptr [eax + 0x30]
  { uint32_t v=R32((uint32_t)(eax+0x30u)); esp-=4; W32(esp,v); }
  // 0x670f4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670f4e: call 0x667d30
  esp-=4; W32(esp,0x670f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670f54: call 0x667e30
  esp-=4; W32(esp,0x670f59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f59: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x670f5d: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x670f61: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x670f64: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x670f67: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670f6b: jne 0x670f27
  if (!zf) goto L_00670f27;
  // 0x670f6d: mov dword ptr [ebx + 0x98], edi
  W32((uint32_t)(ebx+0x98u),edi);
  // 0x670f73: push dword ptr [esi + 0x98]
  { uint32_t v=R32((uint32_t)(esi+0x98u)); esp-=4; W32(esp,v); }
  // 0x670f79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670f7a: call 0x667d30
  esp-=4; W32(esp,0x670f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670f80: call 0x667e30
  esp-=4; W32(esp,0x670f85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f85: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670f89: mov dword ptr [ebx + 0x9c], edi
  W32((uint32_t)(ebx+0x9cu),edi);
  // 0x670f8f: push dword ptr [esi + 0x9c]
  { uint32_t v=R32((uint32_t)(esi+0x9cu)); esp-=4; W32(esp,v); }
  // 0x670f95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670f96: call 0x667d30
  esp-=4; W32(esp,0x670f9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670f9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670f9c: call 0x667e30
  esp-=4; W32(esp,0x670fa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fa1: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670fa5: mov dword ptr [ebx + 0xa0], edi
  W32((uint32_t)(ebx+0xa0u),edi);
  // 0x670fab: push dword ptr [esi + 0xa0]
  { uint32_t v=R32((uint32_t)(esi+0xa0u)); esp-=4; W32(esp,v); }
  // 0x670fb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670fb2: call 0x667d30
  esp-=4; W32(esp,0x670fb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670fb8: call 0x667e30
  esp-=4; W32(esp,0x670fbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fbd: lea edi, [edi + eax + 1]
  edi=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670fc1: mov dword ptr [ebx + 0xa4], edi
  W32((uint32_t)(ebx+0xa4u),edi);
  // 0x670fc7: push dword ptr [esi + 0xa4]
  { uint32_t v=R32((uint32_t)(esi+0xa4u)); esp-=4; W32(esp,v); }
  // 0x670fcd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x670fce: call 0x667d30
  esp-=4; W32(esp,0x670fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670fd4: call 0x667e30
  esp-=4; W32(esp,0x670fd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fd9: lea eax, [edi + eax + 1]
  eax=(uint32_t)((uint32_t)(edi+eax+0x1u));
  // 0x670fdd: mov dword ptr [ebx + 0xa8], eax
  W32((uint32_t)(ebx+0xa8u),eax);
  // 0x670fe3: push dword ptr [esi + 0xa8]
  { uint32_t v=R32((uint32_t)(esi+0xa8u)); esp-=4; W32(esp,v); }
  // 0x670fe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x670fea: call 0x667d30
  esp-=4; W32(esp,0x670fefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x670fef: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00670ff2:;
  // 0x670ff2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x670ff3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x670ff4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x670ff6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x670ff7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x670ff8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067104f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67104f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x671050: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x671052: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671053: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671054: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671055: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x671057: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671059: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67105c: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x67105f: je 0x671096
  if ((fa==fb)) goto L_00671096;
  // 0x671061: cmp dword ptr [ecx], 1
  { uint32_t a=R32((uint32_t)(ecx)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671064: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671066: jbe 0x671081
  if ((fa<=fb)) goto L_00671081;
L_00671068:;
  // 0x671068: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x67106a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67106b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67106c: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67106cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x67106e: add dl, 0x30
  { uint32_t a=(edx&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x671071: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x671073: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671074: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x671076: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671078: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x67107a: jle 0x671081
  if (((fr==0||((fr>>31)&1u)))) goto L_00671081;
  // 0x67107c: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67107f: ja 0x671068
  if ((fa>fb)) goto L_00671068;
L_00671081:;
  // 0x671081: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671083: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x671085: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00671086:;
  // 0x671086: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x671088: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x67108a: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x67108c: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67108d: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x67108f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671090: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671092: jb 0x671086
  if ((fa<fb)) goto L_00671086;
  // 0x671094: jmp 0x6710c4
  goto L_006710c4;
L_00671096:;
  // 0x671096: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671098: jae 0x6710c2
  if ((fa>=fb)) goto L_006710c2;
  // 0x67109a: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67109b: lea edx, [esi + 1]
  edx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x67109e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6710a0: je 0x6710b9
  if ((fr==0)) goto L_006710b9;
L_006710a2:;
  // 0x6710a2: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x6710a4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6710a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6710a6: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6710a6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6710a8: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6710aa: add dl, 0x30
  { uint32_t a=(edx&0xffu), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6710ad: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6710b0: mov byte ptr [esi + ebx], dl
  W8((uint32_t)(esi+ebx),(edx&0xffu));
  // 0x6710b3: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6710b4: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6710b7: jne 0x6710a2
  if ((fa!=fb)) goto L_006710a2;
L_006710b9:;
  // 0x6710b9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6710bc: add dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edi),r); }
  // 0x6710be: sub dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x6710c0: jmp 0x6710c4
  goto L_006710c4;
L_006710c2:;
  // 0x6710c2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_006710c4:;
  // 0x6710c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6710c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6710c6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6710c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006710c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_006710c8;
L_00670ff9:;
  // 0x670ff9: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x670ffc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x670ffd: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x670fff: je 0x671017
  if ((fa==fb)) goto L_00671017;
  // 0x671001: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00671002:;
  // 0x671002: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x671004: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x671006: je 0x671016
  if ((fr==0)) goto L_00671016;
  // 0x671008: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x67100a: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x67100c: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x67100e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67100f: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x671011: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671014: jne 0x671002
  if ((fa!=fb)) goto L_00671002;
L_00671016:;
  // 0x671016: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00671017:;
  // 0x671017: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671018: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006710c8:;
  // 0x6710c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6710c9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6710cb: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x6710ce: cmp eax, 0x5a
  { uint32_t a=eax, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6710d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6710d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6710d3: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x6710d5: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x6710d7: jg 0x6711d3
  if (((int32_t)fa>(int32_t)fb)) goto L_006711d3;
  // 0x6710dd: je 0x67128c
  if ((fa==fb)) goto L_0067128c;
  // 0x6710e3: cmp eax, 0x4d
  { uint32_t a=eax, b=0x4du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6710e6: jg 0x67115b
  if (((int32_t)fa>(int32_t)fb)) goto L_0067115b;
  // 0x6710e8: je 0x671151
  if ((fa==fb)) goto L_00671151;
  // 0x6710ea: sub eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6710ed: je 0x671144
  if ((fa==fb)) goto L_00671144;
  // 0x6710ef: sub eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6710f2: je 0x671138
  if ((fa==fb)) goto L_00671138;
  // 0x6710f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6710f5: je 0x671123
  if (zf) goto L_00671123;
  // 0x6710f7: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6710fa: je 0x671119
  if ((fa==fb)) goto L_00671119;
  // 0x6710fc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6710fd: jne 0x67114d
  if (!zf) goto L_0067114d;
  // 0x6710ff: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x671102: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x671103: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x671105: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671106: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x671106u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x671108: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x67110a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67110c: jne 0x67126b
  if ((fr!=0)) goto L_0067126b;
  // 0x671112: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671113: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x671114: jmp 0x67126b
  goto L_0067126b;
L_00671119:;
  // 0x671119: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67111c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67111f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x671121: jmp 0x671188
  goto L_00671188;
L_00671123:;
  // 0x671123: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x671126: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x671129: mov edx, dword ptr [esi + edx*4 + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u+0x68u)));
L_0067112d:;
  // 0x67112d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x67112f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x671130: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x671132: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671133: jmp 0x671302
  goto L_00671302;
L_00671138:;
  // 0x671138: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x67113b: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67113e: mov edx, dword ptr [esi + edx*4 + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u+0x1cu)));
  // 0x671142: jmp 0x67112d
  goto L_0067112d;
L_00671144:;
  // 0x671144: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671146: mov byte ptr [eax], 0x25
  W8((uint32_t)(eax),0x25u);
  // 0x671149: inc dword ptr [edi]
  { uint32_t r=(R32((uint32_t)(edi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x67114b: dec dword ptr [ebx]
  { uint32_t a=R32((uint32_t)(ebx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_0067114d:;
  // 0x67114d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67114e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67114f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x671150: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00671151:;
  // 0x671151: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x671154: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x671157: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x671159: jmp 0x671188
  goto L_00671188;
L_0067115b:;
  // 0x67115b: sub eax, 0x53
  { uint32_t a=eax, b=0x53u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67115e: je 0x6711ca
  if ((fa==fb)) goto L_006711ca;
  // 0x671160: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671161: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671162: je 0x6711a4
  if (zf) goto L_006711a4;
  // 0x671164: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671165: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671166: je 0x671193
  if (zf) goto L_00671193;
  // 0x671168: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671169: je 0x671240
  if (zf) goto L_00671240;
  // 0x67116f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671170: jne 0x67114d
  if (!zf) goto L_0067114d;
  // 0x671172: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x671175: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x671176: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x671178: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671179: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x671179u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x67117b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67117e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x671180: add eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x671183: imul eax, eax, 0x64
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x64u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x671186: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00671188:;
  // 0x671188: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_00671189:;
  // 0x671189: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x67118b: call 0x67104f
  esp-=4; W32(esp,0x671190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067104f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671190: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671191: jmp 0x67114d
  goto L_0067114d;
L_00671193:;
  // 0x671193: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x671196: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671198: jne 0x67119f
  if ((fr!=0)) goto L_0067119f;
  // 0x67119a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x67119c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67119d: jmp 0x6711a7
  goto L_006711a7;
L_0067119f:;
  // 0x67119f: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6711a2: jmp 0x6711a7
  goto L_006711a7;
L_006711a4:;
  // 0x6711a4: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
L_006711a7:;
  // 0x6711a7: mov esi, dword ptr [esi + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6711aa: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6711ac: jge 0x6711b5
  if (((int32_t)fa>=(int32_t)fb)) goto L_006711b5;
  // 0x6711ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6711b0: jmp 0x67126b
  goto L_0067126b;
L_006711b5:;
  // 0x6711b5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6711b7: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6711b9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6711ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6711bb: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6711bbu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6711bd: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6711bf: jl 0x67126b
  if (((int32_t)fa<(int32_t)fb)) goto L_0067126b;
  // 0x6711c5: jmp 0x67126a
  goto L_0067126a;
L_006711ca:;
  // 0x6711ca: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6711cd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6711cf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6711d1: jmp 0x671188
  goto L_00671188;
L_006711d3:;
  // 0x6711d3: cmp eax, 0x6d
  { uint32_t a=eax, b=0x6du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6711d6: jg 0x671275
  if (((int32_t)fa>(int32_t)fb)) goto L_00671275;
  // 0x6711dc: je 0x671267
  if ((fa==fb)) goto L_00671267;
  // 0x6711e2: sub eax, 0x61
  { uint32_t a=eax, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6711e5: je 0x671259
  if ((fa==fb)) goto L_00671259;
  // 0x6711e7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6711e8: je 0x67124a
  if (zf) goto L_0067124a;
  // 0x6711ea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6711eb: je 0x671211
  if (zf) goto L_00671211;
  // 0x6711ed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6711ee: je 0x671204
  if (zf) goto L_00671204;
  // 0x6711f0: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6711f3: jne 0x67114d
  if ((fa!=fb)) goto L_0067114d;
  // 0x6711f9: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6711fc: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6711ff: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671200: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x671202: jmp 0x671188
  goto L_00671188;
L_00671204:;
  // 0x671204: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x671207: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x67120a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67120c: jmp 0x671188
  goto L_00671188;
L_00671211:;
  // 0x671211: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671215: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x671218: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671219: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67121a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67121b: je 0x671221
  if ((fa==fb)) goto L_00671221;
  // 0x67121d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67121f: jmp 0x671223
  goto L_00671223;
L_00671221:;
  // 0x671221: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_00671223:;
  // 0x671223: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x671226: call 0x671308
  esp-=4; W32(esp,0x67122bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671308(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67122b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67122e: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671231: je 0x67114d
  if ((fa==fb)) goto L_0067114d;
  // 0x671237: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671239: mov byte ptr [eax], 0x20
  W8((uint32_t)(eax),0x20u);
  // 0x67123c: inc dword ptr [edi]
  { uint32_t r=(R32((uint32_t)(edi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x67123e: dec dword ptr [ebx]
  { uint32_t a=R32((uint32_t)(ebx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_00671240:;
  // 0x671240: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x671243: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671244: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671245: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671246: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x671248: jmp 0x6712c3
  goto L_006712c3;
L_0067124a:;
  // 0x67124a: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x67124d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x671250: mov edx, dword ptr [esi + edx*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u+0x38u)));
  // 0x671254: jmp 0x67112d
  goto L_0067112d;
L_00671259:;
  // 0x671259: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x67125c: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67125f: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x671262: jmp 0x67112d
  goto L_0067112d;
L_00671267:;
  // 0x671267: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
L_0067126a:;
  // 0x67126a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067126b:;
  // 0x67126b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
L_0067126e:;
  // 0x67126e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x671270: jmp 0x671188
  goto L_00671188;
L_00671275:;
  // 0x671275: sub eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x671278: je 0x6712e5
  if ((fa==fb)) goto L_006712e5;
  // 0x67127a: sub eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67127d: je 0x6712d7
  if ((fa==fb)) goto L_006712d7;
  // 0x67127f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671280: je 0x6712b5
  if (zf) goto L_006712b5;
  // 0x671282: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671283: je 0x6712a5
  if (zf) goto L_006712a5;
  // 0x671285: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671286: jne 0x67114d
  if (!zf) goto L_0067114d;
L_0067128c:;
  // 0x67128c: call 0x6759e5
  esp-=4; W32(esp,0x671291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006759e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671291: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671293: cmp dword ptr [esi + 0x20], edx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671296: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x671299: mov edx, dword ptr [edx*4 + 0x72a348]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x72a348u)));
  // 0x6712a0: jmp 0x67112d
  goto L_0067112d;
L_006712a5:;
  // 0x6712a5: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6712a8: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6712ab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6712ac: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x6712ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6712af: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6712afu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6712b1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6712b3: jmp 0x67126e
  goto L_0067126e;
L_006712b5:;
  // 0x6712b5: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6712b9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6712bc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6712bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6712be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6712bf: je 0x6712d3
  if ((fa==fb)) goto L_006712d3;
  // 0x6712c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_006712c3:;
  // 0x6712c3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6712c6: call 0x671308
  esp-=4; W32(esp,0x6712cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671308(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6712cb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6712ce: jmp 0x67114d
  goto L_0067114d;
L_006712d3:;
  // 0x6712d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6712d5: jmp 0x6712c3
  goto L_006712c3;
L_006712d7:;
  // 0x6712d7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6712da: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6712dd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6712df: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6712e0: jmp 0x671189
  goto L_00671189;
L_006712e5:;
  // 0x6712e5: cmp dword ptr [esi + 8], 0xb
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6712e9: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6712ec: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6712ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6712ef: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6712f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6712f2: jg 0x6712fc
  if (((int32_t)fa>(int32_t)fb)) goto L_006712fc;
  // 0x6712f4: mov edx, dword ptr [edx + 0x98]
  edx=(uint32_t)(R32((uint32_t)(edx+0x98u)));
  // 0x6712fa: jmp 0x671302
  goto L_00671302;
L_006712fc:;
  // 0x6712fc: mov edx, dword ptr [edx + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(edx+0x9cu)));
L_00671302:;
  // 0x671302: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x671303: jmp 0x670ff9
  goto L_00670ff9;
}
