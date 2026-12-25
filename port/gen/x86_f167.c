#include "x86rt.h"
#include "x86_funcs.h"

void F_0063c7f2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c7f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c7f3: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63c7f7: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x63c7fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c7fb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63c7fd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c7ff: je 0x63c80a
  if ((fa==fb)) goto L_0063c80a;
  // 0x63c801: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c803: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c804: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c807: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
L_0063c80a:;
  // 0x63c80a: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x63c80d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c80f: je 0x63c81a
  if ((fa==fb)) goto L_0063c81a;
  // 0x63c811: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c813: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c814: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c817: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
L_0063c81a:;
  // 0x63c81a: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x63c81d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c81f: je 0x63c82a
  if ((fa==fb)) goto L_0063c82a;
  // 0x63c821: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c823: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c824: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c827: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
L_0063c82a:;
  // 0x63c82a: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x63c82d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c82f: je 0x63c83a
  if ((fa==fb)) goto L_0063c83a;
  // 0x63c831: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c833: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c834: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c837: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
L_0063c83a:;
  // 0x63c83a: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63c83d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c83f: je 0x63c84a
  if ((fa==fb)) goto L_0063c84a;
  // 0x63c841: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c844: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c847: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
L_0063c84a:;
  // 0x63c84a: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x63c84d: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c84f: je 0x63c861
  if ((fa==fb)) goto L_0063c861;
  // 0x63c851: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c854: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c856: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c857: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c858: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63c85eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c85e: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
L_0063c861:;
  // 0x63c861: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c862: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c864: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c865: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c868(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c868: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c86a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c870: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c871: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63c873: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c874: mov dword ptr [esi], 0x69ec78
  W32((uint32_t)(esi),0x69ec78u);
  // 0x63c87a: call 0x63c7f2
  esp-=4; W32(esp,0x63c87fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c7f2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63c87f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c882: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c884: je 0x63c890
  if ((fr==0)) goto L_0063c890;
  // 0x63c886: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c889: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c88cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c88c: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_0063c890:;
  // 0x63c890: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c891: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c892(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c892: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c893: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63c895: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c898: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x63c89b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c89c: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c89f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c8a0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63c8a2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63c8a3: mov edi, 0x6ab634
  edi=(uint32_t)(0x6ab634u);
  // 0x63c8a8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c8aa: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63c8ac: je 0x63c8bf
  if (zf) goto L_0063c8bf;
  // 0x63c8ae: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c8b1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63c8b3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63c8b4: mov edi, 0x6a0c10
  edi=(uint32_t)(0x6a0c10u);
  // 0x63c8b9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c8bb: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63c8bd: jne 0x63c8ce
  if (!zf) goto L_0063c8ce;
L_0063c8bf:;
  // 0x63c8bf: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c8c2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x63c8c4: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63c8c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c8c7: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63c8cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c8ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c8cc: jmp 0x63c8d3
  goto L_0063c8d3;
L_0063c8ce:;
  // 0x63c8ce: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
L_0063c8d3:;
  // 0x63c8d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c8d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c8d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63c8d6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c8d9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c8d9: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63c8db: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63c8dd: mov dword ptr [eax], 0x69ec78
  W32((uint32_t)(eax),0x69ec78u);
  // 0x63c8e3: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x63c8ea: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x63c8ed: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x63c8f0: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x63c8f3: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x63c8f6: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x63c8f9: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x63c8fc: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x63c8ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c900: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63c904: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63c907: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c90a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c90b: lea esi, [eax - 1]
  esi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x63c90e: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x63c911: jne 0x63c919
  if ((fa!=fb)) goto L_0063c919;
  // 0x63c913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c914: call 0x62e7ce
  esp-=4; W32(esp,0x63c919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063c919:;
  // 0x63c919: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63c91b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c91c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c91f(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c91f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c920: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63c922: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c925: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c927: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c928: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63c92a: jne 0x63c933
  if ((fr!=0)) goto L_0063c933;
  // 0x63c92c: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c931: jmp 0x63c9a0
  goto L_0063c9a0;
L_0063c933:;
  // 0x63c933: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c934: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x63c937: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c939: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c93a: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63c93du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c93d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c940: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c943: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x63c946: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x63c949: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63c94b: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x63c94d: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x63c950: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x63c952: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x63c955: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c956: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63c958: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c959: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x63c95b: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x63c95e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c95f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c960: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x63c963: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x63c966: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x63c969: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x63c96c: call 0x62710d
  esp-=4; W32(esp,0x63c971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062710d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63c971: fldz 
  y1=(0.0);
  // 0x63c973: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63c975: fstp dword ptr [esi + 0x484]
  W32((uint32_t)(esi+0x484u), rt_u32f((float)y1)); (void)0;
  // 0x63c97b: and dword ptr [esi + 0x474], 0
  { uint32_t r=R32((uint32_t)(esi+0x474u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x474u),r); }
  // 0x63c982: fld1 
  y1=(1.0);
  // 0x63c984: and dword ptr [esi + 0x478], 0
  { uint32_t r=R32((uint32_t)(esi+0x478u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x478u),r); }
  // 0x63c98b: fstp dword ptr [esi + 0x488]
  W32((uint32_t)(esi+0x488u), rt_u32f((float)y1)); (void)0;
  // 0x63c991: mov dword ptr [esi + 0x47c], edi
  W32((uint32_t)(esi+0x47cu),edi);
  // 0x63c997: mov dword ptr [esi + 0x480], edi
  W32((uint32_t)(esi+0x480u),edi);
  // 0x63c99d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c99f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063c9a0:;
  // 0x63c9a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c9a1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63c9a2: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063c9a5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c9a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c9a6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63c9a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c9a9: lea edi, [esi + 0x470]
  edi=(uint32_t)((uint32_t)(esi+0x470u));
  // 0x63c9af: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c9b2: jne 0x63c9f1
  if ((fa!=fb)) goto L_0063c9f1;
  // 0x63c9b4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c9b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c9b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c9ba: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x63c9c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c9c0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c9c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c9c5: lea edx, [esi + 0x474]
  edx=(uint32_t)((uint32_t)(esi+0x474u));
  // 0x63c9cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c9cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c9cd: call dword ptr [ecx + 0xa0]
  { uint32_t t=R32((uint32_t)(ecx+0xa0u)); esp-=4; W32(esp,0x63c9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c9d3: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x63c9d6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c9d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c9db: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63c9dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c9de: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63c9e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c9e4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c9e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c9e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c9ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c9eb: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x63c9f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063c9f1:;
  // 0x63c9f1: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c9f4: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x63c9f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c9f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c9f9: call dword ptr [ecx + 0xdc]
  { uint32_t t=R32((uint32_t)(ecx+0xdcu)); esp-=4; W32(esp,0x63c9ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c9ff: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ca02: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ca04: lea edx, [esi + 0x28]
  edx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x63ca07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63ca08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ca09: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x63ca0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ca0f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ca12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ca14: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63ca17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ca18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ca19: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x63ca1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ca1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63ca20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ca22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63ca23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063ca24(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63ca24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63ca25: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63ca27: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63ca2a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ca2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ca2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca2d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63ca2f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63ca31: cmp dword ptr [esi + 0x460], 1
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ca38: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x63ca3b: jne 0x63ca4d
  if ((fa!=fb)) goto L_0063ca4d;
  // 0x63ca3d: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x63ca40: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ca42: lea edx, [ebp - 0x24]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63ca45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63ca46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ca48: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x63ca4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ca4b: jmp 0x63ca9c
  goto L_0063ca9c;
L_0063ca4d:;
  // 0x63ca4d: lea ebx, [esi + 0x30]
  ebx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x63ca50: cmp dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ca52: jne 0x63ca8f
  if ((fa!=fb)) goto L_0063ca8f;
  // 0x63ca54: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63ca57: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ca5a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ca5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ca5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca5e: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63ca61: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63ca63: push dword ptr [esi + 0x1c]
  { uint32_t v=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x63ca66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ca67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ca68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ca69: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x63ca6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ca6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ca6e: jge 0x63ca8f
  if ((!((fr>>31)&1u))) goto L_0063ca8f;
  // 0x63ca70: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63ca73: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ca76: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ca78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ca79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca7a: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63ca7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca7e: push dword ptr [esi + 0x1c]
  { uint32_t v=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x63ca81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ca82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ca83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ca84: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x63ca87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ca87: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ca89: jl 0x63cb74
  if (((int32_t)fa<(int32_t)fb)) goto L_0063cb74;
L_0063ca8f:;
  // 0x63ca8f: mov ebx, dword ptr [ebx]
  ebx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63ca91: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63ca93: lea ecx, [ebp - 0x24]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63ca96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ca97: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ca98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ca99: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63ca9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063ca9c:;
  // 0x63ca9c: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x63ca9f: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63caa2: mov dword ptr [esi + 0x46c], eax
  W32((uint32_t)(esi+0x46cu),eax);
  // 0x63caa8: jne 0x63cad5
  if ((fr!=0)) goto L_0063cad5;
  // 0x63caaa: lea ebx, [esi + 0x20]
  ebx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x63caad: cmp dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63caaf: jne 0x63cace
  if ((fa!=fb)) goto L_0063cace;
  // 0x63cab1: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63cab4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cab7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cab9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63caba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63cabc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cabd: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63cac0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cac1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cac2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cac3: call dword ptr [edx + 0x64]
  { uint32_t t=R32((uint32_t)(edx+0x64u)); esp-=4; W32(esp,0x63cac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cac6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cac8: jl 0x63cb74
  if (((int32_t)fa<(int32_t)fb)) goto L_0063cb74;
L_0063cace:;
  // 0x63cace: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63cad0: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63cad3: jmp 0x63cafa
  goto L_0063cafa;
L_0063cad5:;
  // 0x63cad5: cmp dword ptr [esi + 0x460], 1
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cadc: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63cadf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63cae0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cae1: jne 0x63caf1
  if ((fa!=fb)) goto L_0063caf1;
  // 0x63cae3: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x63cae6: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63cae9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63caeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63caec: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63caefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63caef: jmp 0x63cafa
  goto L_0063cafa;
L_0063caf1:;
  // 0x63caf1: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63caf4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63caf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63caf7: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63cafau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063cafa:;
  // 0x63cafa: lea ebx, [esi + 0x24]
  ebx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x63cafd: cmp dword ptr [ebx], edi
  { uint32_t a=R32((uint32_t)(ebx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63caff: jne 0x63cb1d
  if ((fa!=fb)) goto L_0063cb1d;
  // 0x63cb01: cmp dword ptr [esi + 0x14], edi
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cb04: je 0x63cb1d
  if ((fa==fb)) goto L_0063cb1d;
  // 0x63cb06: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63cb09: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cb0c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cb0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63cb0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cb10: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x63cb13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cb14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cb15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cb16: call dword ptr [edx + 0x68]
  { uint32_t t=R32((uint32_t)(edx+0x68u)); esp-=4; W32(esp,0x63cb19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cb19: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cb1b: jl 0x63cb74
  if (((int32_t)fa<(int32_t)fb)) goto L_0063cb74;
L_0063cb1d:;
  // 0x63cb1d: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x63cb1f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cb22: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63cb25: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cb27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cb28: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63cb2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cb2b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cb2e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cb30: lea edx, [esi + 0x474]
  edx=(uint32_t)((uint32_t)(esi+0x474u));
  // 0x63cb36: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63cb37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cb38: call dword ptr [ecx + 0xa0]
  { uint32_t t=R32((uint32_t)(ecx+0xa0u)); esp-=4; W32(esp,0x63cb3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cb3e: cmp dword ptr [esi + 0x46c], edi
  { uint32_t a=R32((uint32_t)(esi+0x46cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cb44: je 0x63cb4f
  if ((fa==fb)) goto L_0063cb4f;
  // 0x63cb46: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63cb49: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cb4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cb4c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cb4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063cb4f:;
  // 0x63cb4f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cb52: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cb54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cb55: call dword ptr [ecx + 0x88]
  { uint32_t t=R32((uint32_t)(ecx+0x88u)); esp-=4; W32(esp,0x63cb5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cb5b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cb5d: jl 0x63cb74
  if (((int32_t)fa<(int32_t)fb)) goto L_0063cb74;
  // 0x63cb5f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63cb62: mov dword ptr [esi + 0x464], eax
  W32((uint32_t)(esi+0x464u),eax);
  // 0x63cb68: mov dword ptr [esi + 0x468], 1
  W32((uint32_t)(esi+0x468u),0x1u);
  // 0x63cb72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063cb74:;
  // 0x63cb74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cb75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63cb76: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63cb77: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63cb78: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cb7b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cb7b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63cb7c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63cb7e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63cb81: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x63cb84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63cb85: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cb88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cb89: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63cb8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63cb8c: mov edi, 0x6ab634
  edi=(uint32_t)(0x6ab634u);
  // 0x63cb91: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63cb93: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63cb95: je 0x63cba8
  if (zf) goto L_0063cba8;
  // 0x63cb97: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cb9a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63cb9c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63cb9d: mov edi, 0x6a0c00
  edi=(uint32_t)(0x6a0c00u);
  // 0x63cba2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63cba4: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63cba6: jne 0x63cbb7
  if (!zf) goto L_0063cbb7;
L_0063cba8:;
  // 0x63cba8: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63cbab: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x63cbad: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63cbaf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cbb0: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63cbb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cbb3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cbb5: jmp 0x63cbbc
  goto L_0063cbbc;
L_0063cbb7:;
  // 0x63cbb7: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
L_0063cbbc:;
  // 0x63cbbc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cbbd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63cbbe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63cbbf: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cbc2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cbc2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63cbc6: inc dword ptr [eax + 4]
  { uint32_t r=(R32((uint32_t)(eax+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63cbc9: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63cbcc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cbcf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cbcf: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63cbd3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cbd5: jne 0x63cbde
  if ((fr!=0)) goto L_0063cbde;
  // 0x63cbd7: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cbdc: jmp 0x63cbf2
  goto L_0063cbf2;
L_0063cbde:;
  // 0x63cbde: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63cbe2: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63cbe5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x63cbe7: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63cbea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cbec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cbed: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63cbf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cbf0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063cbf2:;
  // 0x63cbf2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cbf5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cbf5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cbf6: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63cbfa: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cbfc: jne 0x63cc05
  if ((fr!=0)) goto L_0063cc05;
  // 0x63cbfe: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cc03: jmp 0x63cc14
  goto L_0063cc14;
L_0063cc05:;
  // 0x63cc05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63cc06: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63cc0a: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63cc0d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63cc0e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63cc0f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63cc10: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63cc11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cc13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063cc14:;
  // 0x63cc14: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cc15: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cc18(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cc18: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63cc19: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63cc1b: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63cc1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cc1f: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cc22: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cc24: jne 0x63cc2d
  if ((fr!=0)) goto L_0063cc2d;
  // 0x63cc26: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cc2b: jmp 0x63cc83
  goto L_0063cc83;
L_0063cc2d:;
  // 0x63cc2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63cc2e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63cc31: cmp dword ptr [esi + 0x460], 0
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cc38: jne 0x63cc7d
  if ((fa!=fb)) goto L_0063cc7d;
  // 0x63cc3a: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cc3c: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63cc3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cc40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63cc42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cc43: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63cc46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cc46: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63cc49: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cc4c: jne 0x63cc7d
  if ((fa!=fb)) goto L_0063cc7d;
  // 0x63cc4e: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63cc51: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cc54: jne 0x63cc7d
  if ((fa!=fb)) goto L_0063cc7d;
  // 0x63cc56: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cc59: jne 0x63cc7d
  if ((fa!=fb)) goto L_0063cc7d;
  // 0x63cc5b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63cc5d: call 0x63c9a5
  esp-=4; W32(esp,0x63cc62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c9a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63cc62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cc64: jl 0x63cc82
  if ((((fr>>31)&1u))) goto L_0063cc82;
  // 0x63cc66: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x63cc69: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cc6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cc6c: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63cc6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cc6f: mov dword ptr [esi + 0x460], 1
  W32((uint32_t)(esi+0x460u),0x1u);
  // 0x63cc79: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cc7b: jmp 0x63cc82
  goto L_0063cc82;
L_0063cc7d:;
  // 0x63cc7d: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_0063cc82:;
  // 0x63cc82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063cc83:;
  // 0x63cc83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cc84: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63cc85: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cc88(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cc88: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63cc89: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63cc8b: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63cc8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cc8f: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cc92: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cc94: jne 0x63cc9d
  if ((fr!=0)) goto L_0063cc9d;
  // 0x63cc96: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cc9b: jmp 0x63cd07
  goto L_0063cd07;
L_0063cc9d:;
  // 0x63cc9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63cc9e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63cca1: cmp dword ptr [esi + 0x460], 0
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cca8: je 0x63ccb1
  if ((fa==fb)) goto L_0063ccb1;
  // 0x63ccaa: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63ccaf: jmp 0x63cd06
  goto L_0063cd06;
L_0063ccb1:;
  // 0x63ccb1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63ccb3: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63ccb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ccb7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63ccb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ccba: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63ccbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ccbd: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63ccc0: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ccc3: jne 0x63cd01
  if ((fa!=fb)) goto L_0063cd01;
  // 0x63ccc5: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63ccc8: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cccb: jne 0x63cd01
  if ((fa!=fb)) goto L_0063cd01;
  // 0x63cccd: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ccd0: jne 0x63cd01
  if ((fa!=fb)) goto L_0063cd01;
  // 0x63ccd2: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63ccd5: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ccd8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63ccda: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x63ccdd: call 0x63c9a5
  esp-=4; W32(esp,0x63cce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c9a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63cce2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cce4: jl 0x63cd06
  if ((((fr>>31)&1u))) goto L_0063cd06;
  // 0x63cce6: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x63cce9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cceb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ccec: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63ccefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ccef: and dword ptr [esi + 0x3c], 0
  { uint32_t r=R32((uint32_t)(esi+0x3cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x3cu),r); }
  // 0x63ccf3: mov dword ptr [esi + 0x460], 2
  W32((uint32_t)(esi+0x460u),0x2u);
  // 0x63ccfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ccff: jmp 0x63cd06
  goto L_0063cd06;
L_0063cd01:;
  // 0x63cd01: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_0063cd06:;
  // 0x63cd06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063cd07:;
  // 0x63cd07: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cd08: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63cd09: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cd0c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cd0c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63cd0d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63cd0f: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63cd12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63cd13: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63cd16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cd17: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cd1a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cd1c: jne 0x63cd2c
  if ((fr!=0)) goto L_0063cd2c;
  // 0x63cd1e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cd20: jne 0x63cd2c
  if ((fr!=0)) goto L_0063cd2c;
  // 0x63cd22: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cd27: jmp 0x63cddb
  goto L_0063cddb;
L_0063cd2c:;
  // 0x63cd2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63cd2d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63cd30: cmp dword ptr [esi + 0x460], 0
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd37: je 0x63cd43
  if ((fa==fb)) goto L_0063cd43;
  // 0x63cd39: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63cd3e: jmp 0x63cdda
  goto L_0063cdda;
L_0063cd43:;
  // 0x63cd43: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cd45: je 0x63cd78
  if ((fr==0)) goto L_0063cd78;
  // 0x63cd47: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cd49: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63cd4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cd4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63cd4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cd50: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63cd53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cd53: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63cd56: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd59: je 0x63cd62
  if ((fa==fb)) goto L_0063cd62;
L_0063cd5b:;
  // 0x63cd5b: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cd60: jmp 0x63cdda
  goto L_0063cdda;
L_0063cd62:;
  // 0x63cd62: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63cd65: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd68: jne 0x63cd5b
  if ((fa!=fb)) goto L_0063cd5b;
  // 0x63cd6a: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd6d: jne 0x63cd5b
  if ((fa!=fb)) goto L_0063cd5b;
  // 0x63cd6f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63cd72: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cd75: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
L_0063cd78:;
  // 0x63cd78: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cd7a: je 0x63cda6
  if ((fr==0)) goto L_0063cda6;
  // 0x63cd7c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63cd7e: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63cd81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cd82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63cd84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63cd85: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63cd88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cd88: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63cd8b: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd8e: jne 0x63cd5b
  if ((fa!=fb)) goto L_0063cd5b;
  // 0x63cd90: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63cd93: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd96: jne 0x63cd5b
  if ((fa!=fb)) goto L_0063cd5b;
  // 0x63cd98: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cd9b: jne 0x63cd5b
  if ((fa!=fb)) goto L_0063cd5b;
  // 0x63cd9d: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63cda0: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cda3: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
L_0063cda6:;
  // 0x63cda6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63cda8: call 0x63c9a5
  esp-=4; W32(esp,0x63cdadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c9a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63cdad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cdaf: jl 0x63cdda
  if ((((fr>>31)&1u))) goto L_0063cdda;
  // 0x63cdb1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cdb3: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x63cdb6: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x63cdb9: je 0x63cdc1
  if ((fr==0)) goto L_0063cdc1;
  // 0x63cdbb: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cdbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cdbe: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63cdc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063cdc1:;
  // 0x63cdc1: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x63cdc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cdc6: je 0x63cdce
  if ((fr==0)) goto L_0063cdce;
  // 0x63cdc8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cdca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cdcb: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63cdceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063cdce:;
  // 0x63cdce: mov dword ptr [esi + 0x460], 3
  W32((uint32_t)(esi+0x460u),0x3u);
  // 0x63cdd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063cdda:;
  // 0x63cdda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063cddb:;
  // 0x63cddb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cddc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63cddd: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63cdde: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cde1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cde1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63cde2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63cde4: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63cde7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63cde8: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63cdeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cdec: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63cdef: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cdf1: jne 0x63ce01
  if ((fr!=0)) goto L_0063ce01;
  // 0x63cdf3: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63cdf5: jne 0x63ce01
  if ((fr!=0)) goto L_0063ce01;
  // 0x63cdf7: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63cdfc: jmp 0x63ceb0
  goto L_0063ceb0;
L_0063ce01:;
  // 0x63ce01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ce02: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63ce05: cmp dword ptr [esi + 0x460], 0
  { uint32_t a=R32((uint32_t)(esi+0x460u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce0c: je 0x63ce18
  if ((fa==fb)) goto L_0063ce18;
  // 0x63ce0e: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63ce13: jmp 0x63ceaf
  goto L_0063ceaf;
L_0063ce18:;
  // 0x63ce18: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ce1a: je 0x63ce4d
  if ((fr==0)) goto L_0063ce4d;
  // 0x63ce1c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63ce1e: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63ce21: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ce22: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63ce24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ce25: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63ce28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ce28: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63ce2b: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce2e: je 0x63ce37
  if ((fa==fb)) goto L_0063ce37;
L_0063ce30:;
  // 0x63ce30: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63ce35: jmp 0x63ceaf
  goto L_0063ceaf;
L_0063ce37:;
  // 0x63ce37: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63ce3a: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce3d: jne 0x63ce30
  if ((fa!=fb)) goto L_0063ce30;
  // 0x63ce3f: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce42: jne 0x63ce30
  if ((fa!=fb)) goto L_0063ce30;
  // 0x63ce44: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63ce47: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ce4a: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
L_0063ce4d:;
  // 0x63ce4d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ce4f: je 0x63ce7b
  if ((fr==0)) goto L_0063ce7b;
  // 0x63ce51: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63ce53: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63ce56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ce57: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63ce59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ce5a: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x63ce5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ce5d: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x63ce60: cmp eax, dword ptr [esi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce63: jne 0x63ce30
  if ((fa!=fb)) goto L_0063ce30;
  // 0x63ce65: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63ce68: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce6b: jne 0x63ce30
  if ((fa!=fb)) goto L_0063ce30;
  // 0x63ce6d: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ce70: jne 0x63ce30
  if ((fa!=fb)) goto L_0063ce30;
  // 0x63ce72: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63ce75: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ce78: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
L_0063ce7b:;
  // 0x63ce7b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63ce7d: call 0x63c9a5
  esp-=4; W32(esp,0x63ce82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c9a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ce82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ce84: jl 0x63ceaf
  if ((((fr>>31)&1u))) goto L_0063ceaf;
  // 0x63ce86: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ce88: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x63ce8b: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x63ce8e: je 0x63ce96
  if ((fr==0)) goto L_0063ce96;
  // 0x63ce90: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63ce92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ce93: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63ce96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063ce96:;
  // 0x63ce96: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x63ce99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ce9b: je 0x63cea3
  if ((fr==0)) goto L_0063cea3;
  // 0x63ce9d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ce9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cea0: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63cea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063cea3:;
  // 0x63cea3: mov dword ptr [esi + 0x460], 4
  W32((uint32_t)(esi+0x460u),0x4u);
  // 0x63cead: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ceaf:;
  // 0x63ceaf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063ceb0:;
  // 0x63ceb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63ceb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63ceb2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63ceb3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063ceb6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63ceb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63ceb7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63ceb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ceb9: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x63cebd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cec0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63cec2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cec4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63cec5: je 0x63cf15
  if ((fa==fb)) goto L_0063cf15;
  // 0x63cec7: lea edi, [esi + 0x470]
  edi=(uint32_t)((uint32_t)(esi+0x470u));
  // 0x63cecd: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cecf: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ced1: je 0x63cedf
  if ((fa==fb)) goto L_0063cedf;
  // 0x63ced3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ced5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63ced6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ced7: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63ceddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cedd: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0063cedf:;
  // 0x63cedf: lea edi, [esi + 0x48c]
  edi=(uint32_t)((uint32_t)(esi+0x48cu));
  // 0x63cee5: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cee7: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cee9: je 0x63cefa
  if ((fa==fb)) goto L_0063cefa;
  // 0x63ceeb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ceee: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cef0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cef1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cef2: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63cef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cef8: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0063cefa:;
  // 0x63cefa: lea edi, [esi + 0x490]
  edi=(uint32_t)((uint32_t)(esi+0x490u));
  // 0x63cf00: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cf02: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf04: je 0x63cf15
  if ((fa==fb)) goto L_0063cf15;
  // 0x63cf06: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63cf09: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63cf0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf0d: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63cf13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf13: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0063cf15:;
  // 0x63cf15: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x63cf18: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf1a: je 0x63cf25
  if ((fa==fb)) goto L_0063cf25;
  // 0x63cf1c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf1f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf22: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
L_0063cf25:;
  // 0x63cf25: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x63cf28: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf2a: je 0x63cf35
  if ((fa==fb)) goto L_0063cf35;
  // 0x63cf2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf2f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf32: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
L_0063cf35:;
  // 0x63cf35: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x63cf38: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf3a: je 0x63cf45
  if ((fa==fb)) goto L_0063cf45;
  // 0x63cf3c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf3f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf42: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
L_0063cf45:;
  // 0x63cf45: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x63cf48: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf4a: je 0x63cf55
  if ((fa==fb)) goto L_0063cf55;
  // 0x63cf4c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf4f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf52: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
L_0063cf55:;
  // 0x63cf55: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x63cf58: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf5a: je 0x63cf65
  if ((fa==fb)) goto L_0063cf65;
  // 0x63cf5c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf5f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf62: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
L_0063cf65:;
  // 0x63cf65: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63cf68: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf6a: je 0x63cf75
  if ((fa==fb)) goto L_0063cf75;
  // 0x63cf6c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf6f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf72: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
L_0063cf75:;
  // 0x63cf75: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63cf77: lea edi, [esi + 0x40]
  edi=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x63cf7a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0063cf7b:;
  // 0x63cf7b: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x63cf7e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf80: je 0x63cf8b
  if ((fa==fb)) goto L_0063cf8b;
  // 0x63cf82: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf85: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf88: mov dword ptr [edi - 8], ebx
  W32((uint32_t)(edi+0xfffffff8u),ebx);
L_0063cf8b:;
  // 0x63cf8b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63cf8d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cf8f: je 0x63cf99
  if ((fa==fb)) goto L_0063cf99;
  // 0x63cf91: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cf93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cf94: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cf97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cf97: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_0063cf99:;
  // 0x63cf99: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63cf9c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x63cf9d: jne 0x63cf7b
  if (!zf) goto L_0063cf7b;
  // 0x63cf9f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63cfa1: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63cfa4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0063cfa5:;
  // 0x63cfa5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63cfa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063cfa8:;
  // 0x63cfa8: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x63cfab: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cfad: je 0x63cfb8
  if ((fa==fb)) goto L_0063cfb8;
  // 0x63cfaf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cfb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cfb2: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cfb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cfb5: mov dword ptr [esi - 4], ebx
  W32((uint32_t)(esi+0xfffffffcu),ebx);
L_0063cfb8:;
  // 0x63cfb8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63cfba: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63cfbc: je 0x63cfc6
  if ((fa==fb)) goto L_0063cfc6;
  // 0x63cfbe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63cfc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63cfc1: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63cfc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63cfc4: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
L_0063cfc6:;
  // 0x63cfc6: add esi, 0x68
  { uint32_t a=esi, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63cfc9: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63cfca: jne 0x63cfa8
  if (!zf) goto L_0063cfa8;
  // 0x63cfcc: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x63cfcd: jne 0x63cfa5
  if (!zf) goto L_0063cfa5;
  // 0x63cfcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63cfd0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63cfd1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63cfd2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cfd4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63cfd5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063cfd8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63cfd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63cfda: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063d021(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63d021: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63d022: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63d024: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63d027: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d028: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d029: je 0x63d09c
  if (zf) goto L_0063d09c;
  // 0x63d02b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d02c: je 0x63d07e
  if (zf) goto L_0063d07e;
  // 0x63d02e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d02f: jne 0x63d0ca
  if (!zf) goto L_0063d0ca;
  // 0x63d035: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d039: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63d03f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63d042: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63d045: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63d048: jne 0x63d062
  if ((fa!=fb)) goto L_0063d062;
  // 0x63d04a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x63d050: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63d052: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x63d054: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63d056: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x63d058: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x63d05a: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x63d05d: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x63d060: jmp 0x63d094
  goto L_0063d094;
L_0063d062:;
  // 0x63d062: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63d064: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x63d066: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x63d068: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63d06a: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x63d06c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x63d06e: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x63d071: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
L_0063d074:;
  // 0x63d074: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63d077: fchs 
  y1=-y1;
  // 0x63d079: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x63d07c: jmp 0x63d0ca
  goto L_0063d0ca;
L_0063d07e:;
  // 0x63d07e: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d082: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63d085: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63d088: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x63d08a: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x63d08c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63d08f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x63d092: jne 0x63d074
  if ((fa!=fb)) goto L_0063d074;
L_0063d094:;
  // 0x63d094: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63d097: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x63d09a: jmp 0x63d0ca
  goto L_0063d0ca;
L_0063d09c:;
  // 0x63d09c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63d09f: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63d0a5: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63d0a8: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63d0ab: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63d0ad: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63d0af: fsqrt 
  y2=sqrt(y2);
  // 0x63d0b1: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63d0b3: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x63d0b6: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d0b8: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x63d0ba: fstp st(2)
  y1=y3; (void)0;
  // 0x63d0bc: fstp st(0)
  y2=y2; (void)0;
  // 0x63d0be: fld st(0)
  { double v=y1; y2=(v); }
  // 0x63d0c0: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x63d0c2: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x63d0c4: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x63d0c7: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
L_0063d0ca:;
  // 0x63d0ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63d0cb: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063d0c6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63d0c6: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63d0c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63d0c9: add al, 0x5d
  { uint32_t a=(eax&0xffu), b=0x5du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63d0cb: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063d0ce(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63d0ce: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63d0cf: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63d0d1: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63d0d4: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63d0d7: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x63d0d9: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x63d0db: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63d0de: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x63d0e1: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x63d0e3: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x63d0e5: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x63d0e8: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x63d0eb: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x63d0ee: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x63d0f1: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x63d0f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63d0f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063d0f9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63d0f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63d0fa: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63d0fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63d0fd: mov dword ptr [esi], 0x69ec9c
  W32((uint32_t)(esi),0x69ec9cu);
  // 0x63d103: call 0x63ceb6
  esp-=4; W32(esp,0x63d108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063ceb6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63d108: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63d10b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63d10d: je 0x63d119
  if ((fr==0)) goto L_0063d119;
  // 0x63d10f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63d111: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63d112: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63d115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63d115: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_0063d119:;
  // 0x63d119: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63d11a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063d11b(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63d11b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63d11c: lea ebp, [esp - 0x78]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff88u));
  // 0x63d120: sub esp, 0x30c
  { uint32_t a=esp, b=0x30cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63d126: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x63d129: mov ecx, dword ptr [ecx + 0x460]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x460u)));
  // 0x63d12f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d131: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d134: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x63d137: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63d138: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63d139: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63d13a: mov dword ptr [ebp + 0x58], ecx
  W32((uint32_t)(ebp+0x58u),ecx);
  // 0x63d13d: mov dword ptr [ebp + 0x5c], 0
  W32((uint32_t)(ebp+0x5cu),0x0u);
  // 0x63d144: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d145: mov dword ptr [ebp - 0x90], eax
  W32((uint32_t)(ebp+0xffffff70u),eax);
  // 0x63d14b: je 0x63e045
  if (zf) goto L_0063e045;
  // 0x63d151: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x63d157: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0063d15d:;
  // 0x63d15d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d15f: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x63d162: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x63d165: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
L_0063d168:;
  // 0x63d168: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d16a: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
  // 0x63d16d: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x63d170: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x63d173: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63d175: jmp 0x63d17d
  goto L_0063d17d;
L_0063d177:;
  // 0x63d177: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0063d17d:;
  // 0x63d17d: cmp dword ptr [ebp + 0x50], edx
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d180: mov ebx, dword ptr [ebp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x63d183: jbe 0x63d1b0
  if ((fa<=fb)) goto L_0063d1b0;
  // 0x63d185: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63d188: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63d18b: mov edi, dword ptr [ebp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x63d18e: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x63d191: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63d194: imul eax, eax, 0x68
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63d197: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x63d199: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63d19c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63d19e: mov dword ptr [esi + ecx + 0x58], edi
  W32((uint32_t)(esi+ecx+0x58u),edi);
  // 0x63d1a2: lea esi, [ebx + 6]
  esi=(uint32_t)((uint32_t)(ebx+0x6u));
  // 0x63d1a5: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63d1a8: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63d1aa: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x63d1ad: mov dword ptr [esi + ecx], eax
  W32((uint32_t)(esi+ecx),eax);
L_0063d1b0:;
  // 0x63d1b0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x63d1b2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63d1b4: je 0x63d55c
  if ((fa==fb)) goto L_0063d55c;
  // 0x63d1ba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d1bb: je 0x63d4a9
  if (zf) goto L_0063d4a9;
  // 0x63d1c1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d1c2: je 0x63d3f6
  if (zf) goto L_0063d3f6;
  // 0x63d1c8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d1c9: je 0x63d343
  if (zf) goto L_0063d343;
  // 0x63d1cf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d1d0: je 0x63d290
  if (zf) goto L_0063d290;
  // 0x63d1d6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d1d7: jne 0x63d610
  if (!zf) goto L_0063d610;
  // 0x63d1dd: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d1df: lea esi, [ebp - 0x108]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x63d1e5: fstp dword ptr [ebp - 0x108]
  W32((uint32_t)(ebp+0xfffffef8u), rt_u32f((float)y3)); (void)0;
  // 0x63d1eb: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d1ee: fldz 
  y3=(0.0);
  // 0x63d1f0: fstp dword ptr [ebp - 0x104]
  W32((uint32_t)(ebp+0xfffffefcu), rt_u32f((float)y3)); (void)0;
  // 0x63d1f6: fld1 
  y3=(1.0);
  // 0x63d1f8: fstp dword ptr [ebp - 0x100]
  W32((uint32_t)(ebp+0xffffff00u), rt_u32f((float)y3)); (void)0;
  // 0x63d1fe: fld1 
  y3=(1.0);
  // 0x63d200: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d201: fstp dword ptr [ebp - 0x228]
  W32((uint32_t)(ebp+0xfffffdd8u), rt_u32f((float)y3)); (void)0;
  // 0x63d207: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d208: fldz 
  y3=(0.0);
  // 0x63d20a: fstp dword ptr [ebp - 0x224]
  W32((uint32_t)(ebp+0xfffffddcu), rt_u32f((float)y3)); (void)0;
  // 0x63d210: fld1 
  y3=(1.0);
  // 0x63d212: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d213: fstp dword ptr [ebp - 0x220]
  W32((uint32_t)(ebp+0xfffffde0u), rt_u32f((float)y3)); (void)0;
  // 0x63d219: fldz 
  y3=(0.0);
  // 0x63d21b: fstp dword ptr [ebp - 0xf0]
  W32((uint32_t)(ebp+0xffffff10u), rt_u32f((float)y3)); (void)0;
  // 0x63d221: lea esi, [ebp - 0x228]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdd8u));
  // 0x63d227: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d22a: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d22c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d22d: fstp dword ptr [ebp - 0xec]
  W32((uint32_t)(ebp+0xffffff14u), rt_u32f((float)y3)); (void)0;
  // 0x63d233: fld1 
  y3=(1.0);
  // 0x63d235: fstp dword ptr [ebp - 0xe8]
  W32((uint32_t)(ebp+0xffffff18u), rt_u32f((float)y3)); (void)0;
  // 0x63d23b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d23c: fldz 
  y3=(0.0);
  // 0x63d23e: fstp dword ptr [ebp - 0x1c8]
  W32((uint32_t)(ebp+0xfffffe38u), rt_u32f((float)y3)); (void)0;
  // 0x63d244: fld1 
  y3=(1.0);
  // 0x63d246: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d247: fstp dword ptr [ebp - 0x1c4]
  W32((uint32_t)(ebp+0xfffffe3cu), rt_u32f((float)y3)); (void)0;
  // 0x63d24d: fld1 
  y3=(1.0);
  // 0x63d24f: lea esi, [ebp - 0xf0]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x63d255: fstp dword ptr [ebp - 0x1c0]
  W32((uint32_t)(ebp+0xfffffe40u), rt_u32f((float)y3)); (void)0;
  // 0x63d25b: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d25e: fldz 
  y3=(0.0);
  // 0x63d260: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d261: fstp dword ptr [ebp - 0xcc]
  W32((uint32_t)(ebp+0xffffff34u), rt_u32f((float)y3)); (void)0;
  // 0x63d267: fldz 
  y3=(0.0);
  // 0x63d269: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d26a: fstp dword ptr [ebp - 0xc8]
  W32((uint32_t)(ebp+0xffffff38u), rt_u32f((float)y3)); (void)0;
  // 0x63d270: fld1 
  y3=(1.0);
  // 0x63d272: fstp dword ptr [ebp - 0xc4]
  W32((uint32_t)(ebp+0xffffff3cu), rt_u32f((float)y3)); (void)0;
  // 0x63d278: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d279: lea esi, [ebp - 0x1c8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe38u));
  // 0x63d27f: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d282: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d283: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d284: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d285: lea esi, [ebp - 0xcc]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff34u));
  // 0x63d28b: jmp 0x63d60a
  goto L_0063d60a;
L_0063d290:;
  // 0x63d290: fld1 
  y3=(1.0);
  // 0x63d292: lea esi, [ebp - 0x24c]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdb4u));
  // 0x63d298: fstp dword ptr [ebp - 0x24c]
  W32((uint32_t)(ebp+0xfffffdb4u), rt_u32f((float)y3)); (void)0;
  // 0x63d29e: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d2a1: fldz 
  y3=(0.0);
  // 0x63d2a3: fstp dword ptr [ebp - 0x248]
  W32((uint32_t)(ebp+0xfffffdb8u), rt_u32f((float)y3)); (void)0;
  // 0x63d2a9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d2ab: fstp dword ptr [ebp - 0x244]
  W32((uint32_t)(ebp+0xfffffdbcu), rt_u32f((float)y3)); (void)0;
  // 0x63d2b1: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d2b3: fstp dword ptr [ebp - 0x120]
  W32((uint32_t)(ebp+0xfffffee0u), rt_u32f((float)y3)); (void)0;
  // 0x63d2b9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d2ba: fldz 
  y3=(0.0);
  // 0x63d2bc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d2bd: fstp dword ptr [ebp - 0x11c]
  W32((uint32_t)(ebp+0xfffffee4u), rt_u32f((float)y3)); (void)0;
  // 0x63d2c3: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d2c5: fstp dword ptr [ebp - 0x118]
  W32((uint32_t)(ebp+0xfffffee8u), rt_u32f((float)y3)); (void)0;
  // 0x63d2cb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d2cc: fldz 
  y3=(0.0);
  // 0x63d2ce: fstp dword ptr [ebp - 0x1e0]
  W32((uint32_t)(ebp+0xfffffe20u), rt_u32f((float)y3)); (void)0;
  // 0x63d2d4: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d2d6: fstp dword ptr [ebp - 0x1dc]
  W32((uint32_t)(ebp+0xfffffe24u), rt_u32f((float)y3)); (void)0;
  // 0x63d2dc: lea esi, [ebp - 0x120]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffee0u));
  // 0x63d2e2: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d2e5: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d2e7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d2e8: fstp dword ptr [ebp - 0x1d8]
  W32((uint32_t)(ebp+0xfffffe28u), rt_u32f((float)y3)); (void)0;
  // 0x63d2ee: fldz 
  y3=(0.0);
  // 0x63d2f0: fstp dword ptr [ebp - 0x138]
  W32((uint32_t)(ebp+0xfffffec8u), rt_u32f((float)y3)); (void)0;
  // 0x63d2f6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d2f7: fld1 
  y3=(1.0);
  // 0x63d2f9: fstp dword ptr [ebp - 0x134]
  W32((uint32_t)(ebp+0xfffffeccu), rt_u32f((float)y3)); (void)0;
  // 0x63d2ff: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d301: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d302: fstp dword ptr [ebp - 0x130]
  W32((uint32_t)(ebp+0xfffffed0u), rt_u32f((float)y3)); (void)0;
  // 0x63d308: fldz 
  y3=(0.0);
  // 0x63d30a: fstp dword ptr [ebp - 0x240]
  W32((uint32_t)(ebp+0xfffffdc0u), rt_u32f((float)y3)); (void)0;
  // 0x63d310: lea esi, [ebp - 0x1e0]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe20u));
  // 0x63d316: fldz 
  y3=(0.0);
  // 0x63d318: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d31b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d31c: fstp dword ptr [ebp - 0x23c]
  W32((uint32_t)(ebp+0xfffffdc4u), rt_u32f((float)y3)); (void)0;
  // 0x63d322: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d324: fstp dword ptr [ebp - 0x238]
  W32((uint32_t)(ebp+0xfffffdc8u), rt_u32f((float)y3)); (void)0;
  // 0x63d32a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d32b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d32c: lea esi, [ebp - 0x138]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffec8u));
  // 0x63d332: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d335: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d336: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d337: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d338: lea esi, [ebp - 0x240]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdc0u));
  // 0x63d33e: jmp 0x63d60a
  goto L_0063d60a;
L_0063d343:;
  // 0x63d343: fld1 
  y3=(1.0);
  // 0x63d345: lea esi, [ebp - 0x150]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffeb0u));
  // 0x63d34b: fstp dword ptr [ebp - 0x150]
  W32((uint32_t)(ebp+0xfffffeb0u), rt_u32f((float)y3)); (void)0;
  // 0x63d351: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d354: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d356: fstp dword ptr [ebp - 0x14c]
  W32((uint32_t)(ebp+0xfffffeb4u), rt_u32f((float)y3)); (void)0;
  // 0x63d35c: fldz 
  y3=(0.0);
  // 0x63d35e: fstp dword ptr [ebp - 0x148]
  W32((uint32_t)(ebp+0xfffffeb8u), rt_u32f((float)y3)); (void)0;
  // 0x63d364: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d366: fstp dword ptr [ebp - 0x1f8]
  W32((uint32_t)(ebp+0xfffffe08u), rt_u32f((float)y3)); (void)0;
  // 0x63d36c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d36d: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d36f: fstp dword ptr [ebp - 0x1f4]
  W32((uint32_t)(ebp+0xfffffe0cu), rt_u32f((float)y3)); (void)0;
  // 0x63d375: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d376: fldz 
  y3=(0.0);
  // 0x63d378: fstp dword ptr [ebp - 0x1f0]
  W32((uint32_t)(ebp+0xfffffe10u), rt_u32f((float)y3)); (void)0;
  // 0x63d37e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d37f: fldz 
  y3=(0.0);
  // 0x63d381: fstp dword ptr [ebp - 0x168]
  W32((uint32_t)(ebp+0xfffffe98u), rt_u32f((float)y3)); (void)0;
  // 0x63d387: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d389: fstp dword ptr [ebp - 0x164]
  W32((uint32_t)(ebp+0xfffffe9cu), rt_u32f((float)y3)); (void)0;
  // 0x63d38f: lea esi, [ebp - 0x1f8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe08u));
  // 0x63d395: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d398: fld1 
  y3=(1.0);
  // 0x63d39a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d39b: fstp dword ptr [ebp - 0x160]
  W32((uint32_t)(ebp+0xfffffea0u), rt_u32f((float)y3)); (void)0;
  // 0x63d3a1: fldz 
  y3=(0.0);
  // 0x63d3a3: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3a4: fstp dword ptr [ebp - 0x264]
  W32((uint32_t)(ebp+0xfffffd9cu), rt_u32f((float)y3)); (void)0;
  // 0x63d3aa: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d3ac: fstp dword ptr [ebp - 0x260]
  W32((uint32_t)(ebp+0xfffffda0u), rt_u32f((float)y3)); (void)0;
  // 0x63d3b2: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d3b4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3b5: fstp dword ptr [ebp - 0x25c]
  W32((uint32_t)(ebp+0xfffffda4u), rt_u32f((float)y3)); (void)0;
  // 0x63d3bb: fldz 
  y3=(0.0);
  // 0x63d3bd: fstp dword ptr [ebp - 0x180]
  W32((uint32_t)(ebp+0xfffffe80u), rt_u32f((float)y3)); (void)0;
  // 0x63d3c3: lea esi, [ebp - 0x168]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x63d3c9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d3cb: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d3ce: fstp dword ptr [ebp - 0x17c]
  W32((uint32_t)(ebp+0xfffffe84u), rt_u32f((float)y3)); (void)0;
  // 0x63d3d4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3d5: fldz 
  y3=(0.0);
  // 0x63d3d7: fstp dword ptr [ebp - 0x178]
  W32((uint32_t)(ebp+0xfffffe88u), rt_u32f((float)y3)); (void)0;
  // 0x63d3dd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3de: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3df: lea esi, [ebp - 0x264]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffd9cu));
  // 0x63d3e5: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d3e8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3e9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3ea: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d3eb: lea esi, [ebp - 0x180]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe80u));
  // 0x63d3f1: jmp 0x63d60a
  goto L_0063d60a;
L_0063d3f6:;
  // 0x63d3f6: fld1 
  y3=(1.0);
  // 0x63d3f8: lea esi, [ebp - 0x210]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdf0u));
  // 0x63d3fe: fstp dword ptr [ebp - 0x210]
  W32((uint32_t)(ebp+0xfffffdf0u), rt_u32f((float)y3)); (void)0;
  // 0x63d404: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d407: fld1 
  y3=(1.0);
  // 0x63d409: fstp dword ptr [ebp - 0x20c]
  W32((uint32_t)(ebp+0xfffffdf4u), rt_u32f((float)y3)); (void)0;
  // 0x63d40f: fldz 
  y3=(0.0);
  // 0x63d411: fstp dword ptr [ebp - 0x208]
  W32((uint32_t)(ebp+0xfffffdf8u), rt_u32f((float)y3)); (void)0;
  // 0x63d417: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d419: fstp dword ptr [ebp - 0x198]
  W32((uint32_t)(ebp+0xfffffe68u), rt_u32f((float)y3)); (void)0;
  // 0x63d41f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d420: fld1 
  y3=(1.0);
  // 0x63d422: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d423: fstp dword ptr [ebp - 0x194]
  W32((uint32_t)(ebp+0xfffffe6cu), rt_u32f((float)y3)); (void)0;
  // 0x63d429: fldz 
  y3=(0.0);
  // 0x63d42b: fstp dword ptr [ebp - 0x190]
  W32((uint32_t)(ebp+0xfffffe70u), rt_u32f((float)y3)); (void)0;
  // 0x63d431: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d432: fldz 
  y3=(0.0);
  // 0x63d434: fstp dword ptr [ebp - 0x258]
  W32((uint32_t)(ebp+0xfffffda8u), rt_u32f((float)y3)); (void)0;
  // 0x63d43a: lea esi, [ebp - 0x198]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe68u));
  // 0x63d440: fld1 
  y3=(1.0);
  // 0x63d442: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d445: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d446: fstp dword ptr [ebp - 0x254]
  W32((uint32_t)(ebp+0xfffffdacu), rt_u32f((float)y3)); (void)0;
  // 0x63d44c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d44e: fstp dword ptr [ebp - 0x250]
  W32((uint32_t)(ebp+0xfffffdb0u), rt_u32f((float)y3)); (void)0;
  // 0x63d454: fldz 
  y3=(0.0);
  // 0x63d456: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d457: fstp dword ptr [ebp - 0x1b0]
  W32((uint32_t)(ebp+0xfffffe50u), rt_u32f((float)y3)); (void)0;
  // 0x63d45d: fld1 
  y3=(1.0);
  // 0x63d45f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d460: fstp dword ptr [ebp - 0x1ac]
  W32((uint32_t)(ebp+0xfffffe54u), rt_u32f((float)y3)); (void)0;
  // 0x63d466: fld1 
  y3=(1.0);
  // 0x63d468: fstp dword ptr [ebp - 0x1a8]
  W32((uint32_t)(ebp+0xfffffe58u), rt_u32f((float)y3)); (void)0;
  // 0x63d46e: lea esi, [ebp - 0x258]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffda8u));
  // 0x63d474: fldz 
  y3=(0.0);
  // 0x63d476: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d479: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d47a: fstp dword ptr [ebp - 0xd8]
  W32((uint32_t)(ebp+0xffffff28u), rt_u32f((float)y3)); (void)0;
  // 0x63d480: fld1 
  y3=(1.0);
  // 0x63d482: fstp dword ptr [ebp - 0xd4]
  W32((uint32_t)(ebp+0xffffff2cu), rt_u32f((float)y3)); (void)0;
  // 0x63d488: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d489: fldz 
  y3=(0.0);
  // 0x63d48b: fstp dword ptr [ebp - 0xd0]
  W32((uint32_t)(ebp+0xffffff30u), rt_u32f((float)y3)); (void)0;
  // 0x63d491: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d492: lea esi, [ebp - 0x1b0]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x63d498: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d49b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d49c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d49d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d49e: lea esi, [ebp - 0xd8]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff28u));
  // 0x63d4a4: jmp 0x63d60a
  goto L_0063d60a;
L_0063d4a9:;
  // 0x63d4a9: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d4ab: lea esi, [ebp - 0xe4]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x63d4b1: fstp dword ptr [ebp - 0xe4]
  W32((uint32_t)(ebp+0xffffff1cu), rt_u32f((float)y3)); (void)0;
  // 0x63d4b7: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d4ba: fldz 
  y3=(0.0);
  // 0x63d4bc: fstp dword ptr [ebp - 0xe0]
  W32((uint32_t)(ebp+0xffffff20u), rt_u32f((float)y3)); (void)0;
  // 0x63d4c2: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d4c4: fstp dword ptr [ebp - 0xdc]
  W32((uint32_t)(ebp+0xffffff24u), rt_u32f((float)y3)); (void)0;
  // 0x63d4ca: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d4cb: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d4cd: fstp dword ptr [ebp - 0xfc]
  W32((uint32_t)(ebp+0xffffff04u), rt_u32f((float)y3)); (void)0;
  // 0x63d4d3: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d4d4: fldz 
  y3=(0.0);
  // 0x63d4d6: fstp dword ptr [ebp - 0xf8]
  W32((uint32_t)(ebp+0xffffff08u), rt_u32f((float)y3)); (void)0;
  // 0x63d4dc: fld1 
  y3=(1.0);
  // 0x63d4de: fstp dword ptr [ebp - 0xf4]
  W32((uint32_t)(ebp+0xffffff0cu), rt_u32f((float)y3)); (void)0;
  // 0x63d4e4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d4e5: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d4e7: fstp dword ptr [ebp - 0x114]
  W32((uint32_t)(ebp+0xfffffeecu), rt_u32f((float)y3)); (void)0;
  // 0x63d4ed: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d4ef: fstp dword ptr [ebp - 0x110]
  W32((uint32_t)(ebp+0xfffffef0u), rt_u32f((float)y3)); (void)0;
  // 0x63d4f5: lea esi, [ebp - 0xfc]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff04u));
  // 0x63d4fb: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d4fe: fldz 
  y3=(0.0);
  // 0x63d500: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d501: fstp dword ptr [ebp - 0x10c]
  W32((uint32_t)(ebp+0xfffffef4u), rt_u32f((float)y3)); (void)0;
  // 0x63d507: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d509: fstp dword ptr [ebp - 0x12c]
  W32((uint32_t)(ebp+0xfffffed4u), rt_u32f((float)y3)); (void)0;
  // 0x63d50f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d510: fld1 
  y3=(1.0);
  // 0x63d512: fstp dword ptr [ebp - 0x128]
  W32((uint32_t)(ebp+0xfffffed8u), rt_u32f((float)y3)); (void)0;
  // 0x63d518: fldz 
  y3=(0.0);
  // 0x63d51a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d51b: fstp dword ptr [ebp - 0x124]
  W32((uint32_t)(ebp+0xfffffedcu), rt_u32f((float)y3)); (void)0;
  // 0x63d521: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d523: fstp dword ptr [ebp - 0x144]
  W32((uint32_t)(ebp+0xfffffebcu), rt_u32f((float)y3)); (void)0;
  // 0x63d529: lea esi, [ebp - 0x114]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffeecu));
  // 0x63d52f: fldz 
  y3=(0.0);
  // 0x63d531: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d534: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d535: fstp dword ptr [ebp - 0x140]
  W32((uint32_t)(ebp+0xfffffec0u), rt_u32f((float)y3)); (void)0;
  // 0x63d53b: fldz 
  y3=(0.0);
  // 0x63d53d: fstp dword ptr [ebp - 0x13c]
  W32((uint32_t)(ebp+0xfffffec4u), rt_u32f((float)y3)); (void)0;
  // 0x63d543: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d544: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d545: lea esi, [ebp - 0x12c]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffed4u));
  // 0x63d54b: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d54e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d54f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d550: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d551: lea esi, [ebp - 0x144]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffebcu));
  // 0x63d557: jmp 0x63d60a
  goto L_0063d60a;
L_0063d55c:;
  // 0x63d55c: fld1 
  y3=(1.0);
  // 0x63d55e: lea esi, [ebp - 0x15c]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffea4u));
  // 0x63d564: fstp dword ptr [ebp - 0x15c]
  W32((uint32_t)(ebp+0xfffffea4u), rt_u32f((float)y3)); (void)0;
  // 0x63d56a: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x63d56d: fldz 
  y3=(0.0);
  // 0x63d56f: fstp dword ptr [ebp - 0x158]
  W32((uint32_t)(ebp+0xfffffea8u), rt_u32f((float)y3)); (void)0;
  // 0x63d575: fld1 
  y3=(1.0);
  // 0x63d577: fstp dword ptr [ebp - 0x154]
  W32((uint32_t)(ebp+0xfffffeacu), rt_u32f((float)y3)); (void)0;
  // 0x63d57d: fld1 
  y3=(1.0);
  // 0x63d57f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d580: fstp dword ptr [ebp - 0x174]
  W32((uint32_t)(ebp+0xfffffe8cu), rt_u32f((float)y3)); (void)0;
  // 0x63d586: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d587: fldz 
  y3=(0.0);
  // 0x63d589: fstp dword ptr [ebp - 0x170]
  W32((uint32_t)(ebp+0xfffffe90u), rt_u32f((float)y3)); (void)0;
  // 0x63d58f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d591: fstp dword ptr [ebp - 0x16c]
  W32((uint32_t)(ebp+0xfffffe94u), rt_u32f((float)y3)); (void)0;
  // 0x63d597: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d598: fld1 
  y3=(1.0);
  // 0x63d59a: fstp dword ptr [ebp - 0x18c]
  W32((uint32_t)(ebp+0xfffffe74u), rt_u32f((float)y3)); (void)0;
  // 0x63d5a0: lea esi, [ebp - 0x174]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe8cu));
  // 0x63d5a6: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63d5a8: fstp dword ptr [ebp - 0x188]
  W32((uint32_t)(ebp+0xfffffe78u), rt_u32f((float)y3)); (void)0;
  // 0x63d5ae: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63d5b1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5b2: fldz 
  y3=(0.0);
  // 0x63d5b4: fstp dword ptr [ebp - 0x184]
  W32((uint32_t)(ebp+0xfffffe7cu), rt_u32f((float)y3)); (void)0;
  // 0x63d5ba: fld1 
  y3=(1.0);
  // 0x63d5bc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5bd: fstp dword ptr [ebp - 0x1a4]
  W32((uint32_t)(ebp+0xfffffe5cu), rt_u32f((float)y3)); (void)0;
  // 0x63d5c3: fld1 
  y3=(1.0);
  // 0x63d5c5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5c6: fstp dword ptr [ebp - 0x1a0]
  W32((uint32_t)(ebp+0xfffffe60u), rt_u32f((float)y3)); (void)0;
  // 0x63d5cc: fldz 
  y3=(0.0);
  // 0x63d5ce: fstp dword ptr [ebp - 0x19c]
  W32((uint32_t)(ebp+0xfffffe64u), rt_u32f((float)y3)); (void)0;
  // 0x63d5d4: lea esi, [ebp - 0x18c]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe74u));
  // 0x63d5da: fld1 
  y3=(1.0);
  // 0x63d5dc: lea edi, [ebp + 0x44]
  edi=(uint32_t)((uint32_t)(ebp+0x44u));
  // 0x63d5df: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5e0: fstp dword ptr [ebp - 0x1bc]
  W32((uint32_t)(ebp+0xfffffe44u), rt_u32f((float)y3)); (void)0;
  // 0x63d5e6: fldz 
  y3=(0.0);
  // 0x63d5e8: fstp dword ptr [ebp - 0x1b8]
  W32((uint32_t)(ebp+0xfffffe48u), rt_u32f((float)y3)); (void)0;
  // 0x63d5ee: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5ef: fldz 
  y3=(0.0);
  // 0x63d5f1: fstp dword ptr [ebp - 0x1b4]
  W32((uint32_t)(ebp+0xfffffe4cu), rt_u32f((float)y3)); (void)0;
  // 0x63d5f7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d5f8: lea esi, [ebp - 0x1a4]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe5cu));
  // 0x63d5fe: lea edi, [ebp + 8]
  edi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63d601: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d602: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d603: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d604: lea esi, [ebp - 0x1bc]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe44u));
L_0063d60a:;
  // 0x63d60a: lea edi, [ebp - 0x2c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x63d60d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d60e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63d60f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_0063d610:;
  // 0x63d610: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63d613: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d614: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d615: je 0x63d7ce
  if (zf) goto L_0063d7ce;
  // 0x63d61b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d61c: je 0x63d707
  if (zf) goto L_0063d707;
  // 0x63d622: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d623: jne 0x63d7e8
  if (!zf) goto L_0063d7e8;
  // 0x63d629: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63d62c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63d62e: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x63d631: je 0x63d697
  if ((fa==fb)) goto L_0063d697;
  // 0x63d633: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d634: jne 0x63d7e8
  if (!zf) goto L_0063d7e8;
  // 0x63d63a: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d63d: je 0x63d69e
  if ((fa==fb)) goto L_0063d69e;
  // 0x63d63f: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x63d642: mov dword ptr [ebp + 0x64], 4
  W32((uint32_t)(ebp+0x64u),0x4u);
  // 0x63d649: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d64b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d64d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d650: je 0x63d655
  if ((fr==0)) goto L_0063d655;
  // 0x63d652: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
L_0063d655:;
  // 0x63d655: fld dword ptr [ebp + 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63d658: mov dword ptr [ebp + 0x74], 0xc
  W32((uint32_t)(ebp+0x74u),0xcu);
  // 0x63d65f: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d661: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d663: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d666: je 0x63d66f
  if ((fr==0)) goto L_0063d66f;
  // 0x63d668: mov dword ptr [ebp + 0x74], 0x10
  W32((uint32_t)(ebp+0x74u),0x10u);
L_0063d66f:;
  // 0x63d66f: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x63d672: mov dword ptr [ebp + 0x60], 4
  W32((uint32_t)(ebp+0x60u),0x4u);
  // 0x63d679: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d67b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d67d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d680: je 0x63d685
  if ((fr==0)) goto L_0063d685;
  // 0x63d682: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
L_0063d685:;
  // 0x63d685: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63d688: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x63d68a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63d68c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d68f: jne 0x63d76a
  if ((fr!=0)) goto L_0063d76a;
  // 0x63d695: jmp 0x63d6fb
  goto L_0063d6fb;
L_0063d697:;
  // 0x63d697: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63d699: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63d69a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d69c: jne 0x63d6b1
  if ((fa!=fb)) goto L_0063d6b1;
L_0063d69e:;
  // 0x63d69e: fstp st(0)
  y2=y2; (void)0;
  // 0x63d6a0: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
  // 0x63d6a3: mov dword ptr [ebp + 0x74], edx
  W32((uint32_t)(ebp+0x74u),edx);
  // 0x63d6a6: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x63d6a9: mov dword ptr [ebp + 0x70], edx
  W32((uint32_t)(ebp+0x70u),edx);
  // 0x63d6ac: jmp 0x63df18
  goto L_0063df18;
L_0063d6b1:;
  // 0x63d6b1: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x63d6b4: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x63d6b7: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d6b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d6bb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d6be: jnp 0x63d6c3
  if (!pf) goto L_0063d6c3;
  // 0x63d6c0: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
L_0063d6c3:;
  // 0x63d6c3: fld dword ptr [ebp + 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63d6c6: mov dword ptr [ebp + 0x74], 0xc
  W32((uint32_t)(ebp+0x74u),0xcu);
  // 0x63d6cd: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d6cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d6d1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d6d4: jnp 0x63d6dd
  if (!pf) goto L_0063d6dd;
  // 0x63d6d6: mov dword ptr [ebp + 0x74], 0x10
  W32((uint32_t)(ebp+0x74u),0x10u);
L_0063d6dd:;
  // 0x63d6dd: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x63d6e0: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63d6e3: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d6e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d6e7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d6ea: jnp 0x63d6ef
  if (!pf) goto L_0063d6ef;
  // 0x63d6ec: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
L_0063d6ef:;
  // 0x63d6ef: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63d6f2: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x63d6f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63d6f6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d6f9: jp 0x63d76a
  if (pf) goto L_0063d76a;
L_0063d6fb:;
  // 0x63d6fb: mov dword ptr [ebp + 0x70], 0xc
  W32((uint32_t)(ebp+0x70u),0xcu);
  // 0x63d702: jmp 0x63d7ea
  goto L_0063d7ea;
L_0063d707:;
  // 0x63d707: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63d70a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63d70c: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x63d70f: je 0x63d773
  if ((fa==fb)) goto L_0063d773;
  // 0x63d711: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d712: jne 0x63d7e8
  if (!zf) goto L_0063d7e8;
  // 0x63d718: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x63d71b: mov dword ptr [ebp + 0x64], 7
  W32((uint32_t)(ebp+0x64u),0x7u);
  // 0x63d722: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d724: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d726: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d729: je 0x63d72e
  if ((fr==0)) goto L_0063d72e;
  // 0x63d72b: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
L_0063d72e:;
  // 0x63d72e: fld dword ptr [ebp + 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63d731: mov dword ptr [ebp + 0x74], 9
  W32((uint32_t)(ebp+0x74u),0x9u);
  // 0x63d738: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d73a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d73c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d73f: je 0x63d748
  if ((fr==0)) goto L_0063d748;
  // 0x63d741: mov dword ptr [ebp + 0x74], 0x10
  W32((uint32_t)(ebp+0x74u),0x10u);
L_0063d748:;
  // 0x63d748: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x63d74b: mov dword ptr [ebp + 0x60], 7
  W32((uint32_t)(ebp+0x60u),0x7u);
  // 0x63d752: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d754: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d756: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d759: je 0x63d75e
  if ((fr==0)) goto L_0063d75e;
  // 0x63d75b: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
L_0063d75e:;
  // 0x63d75e: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63d761: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x63d763: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63d765: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d768: je 0x63d7c5
  if ((fr==0)) goto L_0063d7c5;
L_0063d76a:;
  // 0x63d76a: mov dword ptr [ebp + 0x70], 0x10
  W32((uint32_t)(ebp+0x70u),0x10u);
  // 0x63d771: jmp 0x63d7ea
  goto L_0063d7ea;
L_0063d773:;
  // 0x63d773: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x63d776: mov dword ptr [ebp + 0x64], 7
  W32((uint32_t)(ebp+0x64u),0x7u);
  // 0x63d77d: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d77f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d781: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d784: jnp 0x63d789
  if (!pf) goto L_0063d789;
  // 0x63d786: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
L_0063d789:;
  // 0x63d789: fld dword ptr [ebp + 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63d78c: mov dword ptr [ebp + 0x74], 9
  W32((uint32_t)(ebp+0x74u),0x9u);
  // 0x63d793: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d795: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d797: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d79a: jnp 0x63d7a3
  if (!pf) goto L_0063d7a3;
  // 0x63d79c: mov dword ptr [ebp + 0x74], 0x10
  W32((uint32_t)(ebp+0x74u),0x10u);
L_0063d7a3:;
  // 0x63d7a3: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x63d7a6: mov dword ptr [ebp + 0x60], 7
  W32((uint32_t)(ebp+0x60u),0x7u);
  // 0x63d7ad: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x63d7af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63d7b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d7b4: jnp 0x63d7b9
  if (!pf) goto L_0063d7b9;
  // 0x63d7b6: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
L_0063d7b9:;
  // 0x63d7b9: fld dword ptr [ebp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63d7bc: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x63d7be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63d7c0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63d7c3: jp 0x63d76a
  if (pf) goto L_0063d76a;
L_0063d7c5:;
  // 0x63d7c5: mov dword ptr [ebp + 0x70], 9
  W32((uint32_t)(ebp+0x70u),0x9u);
  // 0x63d7cc: jmp 0x63d7ea
  goto L_0063d7ea;
L_0063d7ce:;
  // 0x63d7ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d7d0: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d7d3: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x63d7d6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63d7d8: mov dword ptr [ebp + 0x64], edx
  W32((uint32_t)(ebp+0x64u),edx);
  // 0x63d7db: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x63d7de: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x63d7e1: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x63d7e2: mov dword ptr [ebp + 0x74], eax
  W32((uint32_t)(ebp+0x74u),eax);
  // 0x63d7e5: mov dword ptr [ebp + 0x70], eax
  W32((uint32_t)(ebp+0x70u),eax);
L_0063d7e8:;
  // 0x63d7e8: fstp st(0)
  y2=y2; (void)0;
L_0063d7ea:;
  // 0x63d7ea: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63d7ed: cmp dword ptr [ebp + 0x60], eax
  { uint32_t a=R32((uint32_t)(ebp+0x60u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d7f0: je 0x63df18
  if ((fa==fb)) goto L_0063df18;
  // 0x63d7f6: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x63d7f9: cmp eax, dword ptr [ebp + 0x74]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d7fc: je 0x63df18
  if ((fa==fb)) goto L_0063df18;
  // 0x63d802: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x63d805: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63d807: je 0x63dc6a
  if ((fa==fb)) goto L_0063dc6a;
  // 0x63d80d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d80e: jne 0x63df18
  if (!zf) goto L_0063df18;
  // 0x63d814: cmp dword ptr [ebp + 0x50], edx
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d817: jbe 0x63dc40
  if ((fa<=fb)) goto L_0063dc40;
  // 0x63d81d: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x63d820: shr dword ptr [ebp + 0x74], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0x74u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x74u),r); } }
  // 0x63d823: fsub dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y2=y2-v; }
  // 0x63d826: mov dword ptr [ebp + 0x14], edx
  W32((uint32_t)(ebp+0x14u),edx);
  // 0x63d829: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x63d82c: fld dword ptr [ebp]
  y2=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x63d82f: fsub dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2-v; }
  // 0x63d832: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x63d835: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63d838: fsub dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2-v; }
  // 0x63d83b: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y2)); (void)0;
  // 0x63d83e: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x63d841: fsub dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y2=y2-v; }
  // 0x63d844: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x63d847: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x63d84a: fsub dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y2=y2-v; }
  // 0x63d84d: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x63d850: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63d853: fsub dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y2=y2-v; }
  // 0x63d856: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
L_0063d859:;
  // 0x63d859: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x63d85c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63d85e: je 0x63d913
  if ((fa==fb)) goto L_0063d913;
  // 0x63d864: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d865: je 0x63d8d0
  if (zf) goto L_0063d8d0;
  // 0x63d867: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d868: je 0x63d89f
  if (zf) goto L_0063d89f;
  // 0x63d86a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d86b: jne 0x63d94b
  if (!zf) goto L_0063d94b;
  // 0x63d871: fldz 
  y2=(0.0);
  // 0x63d873: fstp dword ptr [ebp - 0x6c]
  W32((uint32_t)(ebp+0xffffff94u), rt_u32f((float)y2)); (void)0;
  // 0x63d876: mov eax, dword ptr [ebp - 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff94u)));
  // 0x63d879: fld1 
  y2=(1.0);
  // 0x63d87b: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y2)); (void)0;
  // 0x63d87e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x63d881: fldz 
  y2=(0.0);
  // 0x63d883: mov eax, dword ptr [ebp - 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x63d886: fstp dword ptr [ebp - 0x74]
  W32((uint32_t)(ebp+0xffffff8cu), rt_u32f((float)y2)); (void)0;
  // 0x63d889: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x63d88c: fldz 
  y2=(0.0);
  // 0x63d88e: mov eax, dword ptr [ebp - 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff8cu)));
  // 0x63d891: fstp dword ptr [ebp - 0x70]
  W32((uint32_t)(ebp+0xffffff90u), rt_u32f((float)y2)); (void)0;
  // 0x63d894: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63d897: mov eax, dword ptr [ebp - 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x63d89a: jmp 0x63d948
  goto L_0063d948;
L_0063d89f:;
  // 0x63d89f: fld1 
  y2=(1.0);
  // 0x63d8a1: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y2)); (void)0;
  // 0x63d8a7: mov eax, dword ptr [ebp - 0x84]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x63d8ad: fld1 
  y2=(1.0);
  // 0x63d8af: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y2)); (void)0;
  // 0x63d8b2: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x63d8b5: fldz 
  y2=(0.0);
  // 0x63d8b7: mov eax, dword ptr [ebp - 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x63d8ba: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y2)); (void)0;
  // 0x63d8bd: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x63d8c0: fld1 
  y2=(1.0);
  // 0x63d8c2: mov eax, dword ptr [ebp - 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x63d8c5: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x63d8c8: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63d8cb: mov eax, dword ptr [ebp - 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x63d8ce: jmp 0x63d948
  goto L_0063d948;
L_0063d8d0:;
  // 0x63d8d0: fld1 
  y2=(1.0);
  // 0x63d8d2: fstp dword ptr [ebp - 0xa0]
  W32((uint32_t)(ebp+0xffffff60u), rt_u32f((float)y2)); (void)0;
  // 0x63d8d8: mov eax, dword ptr [ebp - 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff60u)));
  // 0x63d8de: fldz 
  y2=(0.0);
  // 0x63d8e0: fstp dword ptr [ebp - 0x9c]
  W32((uint32_t)(ebp+0xffffff64u), rt_u32f((float)y2)); (void)0;
  // 0x63d8e6: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x63d8e9: fld1 
  y2=(1.0);
  // 0x63d8eb: mov eax, dword ptr [ebp - 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff64u)));
  // 0x63d8f1: fstp dword ptr [ebp - 0xac]
  W32((uint32_t)(ebp+0xffffff54u), rt_u32f((float)y2)); (void)0;
  // 0x63d8f7: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x63d8fa: fld1 
  y2=(1.0);
  // 0x63d8fc: mov eax, dword ptr [ebp - 0xac]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff54u)));
  // 0x63d902: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)y2)); (void)0;
  // 0x63d908: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63d90b: mov eax, dword ptr [ebp - 0xa8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff58u)));
  // 0x63d911: jmp 0x63d948
  goto L_0063d948;
L_0063d913:;
  // 0x63d913: fldz 
  y2=(0.0);
  // 0x63d915: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y2)); (void)0;
  // 0x63d91b: mov eax, dword ptr [ebp - 0x98]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff68u)));
  // 0x63d921: fldz 
  y2=(0.0);
  // 0x63d923: fstp dword ptr [ebp - 0x94]
  W32((uint32_t)(ebp+0xffffff6cu), rt_u32f((float)y2)); (void)0;
  // 0x63d929: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x63d92c: fld1 
  y2=(1.0);
  // 0x63d92e: mov eax, dword ptr [ebp - 0x94]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff6cu)));
  // 0x63d934: fstp dword ptr [ebp - 0x7c]
  W32((uint32_t)(ebp+0xffffff84u), rt_u32f((float)y2)); (void)0;
  // 0x63d937: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x63d93a: fldz 
  y2=(0.0);
  // 0x63d93c: mov eax, dword ptr [ebp - 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x63d93f: fstp dword ptr [ebp - 0x78]
  W32((uint32_t)(ebp+0xffffff88u), rt_u32f((float)y2)); (void)0;
  // 0x63d942: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63d945: mov eax, dword ptr [ebp - 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
L_0063d948:;
  // 0x63d948: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0063d94b:;
  // 0x63d94b: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x63d94e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63d950: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y2=y2-v; }
  // 0x63d953: fstp dword ptr [ebp - 0xa4]
  W32((uint32_t)(ebp+0xffffff5cu), rt_u32f((float)y2)); (void)0;
  // 0x63d959: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63d95c: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2-v; }
  // 0x63d95f: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
L_0063d962:;
  // 0x63d962: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63d964: mov dword ptr [ebp + 0x30], ebx
  W32((uint32_t)(ebp+0x30u),ebx);
  // 0x63d967: fild dword ptr [ebp + 0x30]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x30u)));
  // 0x63d96a: jge 0x63d972
  if ((!((fr>>31)&1u))) goto L_0063d972;
  // 0x63d96c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0063d972:;
  // 0x63d972: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x63d978: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63d97b: fld dword ptr [ebp - 0xa4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffff5cu))));
  // 0x63d981: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63d983: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63d985: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63d987: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y3=y3+v; }
  // 0x63d98a: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x63d98d: fld dword ptr [ebp - 0x44]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x63d990: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63d992: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3+v; }
  // 0x63d995: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x63d998: fstp st(0)
  y2=y2; (void)0;
  // 0x63d99a: jbe 0x63db02
  if ((fa<=fb)) goto L_0063db02;
  // 0x63d9a0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63d9a1: fstp st(0)
  y1=y1; (void)0;
  // 0x63d9a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63d9a5: mov dword ptr [ebp + 0x30], eax
  W32((uint32_t)(ebp+0x30u),eax);
  // 0x63d9a8: fild dword ptr [ebp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x30u)));
  // 0x63d9ab: jge 0x63d9b3
  if ((!((fr>>31)&1u))) goto L_0063d9b3;
  // 0x63d9ad: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0063d9b3:;
  // 0x63d9b3: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x63d9b6: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63d9bc: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x63d9bf: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x63d9c2: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63d9c8: fsub dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y1=y1-v; }
  // 0x63d9cb: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
L_0063d9ce:;
  // 0x63d9ce: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63d9d0: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x63d9d3: fild dword ptr [ebp - 0x38]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x63d9d6: jge 0x63d9de
  if ((!((fr>>31)&1u))) goto L_0063d9de;
  // 0x63d9d8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0063d9de:;
  // 0x63d9de: fdiv dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1/v; }
  // 0x63d9e1: lea eax, [ebp - 0x1ec]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe14u));
  // 0x63d9e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63d9e8: lea eax, [ebp - 0x270]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffd90u));
  // 0x63d9ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63d9ef: fld dword ptr [0x69ecd0]
  y2=((double)rt_f32(R32((uint32_t)(0x69ecd0u))));
  // 0x63d9f5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63d9f7: fst dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2));
  // 0x63d9fa: fmul dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y2=y2*v; }
  // 0x63d9fd: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y2=y2+v; }
  // 0x63da00: fld dword ptr [ebp - 0x38]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x63da03: fmul dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y3=y3*v; }
  // 0x63da06: fadd dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y3=y3+v; }
  // 0x63da09: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x63da0c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x63da0e: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y4=y4+v; }
  // 0x63da11: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y4)); (void)0;
  // 0x63da14: fld dword ptr [ebp - 0x20]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x63da17: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x63da19: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y4=y4+v; }
  // 0x63da1c: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y4)); (void)0;
  // 0x63da1f: fld dword ptr [ebp - 0x30]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x63da22: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x63da24: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y4=y4+v; }
  // 0x63da27: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y4)); (void)0;
  // 0x63da2a: fld dword ptr [ebp - 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x63da2d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x63da2f: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y4=y4+v; }
  // 0x63da32: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y4)); (void)0;
  // 0x63da35: fld dword ptr [ebp - 0x14]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63da38: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x63da3a: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y4=y4+v; }
  // 0x63da3d: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y4)); (void)0;
  // 0x63da40: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x63da43: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x63da45: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y4=y4+v; }
  // 0x63da48: fstp st(2)
  y2=y4; (void)0;
  // 0x63da4a: fstp st(0)
  y3=y3; (void)0;
  // 0x63da4c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63da4e: fmul dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y3=y3*v; }
  // 0x63da51: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y3=y3+v; }
  // 0x63da54: fstp dword ptr [ebp - 0xb4]
  W32((uint32_t)(ebp+0xffffff4cu), rt_u32f((float)y3)); (void)0;
  // 0x63da5a: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63da5c: fmul dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y3=y3*v; }
  // 0x63da5f: fadd dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y3=y3+v; }
  // 0x63da62: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)y3)); (void)0;
  // 0x63da68: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x63da6b: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x63da6e: fstp dword ptr [ebp - 0x1d4]
  W32((uint32_t)(ebp+0xfffffe2cu), rt_u32f((float)y3)); (void)0;
  // 0x63da74: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x63da77: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y3=y3+v; }
  // 0x63da7a: fstp dword ptr [ebp - 0x1d0]
  W32((uint32_t)(ebp+0xfffffe30u), rt_u32f((float)y3)); (void)0;
  // 0x63da80: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y2=y2+v; }
  // 0x63da83: fstp st(1)
  y1=y2; (void)0;
  // 0x63da85: fld dword ptr [ebp - 0x1d4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffe2cu))));
  // 0x63da8b: fsub dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y2=y2-v; }
  // 0x63da8e: fstp dword ptr [ebp - 0x1ec]
  W32((uint32_t)(ebp+0xfffffe14u), rt_u32f((float)y2)); (void)0;
  // 0x63da94: fld dword ptr [ebp - 0x1d0]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffe30u))));
  // 0x63da9a: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2-v; }
  // 0x63da9d: fstp dword ptr [ebp - 0x1e8]
  W32((uint32_t)(ebp+0xfffffe18u), rt_u32f((float)y2)); (void)0;
  // 0x63daa3: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1-v; }
  // 0x63daa6: fstp dword ptr [ebp - 0x1e4]
  W32((uint32_t)(ebp+0xfffffe1cu), rt_u32f((float)y1)); (void)0;
  // 0x63daac: call 0x62a5f0
  esp-=4; W32(esp,0x63dab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63dab1: push dword ptr [ebp + 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0x5cu)); esp-=4; W32(esp,v); }
  // 0x63dab4: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63dab7: push dword ptr [ebp + 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0x58u)); esp-=4; W32(esp,v); }
  // 0x63daba: lea eax, [ebp - 0x270]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffd90u));
  // 0x63dac0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dac1: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x63dac4: call 0x63d021
  esp-=4; W32(esp,0x63dac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063d021(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63dac9: fld1 
  y1=(1.0);
  // 0x63dacb: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63dace: fsub dword ptr [ebp - 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff4cu))); y1=y1-v; }
  // 0x63dad4: or dword ptr [eax + 0xc], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0xcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
  // 0x63dad8: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63dadb: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x63dade: fld1 
  y1=(1.0);
  // 0x63dae0: fsub dword ptr [ebp - 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff50u))); y1=y1-v; }
  // 0x63dae6: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63dae9: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x63daec: add dword ptr [ebp + 0x6c], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x6cu),r); }
  // 0x63daf0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63daf1: cmp esi, dword ptr [ebp + 0x74]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63daf4: jb 0x63d9ce
  if ((fa<fb)) goto L_0063d9ce;
  // 0x63dafa: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x63db00: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0063db02:;
  // 0x63db02: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x63db05: mov edi, dword ptr [ebp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63db08: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y2=y2*v; }
  // 0x63db0b: lea esi, [ebp - 0x204]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdfcu));
  // 0x63db11: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y2=y2+v; }
  // 0x63db14: fld dword ptr [ebp - 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x63db17: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y3=y3*v; }
  // 0x63db1a: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y3=y3+v; }
  // 0x63db1d: fld dword ptr [ebp - 0x30]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x63db20: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y4=y4*v; }
  // 0x63db23: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y4=y4+v; }
  // 0x63db26: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y4)); (void)0;
  // 0x63db29: fld dword ptr [ebp - 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x63db2c: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y4=y4*v; }
  // 0x63db2f: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y4=y4+v; }
  // 0x63db32: fld dword ptr [ebp - 0x14]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63db35: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y5=y5*v; }
  // 0x63db38: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y5=y5+v; }
  // 0x63db3b: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y5)); (void)0;
  // 0x63db3e: fld dword ptr [ebp - 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x63db41: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y5=y5*v; }
  // 0x63db44: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y5=y5+v; }
  // 0x63db47: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y5)); (void)0;
  // 0x63db4a: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x63db4c: fstp dword ptr [ebp - 0x288]
  W32((uint32_t)(ebp+0xfffffd78u), rt_u32f((float)y4)); (void)0;
  // 0x63db52: fld dword ptr [ebp - 0x58]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x63db55: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x63db57: fstp st(2)
  y2=y4; (void)0;
  // 0x63db59: fstp st(0)
  y3=y3; (void)0;
  // 0x63db5b: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x63db5e: fadd dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); y3=y3+v; }
  // 0x63db61: fld dword ptr [ebp - 0x288]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffd78u))));
  // 0x63db67: fsub dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y4=y4-v; }
  // 0x63db6a: fstp dword ptr [ebp - 0x204]
  W32((uint32_t)(ebp+0xfffffdfcu), rt_u32f((float)y4)); (void)0;
  // 0x63db70: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63db72: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y4=y4-v; }
  // 0x63db75: fstp dword ptr [ebp - 0x200]
  W32((uint32_t)(ebp+0xfffffe00u), rt_u32f((float)y4)); (void)0;
  // 0x63db7b: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y3=y3-v; }
  // 0x63db7e: fstp dword ptr [ebp - 0x1fc]
  W32((uint32_t)(ebp+0xfffffe04u), rt_u32f((float)y3)); (void)0;
  // 0x63db84: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63db85: fstp st(0)
  y2=y2; (void)0;
  // 0x63db87: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63db8d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63db8e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63db8f: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63db92: or dword ptr [eax + 0xc], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0xcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
  // 0x63db96: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63db99: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x63db9c: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63db9f: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x63dba5: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x63dba8: add dword ptr [ebp + 0x6c], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x6cu),r); }
  // 0x63dbac: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63dbad: cmp ebx, dword ptr [ebp + 0x70]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dbb0: jbe 0x63d962
  if ((fa<=fb)) goto L_0063d962;
  // 0x63dbb6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63dbb8: cmp dword ptr [ebp + 0x70], edx
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dbbb: jbe 0x63dc33
  if ((fa<=fb)) goto L_0063dc33;
L_0063dbbd:;
  // 0x63dbbd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63dbbf: cmp dword ptr [ebp + 0x74], edx
  { uint32_t a=R32((uint32_t)(ebp+0x74u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dbc2: jbe 0x63dc2b
  if ((fa<=fb)) goto L_0063dc2b;
  // 0x63dbc4: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63dbc7: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63dbca: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63dbcb: imul eax, dword ptr [ebp + 0x14]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63dbcf: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63dbd1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63dbd2: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
L_0063dbd5:;
  // 0x63dbd5: mov edi, dword ptr [ebp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dbd8: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x63dbdb: add ecx, dword ptr [ebp + 0x54]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63dbde: mov word ptr [edi], cx
  W16((uint32_t)(edi),(ecx&0xffffu));
  // 0x63dbe1: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dbe4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63dbe6: mov di, word ptr [ecx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x63dbe9: add di, word ptr [ebp + 0x74]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63dbed: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63dbee: mov word ptr [ecx + 2], di
  W16((uint32_t)(ecx+0x2u),(edi&0xffffu));
  // 0x63dbf2: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dbf5: mov di, word ptr [ecx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x63dbf8: inc di
  { uint32_t r=((edi&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63dbfa: mov word ptr [ecx + 4], di
  W16((uint32_t)(ecx+0x4u),(edi&0xffffu));
  // 0x63dbfe: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dc01: mov di, word ptr [ecx + 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x63dc05: mov word ptr [ecx + 6], di
  W16((uint32_t)(ecx+0x6u),(edi&0xffffu));
  // 0x63dc09: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dc0c: mov di, word ptr [ecx + 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x63dc10: mov word ptr [ecx + 8], di
  W16((uint32_t)(ecx+0x8u),(edi&0xffffu));
  // 0x63dc14: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dc17: mov di, word ptr [ecx + 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x63dc1b: inc di
  { uint32_t r=((edi&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63dc1d: mov word ptr [ecx + 0xa], di
  W16((uint32_t)(ecx+0xau),(edi&0xffffu));
  // 0x63dc21: add dword ptr [ebp + 0x68], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x63dc25: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63dc26: cmp edx, dword ptr [ebp + 0x74]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dc29: jb 0x63dbd5
  if ((fa<fb)) goto L_0063dbd5;
L_0063dc2b:;
  // 0x63dc2b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63dc2c: cmp esi, dword ptr [ebp + 0x70]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dc2f: jb 0x63dbbd
  if ((fa<fb)) goto L_0063dbbd;
  // 0x63dc31: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0063dc33:;
  // 0x63dc33: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x63dc36: cmp dword ptr [ebp + 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dc3a: jb 0x63d859
  if ((fa<fb)) goto L_0063d859;
L_0063dc40:;
  // 0x63dc40: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63dc43: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63dc46: lea esi, [eax*4 + 4]
  esi=(uint32_t)((uint32_t)(eax*4u+0x4u));
  // 0x63dc4d: lea edi, [ecx + 1]
  edi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x63dc50: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63dc53: add dword ptr [ebp + 0x54], esi
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x54u),r); }
  // 0x63dc56: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63dc59: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x63dc5c: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x63dc5f: lea eax, [ecx + eax*8]
  eax=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x63dc62: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x63dc65: jmp 0x63df18
  goto L_0063df18;
L_0063dc6a:;
  // 0x63dc6a: cmp dword ptr [ebp + 0x50], edx
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dc6d: jbe 0x63deea
  if ((fa<=fb)) goto L_0063deea;
  // 0x63dc73: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63dc76: cmp eax, dword ptr [ebp + 0x70]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dc79: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x63dc7b: ja 0x63de6b
  if ((fa>fb)) goto L_0063de6b;
  // 0x63dc81: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x63dc84: fsub dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y2=y2-v; }
  // 0x63dc87: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x63dc8a: fld dword ptr [ebp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x63dc8d: fsub dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y2=y2-v; }
  // 0x63dc90: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x63dc93: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x63dc96: fsub dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y2=y2-v; }
  // 0x63dc99: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
L_0063dc9c:;
  // 0x63dc9c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63dc9e: mov dword ptr [ebp + 0x30], edi
  W32((uint32_t)(ebp+0x30u),edi);
  // 0x63dca1: fild dword ptr [ebp + 0x30]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x30u)));
  // 0x63dca4: jge 0x63dcac
  if ((!((fr>>31)&1u))) goto L_0063dcac;
  // 0x63dca6: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0063dcac:;
  // 0x63dcac: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x63dcb2: mov esi, dword ptr [ebp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x63dcb5: cmp esi, dword ptr [ebp + 0x74]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dcb8: fst dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y2));
  // 0x63dcbe: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x63dcc1: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63dcc3: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y3=y3+v; }
  // 0x63dcc6: fstp dword ptr [ebp - 0xc0]
  W32((uint32_t)(ebp+0xffffff40u), rt_u32f((float)y3)); (void)0;
  // 0x63dccc: fld dword ptr [ebp - 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63dccf: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63dcd1: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y3=y3+v; }
  // 0x63dcd4: fstp dword ptr [ebp - 0xbc]
  W32((uint32_t)(ebp+0xffffff44u), rt_u32f((float)y3)); (void)0;
  // 0x63dcda: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x63dcdd: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x63dcdf: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y3=y3+v; }
  // 0x63dce2: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)y3)); (void)0;
  // 0x63dce8: fstp st(0)
  y2=y2; (void)0;
  // 0x63dcea: ja 0x63de61
  if ((fa>fb)) goto L_0063de61;
  // 0x63dcf0: fstp st(0)
  y1=y1; (void)0;
  // 0x63dcf2: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x63dcf5: fsub dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y1=y1-v; }
  // 0x63dcf8: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x63dcfb: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x63dcfe: fsub dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y1=y1-v; }
  // 0x63dd01: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x63dd04: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x63dd07: fsub dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1-v; }
  // 0x63dd0a: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x63dd0d: fld1 
  y1=(1.0);
  // 0x63dd0f: fsub dword ptr [ebp - 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))); y1=y1-v; }
  // 0x63dd15: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
L_0063dd18:;
  // 0x63dd18: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63dd1a: mov dword ptr [ebp - 0x44], esi
  W32((uint32_t)(ebp+0xffffffbcu),esi);
  // 0x63dd1d: fild dword ptr [ebp - 0x44]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x63dd20: jge 0x63dd28
  if ((!((fr>>31)&1u))) goto L_0063dd28;
  // 0x63dd22: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0063dd28:;
  // 0x63dd28: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x63dd2e: lea eax, [ebp - 0x21c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffde4u));
  // 0x63dd34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dd35: lea eax, [ebp - 0x234]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffdccu));
  // 0x63dd3b: fst dword ptr [ebp - 0x8c]
  W32((uint32_t)(ebp+0xffffff74u), rt_u32f((float)y1));
  // 0x63dd41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dd42: fld dword ptr [ebp - 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x63dd45: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63dd47: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y2=y2+v; }
  // 0x63dd4a: fld dword ptr [ebp - 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x63dd4d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x63dd4f: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y3=y3+v; }
  // 0x63dd52: fld dword ptr [ebp - 0x30]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x63dd55: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x63dd57: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y4=y4+v; }
  // 0x63dd5a: fstp dword ptr [ebp - 0x274]
  W32((uint32_t)(ebp+0xfffffd8cu), rt_u32f((float)y4)); (void)0;
  // 0x63dd60: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63dd62: fadd dword ptr [ebp - 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff40u))); y4=y4+v; }
  // 0x63dd68: fstp dword ptr [ebp - 0x294]
  W32((uint32_t)(ebp+0xfffffd6cu), rt_u32f((float)y4)); (void)0;
  // 0x63dd6e: fadd dword ptr [ebp - 0xbc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff44u))); y3=y3+v; }
  // 0x63dd74: fstp st(2)
  y1=y3; (void)0;
  // 0x63dd76: fstp st(0)
  y2=y2; (void)0;
  // 0x63dd78: fld dword ptr [ebp - 0x274]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffd8cu))));
  // 0x63dd7e: fadd dword ptr [ebp - 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))); y2=y2+v; }
  // 0x63dd84: fld dword ptr [ebp - 0x294]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffd6cu))));
  // 0x63dd8a: fsub dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y3=y3-v; }
  // 0x63dd8d: fstp dword ptr [ebp - 0x21c]
  W32((uint32_t)(ebp+0xfffffde4u), rt_u32f((float)y3)); (void)0;
  // 0x63dd93: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63dd95: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y3=y3-v; }
  // 0x63dd98: fstp dword ptr [ebp - 0x218]
  W32((uint32_t)(ebp+0xfffffde8u), rt_u32f((float)y3)); (void)0;
  // 0x63dd9e: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2-v; }
  // 0x63dda1: fstp dword ptr [ebp - 0x214]
  W32((uint32_t)(ebp+0xfffffdecu), rt_u32f((float)y2)); (void)0;
  // 0x63dda7: fstp st(0)
  y1=y1; (void)0;
  // 0x63dda9: call 0x62a5f0
  esp-=4; W32(esp,0x63ddaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ddae: push dword ptr [ebp + 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0x5cu)); esp-=4; W32(esp,v); }
  // 0x63ddb1: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63ddb4: push dword ptr [ebp + 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0x58u)); esp-=4; W32(esp,v); }
  // 0x63ddb7: lea eax, [ebp - 0x234]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffdccu));
  // 0x63ddbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ddbe: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x63ddc1: call 0x63d021
  esp-=4; W32(esp,0x63ddc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063d021(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63ddc6: fld1 
  y1=(1.0);
  // 0x63ddc8: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63ddcb: fsub dword ptr [ebp - 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffff74u))); y1=y1-v; }
  // 0x63ddd1: or dword ptr [eax + 0xc], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0xcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
  // 0x63ddd5: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63ddd8: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x63dddb: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63ddde: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x63dde1: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x63dde4: fld dword ptr [ebp - 0x22c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffdd4u))));
  // 0x63ddea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63ddf0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x63ddf2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ddf5: jp 0x63ddfd
  if (pf) goto L_0063ddfd;
  // 0x63ddf7: cmp dword ptr [ebp + 0x5c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x5cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ddfb: je 0x63de16
  if ((fa==fb)) goto L_0063de16;
L_0063ddfd:;
  // 0x63ddfd: fld dword ptr [ebp - 0x22c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffdd4u))));
  // 0x63de03: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63de09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x63de0b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63de0e: jne 0x63de4d
  if ((fr!=0)) goto L_0063de4d;
  // 0x63de10: cmp dword ptr [ebp + 0x5c], 1
  { uint32_t a=R32((uint32_t)(ebp+0x5cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de14: jne 0x63de4d
  if ((fa!=fb)) goto L_0063de4d;
L_0063de16:;
  // 0x63de16: cmp dword ptr [ebp + 0x58], 4
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de1a: jne 0x63de26
  if ((fa!=fb)) goto L_0063de26;
  // 0x63de1c: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63de1f: mov dword ptr [eax + 0xc], 0xffffff
  W32((uint32_t)(eax+0xcu),0xffffffu);
L_0063de26:;
  // 0x63de26: cmp dword ptr [ebp + 0x58], 3
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de2a: jne 0x63de4d
  if ((fa!=fb)) goto L_0063de4d;
  // 0x63de2c: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63de2f: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x63de35: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x63de37: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63de39: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x63de3b: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x63de3e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63de40: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x63de43: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x63de46: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63de48: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x63de4b: fstp st(0)
  y1=y1; (void)0;
L_0063de4d:;
  // 0x63de4d: add dword ptr [ebp + 0x6c], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x6cu),r); }
  // 0x63de51: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63de52: cmp esi, dword ptr [ebp + 0x74]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de55: jbe 0x63dd18
  if ((fa<=fb)) goto L_0063dd18;
  // 0x63de5b: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
L_0063de61:;
  // 0x63de61: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63de62: cmp edi, dword ptr [ebp + 0x70]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de65: jbe 0x63dc9c
  if ((fa<=fb)) goto L_0063dc9c;
L_0063de6b:;
  // 0x63de6b: mov edi, dword ptr [ebp + 0x60]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63de6e: cmp edi, dword ptr [ebp + 0x70]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de71: jae 0x63deea
  if ((fa>=fb)) goto L_0063deea;
  // 0x63de73: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
L_0063de76:;
  // 0x63de76: mov edx, dword ptr [ebp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x63de79: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63de7b: jae 0x63dee4
  if ((fa>=fb)) goto L_0063dee4;
  // 0x63de7d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63de7f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63de81: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63de83: sub ecx, dword ptr [ebp + 0x60]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63de86: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63de87: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63de8a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0063de8c:;
  // 0x63de8c: mov ebx, dword ptr [ebp + 0x68]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63de8f: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x63de92: add ecx, dword ptr [ebp + 0x54]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63de95: mov word ptr [ebx], cx
  W16((uint32_t)(ebx),(ecx&0xffffu));
  // 0x63de98: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63de9b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63de9d: mov bx, word ptr [ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x63dea0: sub bx, word ptr [ebp + 0x64]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ebp+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63dea4: lea ebx, [ebx + esi + 1]
  ebx=(uint32_t)((uint32_t)(ebx+esi+0x1u));
  // 0x63dea8: mov word ptr [ecx + 2], bx
  W16((uint32_t)(ecx+0x2u),(ebx&0xffffu));
  // 0x63deac: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63deaf: mov bx, word ptr [ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x63deb2: inc bx
  { uint32_t r=((ebx&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63deb4: mov word ptr [ecx + 4], bx
  W16((uint32_t)(ecx+0x4u),(ebx&0xffffu));
  // 0x63deb8: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63debb: mov bx, word ptr [ecx + 4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x63debf: mov word ptr [ecx + 6], bx
  W16((uint32_t)(ecx+0x6u),(ebx&0xffffu));
  // 0x63dec3: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63dec6: mov bx, word ptr [ecx + 2]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x63deca: mov word ptr [ecx + 8], bx
  W16((uint32_t)(ecx+0x8u),(ebx&0xffffu));
  // 0x63dece: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63ded1: mov bx, word ptr [ecx + 2]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x63ded5: inc bx
  { uint32_t r=((ebx&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x63ded7: mov word ptr [ecx + 0xa], bx
  W16((uint32_t)(ecx+0xau),(ebx&0xffffu));
  // 0x63dedb: add dword ptr [ebp + 0x68], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x63dedf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63dee0: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dee2: jb 0x63de8c
  if ((fa<fb)) goto L_0063de8c;
L_0063dee4:;
  // 0x63dee4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63dee5: cmp edi, dword ptr [ebp + 0x70]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63dee8: jb 0x63de76
  if ((fa<fb)) goto L_0063de76;
L_0063deea:;
  // 0x63deea: mov edx, dword ptr [ebp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63deed: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63def0: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63def3: sub eax, dword ptr [ebp + 0x64]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63def6: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x63def8: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63defa: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x63defd: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63deff: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x63df02: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63df04: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63df05: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63df07: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x63df0a: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63df0d: add dword ptr [ebp + 0x34], edx
  { uint32_t a=R32((uint32_t)(ebp+0x34u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x34u),r); }
  // 0x63df10: imul esi, edi
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x63df13: add dword ptr [ebp + 0x54], esi
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x54u),r); }
  // 0x63df16: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0063df18:;
  // 0x63df18: cmp dword ptr [ebp + 0x50], edx
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63df1b: jbe 0x63df54
  if ((fa<=fb)) goto L_0063df54;
  // 0x63df1d: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63df20: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63df23: mov esi, dword ptr [ebp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x63df26: mov edx, dword ptr [ebp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63df29: mov edi, dword ptr [ebp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x63df2c: lea ecx, [eax + ecx*2]
  ecx=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x63df2f: imul ecx, ecx, 0x68
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63df32: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63df34: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63df37: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63df3a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63df3c: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x63df3f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63df41: sub edi, dword ptr [eax + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63df44: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63df46: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x63df49: sub ecx, dword ptr [esi + edx]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63df4c: mov dword ptr [eax + 0x5c], edi
  W32((uint32_t)(eax+0x5cu),edi);
  // 0x63df4f: mov dword ptr [eax + 0x64], ecx
  W32((uint32_t)(eax+0x64u),ecx);
  // 0x63df52: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0063df54:;
  // 0x63df54: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x63df57: cmp dword ptr [ebp + 0x20], 6
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63df5b: jb 0x63d177
  if ((fa<fb)) goto L_0063d177;
  // 0x63df61: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x63df64: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63df66: je 0x63df97
  if ((fa==fb)) goto L_0063df97;
  // 0x63df68: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63df69: jne 0x63e01c
  if (!zf) goto L_0063e01c;
  // 0x63df6f: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63df72: fstp st(0)
  y1=y1; (void)0;
  // 0x63df74: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63df77: lea eax, [eax + ecx*2]
  eax=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x63df7a: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63df7d: imul eax, eax, 0x68
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63df80: lea esi, [eax + ecx]
  esi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x63df83: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x63df86: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63df88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63df89: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x63df8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63df8c: mov esi, dword ptr [esi + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x63df8f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63df91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63df92: call dword ptr [eax + 0x30]
  { uint32_t t=R32((uint32_t)(eax+0x30u)); esp-=4; W32(esp,0x63df95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63df95: jmp 0x63e016
  goto L_0063e016;
L_0063df97:;
  // 0x63df97: mov edx, dword ptr [ebp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63df9a: fstp st(0)
  y1=y1; (void)0;
  // 0x63df9c: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63df9f: mov ebx, dword ptr [ebp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x63dfa2: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63dfa5: lea ecx, [ecx + edx*2]
  ecx=(uint32_t)((uint32_t)(ecx+edx*2u));
  // 0x63dfa8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63dfaa: imul ecx, ecx, 0x68
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63dfad: lea esi, [ecx + ebx]
  esi=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x63dfb0: mov ecx, dword ptr [ebp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x63dfb3: lea edi, [esi + 0x50]
  edi=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x63dfb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63dfb7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63dfb9: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x63dfbe: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x63dfc1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63dfc3: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63dfc6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63dfc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dfc8: call dword ptr [edx + 0x5c]
  { uint32_t t=R32((uint32_t)(edx+0x5cu)); esp-=4; W32(esp,0x63dfcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63dfcb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63dfcd: jl 0x63e047
  if ((((fr>>31)&1u))) goto L_0063e047;
  // 0x63dfcf: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63dfd1: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63dfd3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63dfd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dfd6: lea edx, [ebp + 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x63dfd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63dfda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dfdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dfdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63dfdd: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x63dfe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63dfe0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63dfe2: jl 0x63e047
  if ((((fr>>31)&1u))) goto L_0063e047;
  // 0x63dfe4: mov edx, dword ptr [ebp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x63dfe7: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63dfea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63dfec: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63dfef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63dff0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63dff2: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x63dff4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63dff6: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63dff8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63dff9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63dffa: call dword ptr [ecx + 0x60]
  { uint32_t t=R32((uint32_t)(ecx+0x60u)); esp-=4; W32(esp,0x63dffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63dffd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63dfff: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e001: jl 0x63e047
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e047;
  // 0x63e003: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63e005: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63e007: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e008: lea ecx, [ebp + 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x63e00b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e00c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e00d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e00e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e00f: call dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,0x63e012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e012: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e014: jl 0x63e047
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e047;
L_0063e016:;
  // 0x63e016: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
L_0063e01c:;
  // 0x63e01c: inc dword ptr [ebp + 0x50]
  { uint32_t r=(R32((uint32_t)(ebp+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x50u),r); }
  // 0x63e01f: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x63e025: cmp dword ptr [ebp + 0x50], 2
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e029: jb 0x63d168
  if ((fa<fb)) goto L_0063d168;
  // 0x63e02f: inc dword ptr [ebp + 0x5c]
  { uint32_t r=(R32((uint32_t)(ebp+0x5cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x5cu),r); }
  // 0x63e032: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63e035: cmp eax, dword ptr [ebp - 0x90]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffff70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e03b: jb 0x63d15d
  if ((fa<fb)) goto L_0063d15d;
  // 0x63e041: fstp st(0)
  y2=y2; (void)0;
  // 0x63e043: fstp st(0)
  y1=y1; (void)0;
L_0063e045:;
  // 0x63e045: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063e047:;
  // 0x63e047: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63e048: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e049: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63e04a: add ebp, 0x78
  { uint32_t a=ebp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63e04d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e04e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063e04f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e04f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x63e051: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e052: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63e054: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e055: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e057: mov dword ptr [edx], 0x69ec9c
  W32((uint32_t)(edx),0x69ec9cu);
  // 0x63e05d: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x63e064: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x63e067: mov dword ptr [edx + 0x20], esi
  W32((uint32_t)(edx+0x20u),esi);
  // 0x63e06a: mov dword ptr [edx + 0x24], esi
  W32((uint32_t)(edx+0x24u),esi);
  // 0x63e06d: mov dword ptr [edx + 0x28], esi
  W32((uint32_t)(edx+0x28u),esi);
  // 0x63e070: mov dword ptr [edx + 0x2c], esi
  W32((uint32_t)(edx+0x2cu),esi);
  // 0x63e073: mov dword ptr [edx + 0x34], esi
  W32((uint32_t)(edx+0x34u),esi);
  // 0x63e076: mov dword ptr [edx + 0x30], esi
  W32((uint32_t)(edx+0x30u),esi);
  // 0x63e079: lea eax, [edx + 0x40]
  eax=(uint32_t)((uint32_t)(edx+0x40u));
  // 0x63e07c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063e07d:;
  // 0x63e07d: mov dword ptr [eax - 8], esi
  W32((uint32_t)(eax+0xfffffff8u),esi);
  // 0x63e080: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x63e082: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63e085: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63e086: jne 0x63e07d
  if (!zf) goto L_0063e07d;
  // 0x63e088: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63e08a: mov ecx, 0x104
  ecx=(uint32_t)(0x104u);
  // 0x63e08f: lea edi, [edx + 0x50]
  edi=(uint32_t)((uint32_t)(edx+0x50u));
  // 0x63e092: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x63e094: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63e095: mov dword ptr [edx + 0x460], esi
  W32((uint32_t)(edx+0x460u),esi);
  // 0x63e09b: mov dword ptr [edx + 0x470], esi
  W32((uint32_t)(edx+0x470u),esi);
  // 0x63e0a1: mov dword ptr [edx + 0x48c], esi
  W32((uint32_t)(edx+0x48cu),esi);
  // 0x63e0a7: mov dword ptr [edx + 0x490], esi
  W32((uint32_t)(edx+0x490u),esi);
  // 0x63e0ad: mov dword ptr [edx + 0x468], esi
  W32((uint32_t)(edx+0x468u),esi);
  // 0x63e0b3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x63e0b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e0b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e0b7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e0b7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63e0bb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63e0be: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e0c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e0c2: lea esi, [eax - 1]
  esi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x63e0c5: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x63e0c8: jne 0x63e0d0
  if ((fa!=fb)) goto L_0063e0d0;
  // 0x63e0ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e0cb: call 0x62e7ea
  esp-=4; W32(esp,0x63e0d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7ea(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063e0d0:;
  // 0x63e0d0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63e0d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e0d3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063e0d6(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63e0d6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63e0d7: lea ebp, [esp - 0x74]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff8cu));
  // 0x63e0db: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63e0e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e0e2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63e0e4: mov eax, dword ptr [esi + 0x460]
  eax=(uint32_t)(R32((uint32_t)(esi+0x460u)));
  // 0x63e0ea: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
  // 0x63e0ed: imul eax, eax, 0xd0
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63e0f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e0f4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63e0f6: cmp dword ptr [eax + esi + 0x50], edi
  { uint32_t a=R32((uint32_t)(eax+esi+0x50u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e0fa: jne 0x63e109
  if ((fa!=fb)) goto L_0063e109;
  // 0x63e0fc: call 0x63d11b
  esp-=4; W32(esp,0x63e101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063d11b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63e101: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e103: jl 0x63e65a
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e65a;
L_0063e109:;
  // 0x63e109: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e10a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63e10c: lea ecx, [esi + 0x48c]
  ecx=(uint32_t)((uint32_t)(esi+0x48cu));
  // 0x63e112: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63e113: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e115: mov dword ptr [ebp + 0x68], ecx
  W32((uint32_t)(ebp+0x68u),ecx);
  // 0x63e118: je 0x63e126
  if ((fa==fb)) goto L_0063e126;
  // 0x63e11a: cmp dword ptr [esi + 0x490], edi
  { uint32_t a=R32((uint32_t)(esi+0x490u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e120: jne 0x63e4d0
  if ((fa!=fb)) goto L_0063e4d0;
L_0063e126:;
  // 0x63e126: mov dword ptr [ebp + 0x70], edi
  W32((uint32_t)(ebp+0x70u),edi);
L_0063e129:;
  // 0x63e129: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e12c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e12e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e12f: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x63e135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e135: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e138: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e13a: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x63e13f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e140: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x63e146u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e146: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e149: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e14b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e14c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e14d: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x63e153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e153: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e156: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e158: lea ecx, [esi + 0x474]
  ecx=(uint32_t)((uint32_t)(esi+0x474u));
  // 0x63e15e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e15f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e160: call dword ptr [edx + 0xa0]
  { uint32_t t=R32((uint32_t)(edx+0xa0u)); esp-=4; W32(esp,0x63e166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e166: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63e16c: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63e16f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63e171: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x63e174: fild dword ptr [ebp + 0x5c]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x63e177: jge 0x63e17f
  if ((!((fr>>31)&1u))) goto L_0063e17f;
  // 0x63e179: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0063e17f:;
  // 0x63e17f: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x63e181: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63e184: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63e187: fld dword ptr [0x69004c]
  y3=((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x63e18d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x63e191: fldz 
  y3=(0.0);
  // 0x63e193: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x63e197: fld1 
  y3=(1.0);
  // 0x63e199: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x63e19b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x63e19f: fld dword ptr [0x68e858]
  y3=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x63e1a5: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x63e1a7: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x63e1ab: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63e1ad: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x63e1af: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x63e1b3: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x63e1b5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x63e1b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1b9: fstp st(0)
  y1=y1; (void)0;
  // 0x63e1bb: call 0x62c509
  esp-=4; W32(esp,0x63e1c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062c509(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63e1c0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e1c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e1c5: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63e1c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e1c9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e1cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1cc: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63e1d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e1d2: fldz 
  y1=(0.0);
  // 0x63e1d4: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x63e1d7: lea eax, [ebp + 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x63e1da: fld1 
  y1=(1.0);
  // 0x63e1dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1dd: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x63e1e0: lea eax, [ebp + 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x63e1e3: fldz 
  y1=(0.0);
  // 0x63e1e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1e6: lea eax, [ebp + 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x63e1e9: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x63e1ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1ed: fldz 
  y1=(0.0);
  // 0x63e1ef: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63e1f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e1f3: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x63e1f6: fldz 
  y1=(0.0);
  // 0x63e1f8: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x63e1fb: fldz 
  y1=(0.0);
  // 0x63e1fd: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x63e200: fldz 
  y1=(0.0);
  // 0x63e202: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x63e205: fldz 
  y1=(0.0);
  // 0x63e207: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x63e20a: fld1 
  y1=(1.0);
  // 0x63e20c: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x63e20f: call 0x62df93
  esp-=4; W32(esp,0x63e214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062df93(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63e214: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e217: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e219: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63e21c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e21d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e21f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e220: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63e226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e226: fldz 
  y1=(0.0);
  // 0x63e228: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x63e22b: fldz 
  y1=(0.0);
  // 0x63e22d: fstp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x63e230: fldz 
  y1=(0.0);
  // 0x63e232: fstp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x63e235: fldz 
  y1=(0.0);
  // 0x63e237: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x63e23a: fldz 
  y1=(0.0);
  // 0x63e23c: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x63e23f: fldz 
  y1=(0.0);
  // 0x63e241: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x63e244: fldz 
  y1=(0.0);
  // 0x63e246: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x63e249: fldz 
  y1=(0.0);
  // 0x63e24b: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x63e24e: fldz 
  y1=(0.0);
  // 0x63e250: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y1)); (void)0;
  // 0x63e253: fldz 
  y1=(0.0);
  // 0x63e255: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x63e258: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e25b: fldz 
  y1=(0.0);
  // 0x63e25d: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63e260: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x63e263: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e264: fldz 
  y1=(0.0);
  // 0x63e266: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x63e26b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63e26e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e26f: fld1 
  y1=(1.0);
  // 0x63e271: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x63e274: fld1 
  y1=(1.0);
  // 0x63e276: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x63e279: fld1 
  y1=(1.0);
  // 0x63e27b: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x63e27e: fld1 
  y1=(1.0);
  // 0x63e280: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x63e283: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e285: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63e28bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e28b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e28e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e290: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e291: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63e293: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e294: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e29au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e29a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e29d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e29f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e2a1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63e2a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2a4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e2aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e2aa: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e2ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e2af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e2b0: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x63e2b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2b3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e2b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e2b9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e2bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e2be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e2bf: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x63e2c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2c5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e2cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e2cb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e2ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e2d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e2d1: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x63e2d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2d7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e2ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e2dd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e2e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e2e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e2e3: push 0x97
  { uint32_t v=0x97u; esp-=4; W32(esp,v); }
  // 0x63e2e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2e9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e2efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e2ef: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e2f2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e2f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e2f5: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x63e2fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e2fb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e301: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e304: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e306: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e307: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x63e30c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e30d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e313: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e316: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e318: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e319: push 0xa7
  { uint32_t v=0xa7u; esp-=4; W32(esp,v); }
  // 0x63e31e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e31f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e325: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e328: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e32a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e32b: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x63e32d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e32e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e334: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e337: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e339: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e33a: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x63e33c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e33d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e343: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e346: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e348: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e349: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x63e34b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e34c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e352: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e355: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e357: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e358: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x63e35a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e35b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e361u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e361: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e364: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e366: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e367: push 0x89
  { uint32_t v=0x89u; esp-=4; W32(esp,v); }
  // 0x63e36c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e36d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e373u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e373: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e376: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e378: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e379: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x63e37e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e37f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63e385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e385: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e388: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e38a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e38c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e38d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e38e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e38f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e395: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e398: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e39a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e39c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e39e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e39f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3a0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3a6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3a9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3ac: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e3ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3b0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3b6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3bb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e3bd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e3bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3c1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3c7: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3ca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3cc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e3ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63e3d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3d2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3d8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3de: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63e3e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e3e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3e2: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3e8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3ed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e3ee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e3ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e3f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e3f1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e3f7: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e3fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e3fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e3fd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e3ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e400: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e401: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e407: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e40a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e40c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e40e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63e410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e412: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e418: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e41b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e41d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e41f: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x63e421: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e422: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e423: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e429: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e42c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e42e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63e430: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x63e432: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e433: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e434: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e43au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e43a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e43d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e43f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e440: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63e442: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e443: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e444: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e44au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e44a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e44d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e44f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e451: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63e453: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e454: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e455: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e45bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e45b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e45e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e460: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e462: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x63e464: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e465: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e466: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e46cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e46c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e46f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e471: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e472: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x63e474: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e475: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e476: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63e47cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e47c: cmp dword ptr [ebp + 0x70], edi
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e47f: jne 0x63e561
  if ((fa!=fb)) goto L_0063e561;
  // 0x63e485: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e488: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e48a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e48b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e48c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e48d: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x63e493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e493: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e496: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e498: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e499: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e49a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e49c: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x63e4a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e4a2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e4a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e4a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e4a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e4a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e4aa: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x63e4b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e4b0: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
L_0063e4b3:;
  // 0x63e4b3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e4b6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e4b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e4b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e4ba: call dword ptr [edx + 0xd4]
  { uint32_t t=R32((uint32_t)(edx+0xd4u)); esp-=4; W32(esp,0x63e4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e4c0: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
  // 0x63e4c3: cmp dword ptr [ebp + 0x70], 2
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e4c7: jb 0x63e129
  if ((fa<fb)) goto L_0063e129;
  // 0x63e4cd: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
L_0063e4d0:;
  // 0x63e4d0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e4d3: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x63e4d5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e4d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e4d8: call dword ptr [edx + 0xdc]
  { uint32_t t=R32((uint32_t)(edx+0xdcu)); esp-=4; W32(esp,0x63e4deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e4de: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e4e1: push dword ptr [esi + 0x490]
  { uint32_t v=R32((uint32_t)(esi+0x490u)); esp-=4; W32(esp,v); }
  // 0x63e4e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e4e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e4ea: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x63e4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e4f0: lea eax, [esi + 0x38]
  eax=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x63e4f3: mov dword ptr [ebp + 0x70], edi
  W32((uint32_t)(ebp+0x70u),edi);
  // 0x63e4f6: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
L_0063e4f9:;
  // 0x63e4f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e4fb: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e4fd: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x63e500: je 0x63e631
  if ((fa==fb)) goto L_0063e631;
  // 0x63e506: mov edx, dword ptr [ebp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63e509: mov ecx, dword ptr [ebp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x63e50c: lea ecx, [edx + ecx*2]
  ecx=(uint32_t)((uint32_t)(edx+ecx*2u));
  // 0x63e50f: mov edx, dword ptr [ebp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63e512: imul ecx, ecx, 0x68
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x68u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63e515: lea ecx, [ecx + esi + 0x50]
  ecx=(uint32_t)((uint32_t)(ecx+esi+0x50u));
  // 0x63e519: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63e51c: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x63e51f: lea ecx, [edx + ecx + 8]
  ecx=(uint32_t)((uint32_t)(edx+ecx+0x8u));
  // 0x63e523: cmp dword ptr [ecx + 0xc], edi
  { uint32_t a=R32((uint32_t)(ecx+0xcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e526: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63e529: je 0x63e631
  if ((fa==fb)) goto L_0063e631;
  // 0x63e52f: cmp dword ptr [eax + 0x10], edi
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e532: je 0x63e56c
  if ((fa==fb)) goto L_0063e56c;
  // 0x63e534: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x63e537: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e539: lea edx, [ebp + 0x6c]
  edx=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x63e53c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e53d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e53e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e53f: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x63e542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e542: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e545: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e547: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e548: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x63e54b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e54c: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63e54fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e54f: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63e552: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e554: je 0x63e5a3
  if ((fa==fb)) goto L_0063e5a3;
  // 0x63e556: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e558: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e559: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63e55cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e55c: mov dword ptr [ebp + 0x6c], edi
  W32((uint32_t)(ebp+0x6cu),edi);
  // 0x63e55f: jmp 0x63e5a3
  goto L_0063e5a3;
L_0063e561:;
  // 0x63e561: lea ecx, [esi + 0x490]
  ecx=(uint32_t)((uint32_t)(esi+0x490u));
  // 0x63e567: jmp 0x63e4b3
  goto L_0063e4b3;
L_0063e56c:;
  // 0x63e56c: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x63e56f: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e571: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x63e574: jne 0x63e597
  if ((fa!=fb)) goto L_0063e597;
  // 0x63e576: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e579: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e57b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e57c: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x63e57f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63e580: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e581: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63e584: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e585: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63e586: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e587: call dword ptr [edx + 0x64]
  { uint32_t t=R32((uint32_t)(edx+0x64u)); esp-=4; W32(esp,0x63e58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e58a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x63e58c: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e58e: jl 0x63e646
  if (((int32_t)fa<(int32_t)fb)) goto L_0063e646;
  // 0x63e594: mov ecx, dword ptr [ebp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
L_0063e597:;
  // 0x63e597: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e59a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e59c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e59d: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x63e59f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5a0: call dword ptr [edx + 0x7c]
  { uint32_t t=R32((uint32_t)(edx+0x7cu)); esp-=4; W32(esp,0x63e5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063e5a3:;
  // 0x63e5a3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5a6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5a8: lea edx, [esi + 0x474]
  edx=(uint32_t)((uint32_t)(esi+0x474u));
  // 0x63e5ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63e5af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5b0: call dword ptr [ecx + 0xa0]
  { uint32_t t=R32((uint32_t)(ecx+0xa0u)); esp-=4; W32(esp,0x63e5b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e5b6: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63e5b9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5be: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x63e5c0: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x63e5c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e5c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5c4: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x63e5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e5ca: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5cd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e5d0: push dword ptr [ebx + 4]
  { uint32_t v=R32((uint32_t)(ebx+0x4u)); esp-=4; W32(esp,v); }
  // 0x63e5d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5d4: call dword ptr [ecx + 0x154]
  { uint32_t t=R32((uint32_t)(ecx+0x154u)); esp-=4; W32(esp,0x63e5dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e5da: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x63e5dd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63e5e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5e4: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x63e5eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e5ea: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5ed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e5f0: call dword ptr [ecx + 0x88]
  { uint32_t t=R32((uint32_t)(ecx+0x88u)); esp-=4; W32(esp,0x63e5f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e5f6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e5f9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e5fb: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63e5fe: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x63e601: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63e603: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63e604: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63e606: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x63e606u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x63e608: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e609: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63e60c: push dword ptr [eax + 8]
  { uint32_t v=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,v); }
  // 0x63e60f: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x63e612: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x63e614: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63e616: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x63e619: call dword ptr [ecx + 0x11c]
  { uint32_t t=R32((uint32_t)(ecx+0x11cu)); esp-=4; W32(esp,0x63e61fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e61f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e622: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63e624: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63e625: call dword ptr [ecx + 0x8c]
  { uint32_t t=R32((uint32_t)(ecx+0x8cu)); esp-=4; W32(esp,0x63e62bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e62b: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63e62e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63e630: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0063e631:;
  // 0x63e631: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
  // 0x63e634: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63e637: cmp dword ptr [ebp + 0x70], 2
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63e63b: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
  // 0x63e63e: jb 0x63e4f9
  if ((fa<fb)) goto L_0063e4f9;
  // 0x63e644: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0063e646:;
  // 0x63e646: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x63e649: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63e64c: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x63e64e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63e650: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63e651: call dword ptr [eax + 0xd8]
  { uint32_t t=R32((uint32_t)(eax+0xd8u)); esp-=4; W32(esp,0x63e657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63e657: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x63e659: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063e65a:;
  // 0x63e65a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63e65b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63e65c: add ebp, 0x74
  { uint32_t a=ebp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63e65f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63e660: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
