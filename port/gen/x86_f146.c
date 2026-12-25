#include "x86rt.h"
#include "x86_funcs.h"

void F_00603010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603010: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603014: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603017: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603018: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603019: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60301a: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x60301e: call 0x601d60
  esp-=4; W32(esp,0x603023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x603023: mov esi, dword ptr [0x68a0f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x603029: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00603030:;
  // 0x603030: mov ecx, dword ptr [0x70e6584]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6584u)));
  // 0x603036: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x603038: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x603039: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x60303bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x60303b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60303d: jne 0x603030
  if ((fr!=0)) goto L_00603030;
  // 0x60303f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x603043: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x603044: mov ecx, 0x70e6588
  ecx=(uint32_t)(0x70e6588u);
  // 0x603049: call 0x6022a0
  esp-=4; W32(esp,0x60304eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006022a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60304e: mov edi, dword ptr [0x70e658c]
  edi=(uint32_t)(R32((uint32_t)(0x70e658cu)));
  // 0x603054: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603056: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x60305a: je 0x603073
  if ((fa==fb)) goto L_00603073;
  // 0x60305c: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60305f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x603060: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x603064: call 0x601e50
  esp-=4; W32(esp,0x603069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x603069: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60306b: jne 0x603073
  if ((fr!=0)) goto L_00603073;
  // 0x60306d: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x603071: jmp 0x60307b
  goto L_0060307b;
L_00603073:;
  // 0x603073: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x603077: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
L_0060307b:;
  // 0x60307b: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60307d: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60307f: je 0x60308f
  if ((fa==fb)) goto L_0060308f;
  // 0x603081: mov eax, dword ptr [0x70e6584]
  eax=(uint32_t)(R32((uint32_t)(0x70e6584u)));
  // 0x603086: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x603087: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x60308du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60308d: jmp 0x6030db
  goto L_006030db;
L_0060308f:;
  // 0x60308f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x603093: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x603094: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603095: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x603099: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x60309a: mov ecx, 0x70e6588
  ecx=(uint32_t)(0x70e6588u);
  // 0x60309f: call 0x602e10
  esp-=4; W32(esp,0x6030a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6030a4: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6030a6: mov eax, dword ptr [0x70e6584]
  eax=(uint32_t)(R32((uint32_t)(0x70e6584u)));
  // 0x6030ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6030ac: call dword ptr [0x68a0fc]
  esp-=4; W32(esp,0x6030b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ReleaseMutex(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6030b2: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6030b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6030b6: call 0x6068f0
  esp-=4; W32(esp,0x6030bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6030bb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6030bd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6030c0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6030c2: jne 0x6030c9
  if ((fr!=0)) goto L_006030c9;
  // 0x6030c4: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x6030c7: jmp 0x6030db
  goto L_006030db;
L_006030c9:;
  // 0x6030c9: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6030cb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6030cd: call dword ptr [edx + 0x10]
  { uint32_t t=R32((uint32_t)(edx+0x10u)); esp-=4; W32(esp,0x6030d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6030d0: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x6030d3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6030d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6030d7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6030d9: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6030dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006030db:;
  // 0x6030db: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6030df: mov esi, dword ptr [esi + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6030e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6030e3: call 0x662832
  esp-=4; W32(esp,0x6030e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6030e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6030eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6030ec: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6030ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6030ef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6030f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603140: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x603141: mov al, byte ptr [esp + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x3u)))&0xffu);
  // 0x603145: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603146: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x603148: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x60314a: call 0x602560
  esp-=4; W32(esp,0x60314fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60314f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x603152: mov byte ptr [eax + 0x19], 1
  W8((uint32_t)(eax+0x19u),0x1u);
  // 0x603156: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x603159: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x60315c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60315f: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x603161: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x603164: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x603166: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x603168: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x60316b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60316d: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x603174: call dword ptr [0x68a0ac]
  esp-=4; W32(esp,0x60317au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateMutexA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60317a: mov dword ptr [0x70e6584], eax
  W32((uint32_t)(0x70e6584u),eax);
  // 0x60317f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x603181: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603182: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x603183: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006031b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6031b0: mov byte ptr [0x70e6594], 1
  W8((uint32_t)(0x70e6594u),0x1u);
  // 0x6031b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006031c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6031c0: mov byte ptr [0x70e6594], 0
  W8((uint32_t)(0x70e6594u),0x0u);
  // 0x6031c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603210(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603210: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603211: mov esi, dword ptr [eax + 0x18]
  esi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x603214: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x603217: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x603219: fld dword ptr [eax + esi*4 + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi*4u+0x1cu))));
  // 0x60321d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60321e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x603224: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603226: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603229: jne 0x60324f
  if ((fr!=0)) goto L_0060324f;
  // 0x60322b: fsub dword ptr [edx + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+ecx*4u))); y1=y1-v; }
  // 0x60322e: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x603234: fsub dword ptr [edx + ecx*4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+ecx*4u))); y2=y2-v; }
  // 0x603237: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x603239: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x60323f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603241: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603244: jp 0x603257
  if (pf) goto L_00603257;
  // 0x603246: fstp st(0)
  y1=y1; (void)0;
  // 0x603248: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x60324e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0060324f:;
  // 0x60324f: fstp st(0)
  y1=y1; (void)0;
  // 0x603251: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
L_00603257:;
  // 0x603257: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00603300(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603300: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x603306: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x603307: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x60330d: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x603310: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603312: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00603313:;
  // 0x603313: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x603315: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x603317: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x603319: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60331c: je 0x603332
  if ((fr==0)) goto L_00603332;
  // 0x60331e: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x603321: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603324: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603326: fld dword ptr [edi + ecx*4 + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x1cu))));
  // 0x60332a: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x60332c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_00603332:;
  // 0x603332: lea esi, [eax + 2]
  esi=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x603335: lea ecx, [esi - 1]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x603338: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x60333a: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60333c: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60333f: je 0x603355
  if ((fr==0)) goto L_00603355;
  // 0x603341: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x603344: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603347: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603349: fld dword ptr [edi + ecx*4 + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x20u))));
  // 0x60334d: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x60334f: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_00603355:;
  // 0x603355: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x603357: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x603359: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60335b: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60335e: je 0x603374
  if ((fr==0)) goto L_00603374;
  // 0x603360: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x603363: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603366: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603368: fld dword ptr [edi + ecx*4 + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x24u))));
  // 0x60336c: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x60336e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_00603374:;
  // 0x603374: lea ecx, [esi + 1]
  ecx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x603377: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x603379: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60337b: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60337e: je 0x603394
  if ((fr==0)) goto L_00603394;
  // 0x603380: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x603383: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603386: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603388: fld dword ptr [edi + ecx*4 + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x28u))));
  // 0x60338c: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x60338e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_00603394:;
  // 0x603394: lea ecx, [esi + 2]
  ecx=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x603397: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x603399: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x60339b: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60339e: je 0x6033b4
  if ((fr==0)) goto L_006033b4;
  // 0x6033a0: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x6033a3: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6033a6: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6033a8: fld dword ptr [edi + ecx*4 + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x2cu))));
  // 0x6033ac: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x6033ae: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_006033b4:;
  // 0x6033b4: lea ecx, [esi + 3]
  ecx=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x6033b7: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x6033b9: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6033bb: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6033be: je 0x6033d4
  if ((fr==0)) goto L_006033d4;
  // 0x6033c0: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x6033c3: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6033c6: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6033c8: fld dword ptr [edi + ecx*4 + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x30u))));
  // 0x6033cc: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x6033ce: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_006033d4:;
  // 0x6033d4: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x6033d7: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x6033d9: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6033db: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6033de: je 0x6033f4
  if ((fr==0)) goto L_006033f4;
  // 0x6033e0: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x6033e3: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6033e6: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6033e8: fld dword ptr [edi + ecx*4 + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x34u))));
  // 0x6033ec: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x6033ee: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_006033f4:;
  // 0x6033f4: lea ecx, [esi + 5]
  ecx=(uint32_t)((uint32_t)(esi+0x5u));
  // 0x6033f7: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x6033f9: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6033fb: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6033fe: je 0x603414
  if ((fr==0)) goto L_00603414;
  // 0x603400: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x603403: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603406: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603408: fld dword ptr [edi + ecx*4 + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x38u))));
  // 0x60340c: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x60340e: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_00603414:;
  // 0x603414: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x603417: lea edx, [eax + 7]
  edx=(uint32_t)((uint32_t)(eax+0x7u));
  // 0x60341a: cmp edx, 0x1f
  { uint32_t a=edx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60341d: jb 0x603313
  if ((fa<fb)) goto L_00603313;
  // 0x603423: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603426: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603427: jae 0x603455
  if ((fa>=fb)) goto L_00603455;
  // 0x603429: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00603430:;
  // 0x603430: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x603432: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x603434: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x603436: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603439: je 0x60344f
  if ((fr==0)) goto L_0060344f;
  // 0x60343b: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x60343e: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603441: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603443: fld dword ptr [edi + ecx*4 + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(edi+ecx*4u+0x1cu))));
  // 0x603447: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x603449: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
L_0060344f:;
  // 0x60344f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603450: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603453: jb 0x603430
  if ((fa<fb)) goto L_00603430;
L_00603455:;
  // 0x603455: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x60345b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60345c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x60345e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603461: jnp 0x60346d
  if (!pf) goto L_0060346d;
  // 0x603463: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x603469: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x60346b: fmulp st(2)
  y1=y1*y3; (void)0;
L_0060346d:;
  // 0x60346d: fstp st(0)
  y2=y2; (void)0;
  // 0x60346f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_006034a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6034a0: fld dword ptr [eax + esi*4 + 0x11c]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi*4u+0x11cu))));
  // 0x6034a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6034a8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6034aa: call 0x662c40
  esp-=4; W32(esp,0x6034afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6034af: cmp eax, dword ptr [edi + esi*4 + 0x80]
  { uint32_t a=eax, b=R32((uint32_t)(edi+esi*4u+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6034b6: jb 0x6034ce
  if ((fa<fb)) goto L_006034ce;
  // 0x6034b8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6034bc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6034be: div dword ptr [edi + esi*4 + 0x100]
  { uint32_t d=R32((uint32_t)(edi+esi*4u+0x100u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x6034beu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x6034c5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6034c6: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6034c8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6034ca: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6034cc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6034cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_006034ce:;
  // 0x6034ce: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6034d1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6034d6: je 0x6034da
  if ((fa==fb)) goto L_006034da;
  // 0x6034d8: mov eax, ebx
  eax=(uint32_t)(ebx);
L_006034da:;
  // 0x6034da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6034db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006034e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6034e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6034e4: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x6034ea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6034ec: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6034ee: je 0x6034ff
  if ((fr==0)) goto L_006034ff;
  // 0x6034f0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6034f4: or dword ptr [ecx + 0x2f4], eax
  { uint32_t r=R32((uint32_t)(ecx+0x2f4u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x2f4u),r); }
  // 0x6034fa: mov eax, 1
  eax=(uint32_t)(0x1u);
L_006034ff:;
  // 0x6034ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603530: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603534: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603538: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60353c: mov dword ptr [eax + ecx*4 + 0x9bc], edx
  W32((uint32_t)(eax+ecx*4u+0x9bcu),edx);
  // 0x603543: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x603547: mov dword ptr [eax + ecx*4 + 0xa3c], edx
  W32((uint32_t)(eax+ecx*4u+0xa3cu),edx);
  // 0x60354e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x603553: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603560: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603564: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603568: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60356c: mov dword ptr [eax + ecx*4 + 0x618], edx
  W32((uint32_t)(eax+ecx*4u+0x618u),edx);
  // 0x603573: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x603577: mov dword ptr [eax + ecx*4 + 0x698], edx
  W32((uint32_t)(eax+ecx*4u+0x698u),edx);
  // 0x60357e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x603583: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603590: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603594: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x60359a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60359c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60359e: je 0x6035b9
  if ((fr==0)) goto L_006035b9;
  // 0x6035a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6035a4: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6035a8: mov dword ptr [ecx + 0x718], eax
  W32((uint32_t)(ecx+0x718u),eax);
  // 0x6035ae: mov dword ptr [ecx + 0x71c], edx
  W32((uint32_t)(ecx+0x71cu),edx);
  // 0x6035b4: mov eax, 1
  eax=(uint32_t)(0x1u);
L_006035b9:;
  // 0x6035b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006035c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6035c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6035c4: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x6035ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6035cc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6035ce: je 0x6035db
  if ((fr==0)) goto L_006035db;
  // 0x6035d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6035d5: mov dword ptr [ecx + 0xac4], eax
  W32((uint32_t)(ecx+0xac4u),eax);
L_006035db:;
  // 0x6035db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603600: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603604: mov ecx, dword ptr [eax + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xabcu)));
  // 0x60360a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60360c: je 0x603618
  if ((fr==0)) goto L_00603618;
  // 0x60360e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603612: mov dword ptr [eax + 0xac8], ecx
  W32((uint32_t)(eax+0xac8u),ecx);
L_00603618:;
  // 0x603618: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60361a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603620: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603624: mov ecx, dword ptr [eax + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xabcu)));
  // 0x60362a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60362c: je 0x60363a
  if ((fr==0)) goto L_0060363a;
  // 0x60362e: mov eax, dword ptr [eax + 0xac8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xac8u)));
  // 0x603634: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603638: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_0060363a:;
  // 0x60363a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60363c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603640: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603644: mov ecx, dword ptr [edx + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xabcu)));
  // 0x60364a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60364c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60364e: je 0x603688
  if ((fr==0)) goto L_00603688;
  // 0x603650: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x603654: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603656: je 0x603688
  if ((fr==0)) goto L_00603688;
  // 0x603658: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603659: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60365d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60365f: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x603663: jne 0x603679
  if ((fr!=0)) goto L_00603679;
  // 0x603665: mov edx, dword ptr [edx + esi*4 + 0x728]
  edx=(uint32_t)(R32((uint32_t)(edx+esi*4u+0x728u)));
  // 0x60366c: not edx
  edx=(uint32_t)(~edx);
  // 0x60366e: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603670: jne 0x603687
  if ((fr!=0)) goto L_00603687;
  // 0x603672: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x603677: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603678: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00603679:;
  // 0x603679: test dword ptr [edx + esi*4 + 0x728], ecx
  { uint32_t r=R32((uint32_t)(edx+esi*4u+0x728u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603680: je 0x603687
  if ((fr==0)) goto L_00603687;
  // 0x603682: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00603687:;
  // 0x603687: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00603688:;
  // 0x603688: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603890: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603894: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x60389a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60389c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60389e: je 0x6038ab
  if ((fr==0)) goto L_006038ab;
  // 0x6038a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6038a4: mov eax, dword ptr [ecx + eax*4 + 0x384]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x384u)));
L_006038ab:;
  // 0x6038ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006038b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6038b0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6038b4: mov ecx, dword ptr [edx + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xabcu)));
  // 0x6038ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6038bc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6038be: je 0x6038f8
  if ((fr==0)) goto L_006038f8;
  // 0x6038c0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6038c4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6038c6: je 0x6038f8
  if ((fr==0)) goto L_006038f8;
  // 0x6038c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6038c9: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6038cd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6038cf: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6038d3: jne 0x6038e9
  if ((fr!=0)) goto L_006038e9;
  // 0x6038d5: mov edx, dword ptr [edx + esi*4 + 0x384]
  edx=(uint32_t)(R32((uint32_t)(edx+esi*4u+0x384u)));
  // 0x6038dc: not edx
  edx=(uint32_t)(~edx);
  // 0x6038de: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6038e0: jne 0x6038f7
  if ((fr!=0)) goto L_006038f7;
  // 0x6038e2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6038e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6038e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006038e9:;
  // 0x6038e9: test dword ptr [edx + esi*4 + 0x384], ecx
  { uint32_t r=R32((uint32_t)(edx+esi*4u+0x384u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6038f0: je 0x6038f7
  if ((fr==0)) goto L_006038f7;
  // 0x6038f2: mov eax, 1
  eax=(uint32_t)(0x1u);
L_006038f7:;
  // 0x6038f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_006038f8:;
  // 0x6038f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603900(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603900: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603904: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x60390a: mov ecx, dword ptr [eax + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xabcu)));
  // 0x603910: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603912: je 0x60392a
  if ((fr==0)) goto L_0060392a;
  // 0x603914: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603918: fstp st(0)
  y1=y1; (void)0;
  // 0x60391a: lea edx, [eax + 0x598]
  edx=(uint32_t)((uint32_t)(eax+0x598u));
  // 0x603920: add eax, 0x37c
  { uint32_t a=eax, b=0x37cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x603925: jmp 0x603210
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603210(c); return;
L_0060392a:;
  // 0x60392a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00603930(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603930: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603931: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603935: mov ecx, dword ptr [edi + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xabcu)));
  // 0x60393b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60393d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60393f: je 0x60398a
  if ((fr==0)) goto L_0060398a;
  // 0x603941: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x603942: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x603946: fld dword ptr [edi + ebx*4 + 0x498]
  y1=((double)rt_f32(R32((uint32_t)(edi+ebx*4u+0x498u))));
  // 0x60394d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60394e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x603950: call 0x662c40
  esp-=4; W32(esp,0x603955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603955: cmp eax, dword ptr [edi + ebx*4 + 0x618]
  { uint32_t a=eax, b=R32((uint32_t)(edi+ebx*4u+0x618u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60395c: jb 0x60397f
  if ((fa<fb)) goto L_0060397f;
  // 0x60395e: fld dword ptr [edi + 0xac0]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xac0u))));
  // 0x603964: call 0x662c40
  esp-=4; W32(esp,0x603969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603969: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60396b: div dword ptr [edi + ebx*4 + 0x698]
  { uint32_t d=R32((uint32_t)(edi+ebx*4u+0x698u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x60396bu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x603972: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x603974: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x603976: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x603978: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x603979: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60397b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60397c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60397d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60397e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0060397f:;
  // 0x60397f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603982: jne 0x603986
  if ((fa!=fb)) goto L_00603986;
  // 0x603984: mov esi, eax
  esi=(uint32_t)(eax);
L_00603986:;
  // 0x603986: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x603988: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603989: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0060398a:;
  // 0x60398a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60398b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006039f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6039f0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6039f4: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x6039fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6039fc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6039fe: je 0x603a0f
  if ((fr==0)) goto L_00603a0f;
  // 0x603a00: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603a04: or dword ptr [ecx + 0x2f8], eax
  { uint32_t r=R32((uint32_t)(ecx+0x2f8u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x2f8u),r); }
  // 0x603a0a: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00603a0f:;
  // 0x603a0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603a10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603a10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603a14: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x603a1a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603a1c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a1e: je 0x603a34
  if ((fr==0)) goto L_00603a34;
  // 0x603a20: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603a24: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x603a28: fstp dword ptr [ecx + eax*4 + 0x2fc]
  W32((uint32_t)(ecx+eax*4u+0x2fcu), rt_u32f((float)y1)); (void)0;
  // 0x603a2f: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00603a34:;
  // 0x603a34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00603a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603a40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x603a44: mov edx, dword ptr [ecx + 0xabc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xabcu)));
  // 0x603a4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603a4c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603a4f: je 0x603a9d
  if ((fr==0)) goto L_00603a9d;
  // 0x603a51: mov edx, dword ptr [ecx + 0xac4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xac4u)));
  // 0x603a57: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a59: je 0x603a9d
  if ((fr==0)) goto L_00603a9d;
  // 0x603a5b: mov edx, dword ptr [ecx + 0xac8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xac8u)));
  // 0x603a61: cmp edx, dword ptr [esp + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603a65: jne 0x603a9d
  if ((fa!=fb)) goto L_00603a9d;
  // 0x603a67: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x603a6b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a6d: je 0x603a9d
  if ((fr==0)) goto L_00603a9d;
  // 0x603a6f: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x603a73: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a75: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x603a79: jne 0x603a8f
  if ((fr!=0)) goto L_00603a8f;
  // 0x603a7b: mov ecx, dword ptr [ecx + esi*4 + 0x728]
  ecx=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0x728u)));
  // 0x603a82: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x603a84: test edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a86: jne 0x603a9d
  if ((fr!=0)) goto L_00603a9d;
  // 0x603a88: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x603a8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603a8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00603a8f:;
  // 0x603a8f: test dword ptr [ecx + esi*4 + 0x728], edx
  { uint32_t r=R32((uint32_t)(ecx+esi*4u+0x728u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603a96: je 0x603a9d
  if ((fr==0)) goto L_00603a9d;
  // 0x603a98: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00603a9d:;
  // 0x603a9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603a9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603af0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603af0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603af1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x603af5: mov ecx, dword ptr [esi + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xabcu)));
  // 0x603afb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603afd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603aff: je 0x603b3d
  if ((fr==0)) goto L_00603b3d;
  // 0x603b01: mov ecx, dword ptr [esi + 0xac4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xac4u)));
  // 0x603b07: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603b09: je 0x603b3d
  if ((fr==0)) goto L_00603b3d;
  // 0x603b0b: mov ecx, dword ptr [esi + 0xac8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xac8u)));
  // 0x603b11: cmp ecx, dword ptr [esp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603b15: jne 0x603b3d
  if ((fa!=fb)) goto L_00603b3d;
  // 0x603b17: fld dword ptr [esi + 0xac0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xac0u))));
  // 0x603b1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603b1e: call 0x662c40
  esp-=4; W32(esp,0x603b23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603b23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x603b24: lea edi, [esi + 0x93c]
  edi=(uint32_t)((uint32_t)(esi+0x93cu));
  // 0x603b2a: lea eax, [esi + 0x720]
  eax=(uint32_t)((uint32_t)(esi+0x720u));
  // 0x603b30: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x603b34: call 0x6034a0
  esp-=4; W32(esp,0x603b39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006034a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603b39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603b3c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00603b3d:;
  // 0x603b3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603b3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00603bb0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603bb0: mov eax, dword ptr [esi + 0x394]
  eax=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603bb6: mov ecx, dword ptr [esi + 0x37c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x37cu)));
  // 0x603bbc: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603bbf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x603bc0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603bc1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x603bc2: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603bc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603bc6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x603bc8: mov dword ptr [esi + 0x394], eax
  W32((uint32_t)(esi+0x394u),eax);
  // 0x603bce: mov dword ptr [esi + 0x380], ecx
  W32((uint32_t)(esi+0x380u),ecx);
  // 0x603bd4: mov dword ptr [esi + 0x37c], edi
  W32((uint32_t)(esi+0x37cu),edi);
  // 0x603bda: test byte ptr [esi + 0x2f4], 1
  { uint32_t r=R8((uint32_t)(esi+0x2f4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603be1: je 0x603bf2
  if ((fr==0)) goto L_00603bf2;
  // 0x603be3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603be4: call 0x686db0
  esp-=4; W32(esp,0x603be9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603be9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603bec: mov dword ptr [esi + 0x37c], eax
  W32((uint32_t)(esi+0x37cu),eax);
L_00603bf2:;
  // 0x603bf2: test byte ptr [esi + 0x2f4], 2
  { uint32_t r=R8((uint32_t)(esi+0x2f4u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603bf9: je 0x603c0d
  if ((fr==0)) goto L_00603c0d;
  // 0x603bfb: mov edx, dword ptr [esi + 0x2f8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2f8u)));
  // 0x603c01: or dword ptr [esi + 0x37c], edx
  { uint32_t r=R32((uint32_t)(esi+0x37cu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x37cu),r); }
  // 0x603c07: mov dword ptr [esi + 0x2f8], edi
  W32((uint32_t)(esi+0x2f8u),edi);
L_00603c0d:;
  // 0x603c0d: mov ecx, dword ptr [esi + 0x380]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x380u)));
  // 0x603c13: mov eax, dword ptr [esi + 0x37c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x37cu)));
  // 0x603c19: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x603c1b: not edx
  edx=(uint32_t)(~edx);
  // 0x603c1d: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x603c1f: mov dword ptr [esi + 0x388], edx
  W32((uint32_t)(esi+0x388u),edx);
  // 0x603c25: mov dword ptr [esi + 0x384], eax
  W32((uint32_t)(esi+0x384u),eax);
  // 0x603c2b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x603c2d: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x603c2f: not eax
  eax=(uint32_t)(~eax);
  // 0x603c31: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603c33: mov dword ptr [esi + 0x390], eax
  W32((uint32_t)(esi+0x390u),eax);
  // 0x603c39: lea eax, [esi + 0x2fc]
  eax=(uint32_t)((uint32_t)(esi+0x2fcu));
  // 0x603c3f: mov dword ptr [esi + 0x38c], edx
  W32((uint32_t)(esi+0x38cu),edx);
  // 0x603c45: lea ebp, [esi + 0x498]
  ebp=(uint32_t)((uint32_t)(esi+0x498u));
  // 0x603c4b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x603c4f: lea ebx, [esi + 0x598]
  ebx=(uint32_t)((uint32_t)(esi+0x598u));
L_00603c55:;
  // 0x603c55: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603c58: jb 0x603c77
  if ((fa<fb)) goto L_00603c77;
  // 0x603c5a: cmp edi, 0x13
  { uint32_t a=edi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603c5d: ja 0x603c77
  if ((fa>fb)) goto L_00603c77;
  // 0x603c5f: mov ecx, dword ptr [esi + 0x394]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603c65: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603c68: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603c6a: mov dword ptr [esi + ecx*4 + 0x398], 0x3f000000
  W32((uint32_t)(esi+ecx*4u+0x398u),0x3f000000u);
  // 0x603c75: jmp 0x603c8d
  goto L_00603c8d;
L_00603c77:;
  // 0x603c77: mov edx, dword ptr [esi + 0x394]
  edx=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603c7d: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x603c80: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x603c82: mov dword ptr [esi + edx*4 + 0x398], 0
  W32((uint32_t)(esi+edx*4u+0x398u),0x0u);
L_00603c8d:;
  // 0x603c8d: test byte ptr [esi + 0x2f4], 1
  { uint32_t r=R8((uint32_t)(esi+0x2f4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603c94: je 0x603dc2
  if ((fr==0)) goto L_00603dc2;
  // 0x603c9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603c9b: call 0x686b80
  esp-=4; W32(esp,0x603ca0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603ca0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603ca3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603ca5: je 0x603dc2
  if ((fr==0)) goto L_00603dc2;
  // 0x603cab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603cac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603cad: call 0x686dd0
  esp-=4; W32(esp,0x603cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x603cb2: mov eax, dword ptr [esi + 0x394]
  eax=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603cb8: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x603cbb: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x603cbd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603cc0: fstp dword ptr [esi + eax*4 + 0x398]
  W32((uint32_t)(esi+eax*4u+0x398u), rt_u32f((float)y1)); (void)0;
  // 0x603cc7: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603cca: jb 0x603d6f
  if ((fa<fb)) goto L_00603d6f;
  // 0x603cd0: cmp edi, 0x13
  { uint32_t a=edi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603cd3: ja 0x603d6f
  if ((fa>fb)) goto L_00603d6f;
  // 0x603cd9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x603cdb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x603ce1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x603ce3: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603ce6: jnp 0x603dc2
  if (!pf) goto L_00603dc2;
  // 0x603cec: mov ecx, dword ptr [esi + 0x394]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603cf2: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x603cf4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x603cfa: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x603cfd: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x603cff: fld dword ptr [esi + ecx*4 + 0x398]
  y2=((double)rt_f32(R32((uint32_t)(esi+ecx*4u+0x398u))));
  // 0x603d06: lea ecx, [esi + ecx*4 + 0x398]
  ecx=(uint32_t)((uint32_t)(esi+ecx*4u+0x398u));
  // 0x603d0d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
  // 0x603d13: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x603d1b: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x603d21: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x603d23: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603d26: jp 0x603d36
  if (pf) goto L_00603d36;
  // 0x603d28: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y2=y2*v; }
  // 0x603d2e: mov dword ptr [esp + 0x10], 0xbf800000
  W32((uint32_t)(esp+0x10u),0xbf800000u);
L_00603d36:;
  // 0x603d36: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x603d38: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x603d3e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x603d40: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603d43: jne 0x603d53
  if ((fr!=0)) goto L_00603d53;
  // 0x603d45: fld dword ptr [0x68a8f0]
  y3=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x603d4b: fsubrp st(2)
  y1=y3-y1; (void)0;
  // 0x603d4d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x603d4f: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x603d51: jmp 0x603d5d
  goto L_00603d5d;
L_00603d53:;
  // 0x603d53: fstp st(0)
  y2=y2; (void)0;
  // 0x603d55: fstp st(0)
  y1=y1; (void)0;
  // 0x603d57: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00603d5d:;
  // 0x603d5d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x603d63: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x603d67: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x603d6d: jmp 0x603dc0
  goto L_00603dc0;
L_00603d6f:;
  // 0x603d6f: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x603d71: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x603d77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x603d79: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603d7c: jnp 0x603dc2
  if (!pf) goto L_00603dc2;
  // 0x603d7e: mov edx, dword ptr [esi + 0x394]
  edx=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603d84: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x603d86: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x603d89: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x603d8b: fld dword ptr [esi + edx*4 + 0x398]
  y2=((double)rt_f32(R32((uint32_t)(esi+edx*4u+0x398u))));
  // 0x603d92: lea ecx, [esi + edx*4 + 0x398]
  ecx=(uint32_t)((uint32_t)(esi+edx*4u+0x398u));
  // 0x603d99: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x603d9b: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x603da1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x603da3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603da6: jne 0x603db6
  if ((fr!=0)) goto L_00603db6;
  // 0x603da8: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x603dae: fsubrp st(2)
  y1=y3-y1; (void)0;
  // 0x603db0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x603db2: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x603db4: jmp 0x603dc0
  goto L_00603dc0;
L_00603db6:;
  // 0x603db6: fstp st(0)
  y2=y2; (void)0;
  // 0x603db8: fstp st(0)
  y1=y1; (void)0;
  // 0x603dba: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00603dc0:;
  // 0x603dc0: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
L_00603dc2:;
  // 0x603dc2: test byte ptr [esi + 0x2f4], 2
  { uint32_t r=R8((uint32_t)(esi+0x2f4u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603dc9: je 0x603e88
  if ((fr==0)) goto L_00603e88;
  // 0x603dcf: mov eax, dword ptr [esi + 0x394]
  eax=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603dd5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x603dd9: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x603ddc: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x603dde: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603de1: fld dword ptr [esi + eax*4 + 0x398]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax*4u+0x398u))));
  // 0x603de8: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x603dea: lea ecx, [esi + eax*4 + 0x398]
  ecx=(uint32_t)((uint32_t)(esi+eax*4u+0x398u));
  // 0x603df1: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x603df9: jb 0x603e52
  if ((fa<fb)) goto L_00603e52;
  // 0x603dfb: cmp edi, 0x13
  { uint32_t a=edi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603dfe: ja 0x603e52
  if ((fa>fb)) goto L_00603e52;
  // 0x603e00: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x603e06: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v);  }
  // 0x603e0c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603e0e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603e11: jp 0x603e2b
  if (pf) goto L_00603e2b;
  // 0x603e13: fstp st(0)
  y1=y1; (void)0;
  // 0x603e15: mov dword ptr [esp + 0x14], 0x3f000000
  W32((uint32_t)(esp+0x14u),0x3f000000u);
  // 0x603e1d: fld dword ptr [0x68f80c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x603e23: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x603e29: jmp 0x603e80
  goto L_00603e80;
L_00603e2b:;
  // 0x603e2b: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x603e31: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x603e33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603e35: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603e38: jp 0x603e42
  if (pf) goto L_00603e42;
  // 0x603e3a: fstp st(0)
  y1=y1; (void)0;
  // 0x603e3c: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
L_00603e42:;
  // 0x603e42: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x603e48: mov dword ptr [esp + 0x14], 0x3f000000
  W32((uint32_t)(esp+0x14u),0x3f000000u);
  // 0x603e50: jmp 0x603e80
  goto L_00603e80;
L_00603e52:;
  // 0x603e52: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x603e58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603e5a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603e5d: jp 0x603e69
  if (pf) goto L_00603e69;
  // 0x603e5f: fstp st(0)
  y1=y1; (void)0;
  // 0x603e61: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x603e67: jmp 0x603e80
  goto L_00603e80;
L_00603e69:;
  // 0x603e69: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x603e6f: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x603e71: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x603e73: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603e76: jp 0x603e80
  if (pf) goto L_00603e80;
  // 0x603e78: fstp st(0)
  y1=y1; (void)0;
  // 0x603e7a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00603e80:;
  // 0x603e80: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x603e82: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x603e86: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_00603e88:;
  // 0x603e88: mov eax, dword ptr [esi + 0x38c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38cu)));
  // 0x603e8e: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x603e93: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x603e95: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x603e97: test eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603e99: je 0x603ee7
  if ((fr==0)) goto L_00603ee7;
  // 0x603e9b: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x603e9e: fabs 
  y1=fabs(y1);
  // 0x603ea0: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x603ea6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x603ea8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603eab: jp 0x603eb6
  if (pf) goto L_00603eb6;
  // 0x603ead: mov dword ptr [ebp], 0x3f800000
  W32((uint32_t)(ebp),0x3f800000u);
  // 0x603eb4: jmp 0x603ec7
  goto L_00603ec7;
L_00603eb6:;
  // 0x603eb6: call 0x60d8e0
  esp-=4; W32(esp,0x603ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x603ebb: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x603ec1: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1+v; }
  // 0x603ec4: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y1)); (void)0;
L_00603ec7:;
  // 0x603ec7: mov eax, dword ptr [esi + 0x394]
  eax=(uint32_t)(R32((uint32_t)(esi+0x394u)));
  // 0x603ecd: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x603ed0: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x603ed2: fld dword ptr [esi + eax*4 + 0x398]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax*4u+0x398u))));
  // 0x603ed9: fadd dword ptr [ebp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x80u))); y1=y1+v; }
  // 0x603edf: fstp dword ptr [ebp + 0x80]
  W32((uint32_t)(ebp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x603ee5: jmp 0x603ef8
  goto L_00603ef8;
L_00603ee7:;
  // 0x603ee7: mov dword ptr [ebp], 0
  W32((uint32_t)(ebp),0x0u);
  // 0x603eee: mov dword ptr [ebp + 0x80], 0
  W32((uint32_t)(ebp+0x80u),0x0u);
L_00603ef8:;
  // 0x603ef8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x603efc: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x603efd: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x603f00: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x603f03: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x603f06: cmp edi, 0x1f
  { uint32_t a=edi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603f09: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x603f0d: jb 0x603c55
  if ((fa<fb)) goto L_00603c55;
  // 0x603f13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x603f14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x603f15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x603f16: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x603f19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00603f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603f20: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x603f23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x603f24: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x603f26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f28: jne 0x603f86
  if ((fr!=0)) goto L_00603f86;
  // 0x603f2a: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x603f2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f2f: je 0x603f53
  if ((fr==0)) goto L_00603f53;
  // 0x603f31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603f32: mov edi, dword ptr [ecx + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x603f35: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f37: jne 0x603f44
  if ((fr!=0)) goto L_00603f44;
  // 0x603f39: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x603f3c: not edx
  edx=(uint32_t)(~edx);
  // 0x603f3e: test eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f40: jne 0x603f52
  if ((fr!=0)) goto L_00603f52;
  // 0x603f42: jmp 0x603f49
  goto L_00603f49;
L_00603f44:;
  // 0x603f44: test dword ptr [edx + 8], eax
  { uint32_t r=R32((uint32_t)(edx+0x8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f47: je 0x603f52
  if ((fr==0)) goto L_00603f52;
L_00603f49:;
  // 0x603f49: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x603f4b: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x603f50: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_00603f52:;
  // 0x603f52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00603f53:;
  // 0x603f53: mov al, byte ptr [0x70e6594]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e6594u)))&0xffu);
  // 0x603f58: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x603f5a: je 0x603f86
  if ((fr==0)) goto L_00603f86;
  // 0x603f5c: call 0x600b90
  esp-=4; W32(esp,0x603f61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x603f61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f63: je 0x603f6b
  if ((fr==0)) goto L_00603f6b;
  // 0x603f65: or esi, 0x80201
  { uint32_t r=esi|0x80201u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00603f6b:;
  // 0x603f6b: call 0x600ba0
  esp-=4; W32(esp,0x603f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x603f70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f72: je 0x603f7a
  if ((fr==0)) goto L_00603f7a;
  // 0x603f74: or esi, 0x84002
  { uint32_t r=esi|0x84002u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00603f7a:;
  // 0x603f7a: call 0x600bb0
  esp-=4; W32(esp,0x603f7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x603f7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x603f81: je 0x603f86
  if ((fr==0)) goto L_00603f86;
  // 0x603f83: or esi, 4
  { uint32_t r=esi|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00603f86:;
  // 0x603f86: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x603f88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x603f89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00603f90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x603f90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x603f91: mov eax, dword ptr [esi + 0x738]
  eax=(uint32_t)(R32((uint32_t)(esi+0x738u)));
  // 0x603f97: mov ecx, dword ptr [esi + 0x720]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x720u)));
  // 0x603f9d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x603f9e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603f9f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x603fa0: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x603fa3: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x603fa5: mov dword ptr [esi + 0x738], eax
  W32((uint32_t)(esi+0x738u),eax);
  // 0x603fab: mov dword ptr [esi + 0x724], ecx
  W32((uint32_t)(esi+0x724u),ecx);
  // 0x603fb1: mov dword ptr [esi + 0x720], ebp
  W32((uint32_t)(esi+0x720u),ebp);
  // 0x603fb7: cmp dword ptr [esi + 0x71c], ebp
  { uint32_t a=R32((uint32_t)(esi+0x71cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x603fbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x603fbe: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x603fc2: jbe 0x604022
  if ((fa<=fb)) goto L_00604022;
  // 0x603fc4: lea edi, [esi + 0x37c]
  edi=(uint32_t)((uint32_t)(esi+0x37cu));
  // 0x603fca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00603fd0:;
  // 0x603fd0: mov ebx, dword ptr [esi + 0x718]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x718u)));
  // 0x603fd6: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x603fd8: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x603fda: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x603fdc: call 0x603f20
  esp-=4; W32(esp,0x603fe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x603fe1: mov edx, dword ptr [esi + 0x720]
  edx=(uint32_t)(R32((uint32_t)(esi+0x720u)));
  // 0x603fe7: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x603fe9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x603feb: mov dword ptr [esi + 0x720], edx
  W32((uint32_t)(esi+0x720u),edx);
  // 0x603ff1: call 0x603300
  esp-=4; W32(esp,0x603ff6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x603ff6: mov edx, dword ptr [esi + 0x738]
  edx=(uint32_t)(R32((uint32_t)(esi+0x738u)));
  // 0x603ffc: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x603ffe: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x604001: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x604003: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x604007: fstp dword ptr [esi + edx*4 + 0x73c]
  W32((uint32_t)(esi+edx*4u+0x73cu), rt_u32f((float)y1)); (void)0;
  // 0x60400e: mov ecx, dword ptr [esi + 0x71c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x71cu)));
  // 0x604014: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604015: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x604018: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60401a: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x60401e: jb 0x603fd0
  if ((fa<fb)) goto L_00603fd0;
  // 0x604020: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00604022:;
  // 0x604022: mov ecx, dword ptr [esi + 0x724]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x724u)));
  // 0x604028: mov eax, dword ptr [esi + 0x720]
  eax=(uint32_t)(R32((uint32_t)(esi+0x720u)));
  // 0x60402e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x604030: not edx
  edx=(uint32_t)(~edx);
  // 0x604032: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604034: mov dword ptr [esi + 0x72c], edx
  W32((uint32_t)(esi+0x72cu),edx);
  // 0x60403a: mov dword ptr [esi + 0x728], eax
  W32((uint32_t)(esi+0x728u),eax);
  // 0x604040: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x604042: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604044: not eax
  eax=(uint32_t)(~eax);
  // 0x604046: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604048: mov dword ptr [esi + 0x730], edx
  W32((uint32_t)(esi+0x730u),edx);
  // 0x60404e: mov dword ptr [esi + 0x734], eax
  W32((uint32_t)(esi+0x734u),eax);
  // 0x604054: mov eax, dword ptr [esi + 0x71c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x71cu)));
  // 0x60405a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60405c: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60405e: jbe 0x6040d5
  if ((fa<=fb)) goto L_006040d5;
  // 0x604060: lea edi, [esi + 0x83c]
  edi=(uint32_t)((uint32_t)(esi+0x83cu));
L_00604066:;
  // 0x604066: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x604068: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60406d: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x60406f: test dword ptr [esi + 0x730], eax
  { uint32_t r=R32((uint32_t)(esi+0x730u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604075: je 0x6040bf
  if ((fr==0)) goto L_006040bf;
  // 0x604077: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x604079: fabs 
  y1=fabs(y1);
  // 0x60407b: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x604081: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604083: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604086: jp 0x604090
  if (pf) goto L_00604090;
  // 0x604088: mov dword ptr [edi], 0x3f800000
  W32((uint32_t)(edi),0x3f800000u);
  // 0x60408e: jmp 0x60409f
  goto L_0060409f;
L_00604090:;
  // 0x604090: call 0x60d8e0
  esp-=4; W32(esp,0x604095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x604095: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x60409b: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x60409d: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
L_0060409f:;
  // 0x60409f: mov ecx, dword ptr [esi + 0x738]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x738u)));
  // 0x6040a5: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6040a8: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6040aa: fld dword ptr [esi + ecx*4 + 0x73c]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx*4u+0x73cu))));
  // 0x6040b1: fadd dword ptr [edi + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x80u))); y1=y1+v; }
  // 0x6040b7: fstp dword ptr [edi + 0x80]
  W32((uint32_t)(edi+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x6040bd: jmp 0x6040c7
  goto L_006040c7;
L_006040bf:;
  // 0x6040bf: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x6040c1: mov dword ptr [edi + 0x80], ebp
  W32((uint32_t)(edi+0x80u),ebp);
L_006040c7:;
  // 0x6040c7: mov eax, dword ptr [esi + 0x71c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x71cu)));
  // 0x6040cd: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6040ce: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6040d1: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6040d3: jb 0x604066
  if ((fa<fb)) goto L_00604066;
L_006040d5:;
  // 0x6040d5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6040d6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6040d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6040d8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6040d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006040e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6040e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6040e1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6040e5: mov ecx, dword ptr [ebx + 0xabc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xabcu)));
  // 0x6040eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6040ed: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6040ef: je 0x60414b
  if ((fr==0)) goto L_0060414b;
  // 0x6040f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6040f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6040f3: call 0x686cc0
  esp-=4; W32(esp,0x6040f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00686cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6040f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6040fb: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x6040fd: mov dword ptr [ebx + 0xacc], eax
  W32((uint32_t)(ebx+0xaccu),eax);
  // 0x604103: call 0x603bb0
  esp-=4; W32(esp,0x604108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x604108: mov eax, dword ptr [ebx + 0x718]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x718u)));
  // 0x60410e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604110: je 0x604119
  if ((fr==0)) goto L_00604119;
  // 0x604112: call 0x603f90
  esp-=4; W32(esp,0x604117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x604117: jmp 0x60412e
  goto L_0060412e;
L_00604119:;
  // 0x604119: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60411a: lea esi, [ebx + 0x37c]
  esi=(uint32_t)((uint32_t)(ebx+0x37cu));
  // 0x604120: lea edi, [ebx + 0x720]
  edi=(uint32_t)((uint32_t)(ebx+0x720u));
  // 0x604126: mov ecx, 0x87
  ecx=(uint32_t)(0x87u);
  // 0x60412b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x60412d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0060412e:;
  // 0x60412e: call 0x60d8e0
  esp-=4; W32(esp,0x604133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x604133: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x604139: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60413e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60413f: fadd dword ptr [ebx + 0xac0]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xac0u))); y1=y1+v; }
  // 0x604145: fstp dword ptr [ebx + 0xac0]
  W32((uint32_t)(ebx+0xac0u), rt_u32f((float)y1)); (void)0;
L_0060414b:;
  // 0x60414b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60414c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006041f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6041f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6041f1: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6041f5: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6041f8: je 0x604252
  if ((fa==fb)) goto L_00604252;
  // 0x6041fa: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x6041fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6041fe: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x604201: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604202: mov esi, dword ptr [ebx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x604205: imul esi, esi, 0x88
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x88u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x60420b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60420c: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x60420e: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x604212: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x604214: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604215: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x604217: call 0x603890
  esp-=4; W32(esp,0x60421cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60421c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60421f: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x604222: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x604224: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00604227:;
  // 0x604227: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604228: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604229: call 0x603900
  esp-=4; W32(esp,0x60422eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00603900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x60422e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x604230: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604233: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x604234: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x604237: cmp edi, 0x1f
  { uint32_t a=edi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60423a: jb 0x604227
  if ((fa<fb)) goto L_00604227;
  // 0x60423c: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x60423f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604240: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604242: div dword ptr [ebx + 8]
  { uint32_t d=R32((uint32_t)(ebx+0x8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x604242u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x604245: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x604248: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x604249: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60424a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60424b: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x60424e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60424f: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
L_00604252:;
  // 0x604252: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x604253: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604260: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x604261: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x604265: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604268: je 0x6042ce
  if ((fa==fb)) goto L_006042ce;
  // 0x60426a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60426b: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60426f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604270: mov esi, dword ptr [ebx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x604273: imul esi, esi, 0x88
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x88u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x604279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60427a: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x60427d: mov eax, dword ptr [esi + edi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+edi+0x4u)));
  // 0x604281: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x604283: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x604284: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604285: call 0x6039f0
  esp-=4; W32(esp,0x60428au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006039f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60428a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60428d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60428f: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00604292:;
  // 0x604292: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x604294: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x604295: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604296: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604297: call 0x603a10
  esp-=4; W32(esp,0x60429cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00603a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60429c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60429f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6042a0: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6042a3: cmp edi, 0x1f
  { uint32_t a=edi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6042a6: jb 0x604292
  if ((fa<fb)) goto L_00604292;
  // 0x6042a8: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6042ab: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6042ae: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6042af: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6042b1: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6042b1u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x6042b3: mov esi, dword ptr [ebx + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x6042b6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6042b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6042b8: mov dword ptr [ebx + 0x10], esi
  W32((uint32_t)(ebx+0x10u),esi);
  // 0x6042bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6042bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6042bd: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6042bf: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x6042c2: jb 0x6042ce
  if ((fa<fb)) goto L_006042ce;
  // 0x6042c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6042c6: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x6042c9: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x6042cc: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_006042ce:;
  // 0x6042ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6042cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006043c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6043c0: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6043c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6043c4: je 0x6043d8
  if ((fr==0)) goto L_006043d8;
L_006043c6:;
  // 0x6043c6: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x6043c9: movzx edx, word ptr [edx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(edx+0xau)));
  // 0x6043cd: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6043cf: je 0x6043d8
  if ((fa==fb)) goto L_006043d8;
  // 0x6043d1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6043d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6043d6: jne 0x6043c6
  if ((fr!=0)) goto L_006043c6;
L_006043d8:;
  // 0x6043d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006043e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6043e0: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6043e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6043e4: je 0x6043f8
  if ((fr==0)) goto L_006043f8;
L_006043e6:;
  // 0x6043e6: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x6043e9: movzx edx, word ptr [edx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(edx+0xcu)));
  // 0x6043ed: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6043ef: je 0x6043f8
  if ((fa==fb)) goto L_006043f8;
  // 0x6043f1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6043f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6043f6: jne 0x6043e6
  if ((fr!=0)) goto L_006043e6;
L_006043f8:;
  // 0x6043f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00604430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604430: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x604431: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604432: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604433: lea ebx, [edx + 0xc]
  ebx=(uint32_t)((uint32_t)(edx+0xcu));
  // 0x604436: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604437: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x60443c: mov esi, 0x70e6598
  esi=(uint32_t)(0x70e6598u);
  // 0x604441: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x604443: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x604445: lea eax, [edx + 0x34]
  eax=(uint32_t)((uint32_t)(edx+0x34u));
  // 0x604448: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x60444e: mov dword ptr [edx + 0x10], eax
  W32((uint32_t)(edx+0x10u),eax);
  // 0x604451: mov ebp, 0x13
  ebp=(uint32_t)(0x13u);
L_00604456:;
  // 0x604456: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x604457: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x604459: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x60445e: mov esi, 0x70e6598
  esi=(uint32_t)(0x70e6598u);
  // 0x604463: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x604465: lea ecx, [eax - 0x28]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffd8u));
  // 0x604468: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x60446a: lea ecx, [eax + 0x28]
  ecx=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x60446d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x604470: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x604472: jne 0x604456
  if (!zf) goto L_00604456;
  // 0x604474: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x604475: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604477: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x604478: mov dword ptr [edx + 0x308], eax
  W32((uint32_t)(edx+0x308u),eax);
  // 0x60447e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60447f: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x604482: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x604484: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x604487: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x604488: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00604490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604490: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x604493: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x604495: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604497: je 0x6044b8
  if ((fr==0)) goto L_006044b8;
  // 0x604499: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x60449c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60449d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60449e: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x6044a1: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x6044a7: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x6044ac: mov esi, 0x70e6598
  esi=(uint32_t)(0x70e6598u);
  // 0x6044b1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6044b3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6044b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6044b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6044b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006044b8:;
  // 0x6044b8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6044ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00604540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604540: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x604542: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x604545: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x604547: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x60454c: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x60454e: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x604551: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x604553: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x604556: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x604558: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x60455a: jns 0x604564
  if (!sf) goto L_00604564;
  // 0x60455c: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60455f: jb 0x604564
  if ((fa<fb)) goto L_00604564;
  // 0x604561: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604564:;
  // 0x604564: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006045c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6045c0: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6045c2: movzx ecx, byte ptr [eax + 4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x6045c6: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x6045ca: movzx edx, byte ptr [eax + 0xc]
  edx=(uint32_t)(R8((uint32_t)(eax+0xcu)));
  // 0x6045ce: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x6045d0: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6045d3: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x6045d5: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x6045d9: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x6045db: fstp st(1)
  y1=y2; (void)0;
  // 0x6045dd: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x6045e1: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x6045e7: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x6045e9: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x6045ed: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x6045ef: fild dword ptr [esp + 4]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x6045f3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6045f5: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6045f7: fstp st(1)
  y1=y2; (void)0;
  // 0x6045f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00604600(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604600: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x604602: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x604605: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x604609: movzx eax, byte ptr [eax + 4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x60460d: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x60460f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x604613: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x604615: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x604617: movzx ecx, byte ptr [ecx + 4]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4u)));
  // 0x60461b: fdivp st(1)
  y2=y2/y3; (void)0;
  // 0x60461d: fstp st(1)
  y1=y2; (void)0;
  // 0x60461f: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x604623: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x604629: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x60462b: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x60462f: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x604631: fild dword ptr [esp + 4]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x604635: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x604637: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x604639: fstp st(1)
  y1=y2; (void)0;
  // 0x60463b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00604780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604780: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x604784: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x604787: jmp 0x604430
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604430(c); return;
}

void F_006047d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6047d0: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x6047d4: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6047d8: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6047dc: fstp dword ptr [ecx + eax*4 + 0x7f4]
  W32((uint32_t)(ecx+eax*4u+0x7f4u), rt_u32f((float)y1)); (void)0;
  // 0x6047e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604800(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604800: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x604804: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x604808: fld dword ptr [eax + ecx*4 + 0x804]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx*4u+0x804u))));
  // 0x60480f: fmul dword ptr [eax + ecx*4 + 0x7f4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx*4u+0x7f4u))); y1=y1*v; }
  // 0x604816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00604820(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604820: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x604821: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x604825: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x604828: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x60482b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60482c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60482d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60482e: mov esi, dword ptr [eax + 0x24]
  esi=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x604831: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x604835: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x604838: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x60483b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60483d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60483f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604840: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x604842: jbe 0x604862
  if ((fr==0)) goto L_00604862;
L_00604844:;
  // 0x604844: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x604848: fcomp dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); rt_fcom(c, y1, v); (void)0; }
  // 0x60484a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60484c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60484f: jnp 0x60485b
  if (!pf) goto L_0060485b;
  // 0x604851: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604852: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x604855: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604857: jb 0x604844
  if ((fa<fb)) goto L_00604844;
  // 0x604859: jmp 0x604862
  goto L_00604862;
L_0060485b:;
  // 0x60485b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60485d: jle 0x604862
  if (((fr==0||((fr>>31)&1u)))) goto L_00604862;
  // 0x60485f: lea ebx, [edx - 1]
  ebx=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_00604862:;
  // 0x604862: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x604865: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604867: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604869: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x60486b: jbe 0x604889
  if ((fr==0)) goto L_00604889;
  // 0x60486d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00604870:;
  // 0x604870: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x604874: fcomp dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); rt_fcom(c, y1, v); (void)0; }
  // 0x604876: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604878: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60487b: jnp 0x604887
  if (!pf) goto L_00604887;
  // 0x60487d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60487e: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x604881: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604883: jb 0x604870
  if ((fa<fb)) goto L_00604870;
  // 0x604885: jmp 0x604889
  goto L_00604889;
L_00604887:;
  // 0x604887: mov ebp, edx
  ebp=(uint32_t)(edx);
L_00604889:;
  // 0x604889: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60488c: je 0x604927
  if ((fa==fb)) goto L_00604927;
  // 0x604892: cmp ebp, -1
  { uint32_t a=ebp, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604895: je 0x604927
  if ((fa==fb)) goto L_00604927;
  // 0x60489b: mov al, byte ptr [esi + ebx*8 + 5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx*8u+0x5u)))&0xffu);
  // 0x60489f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6048a1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048a3: je 0x6048b0
  if ((fr==0)) goto L_006048b0;
  // 0x6048a5: mov al, byte ptr [esi + ebx*8 + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx*8u+0x4u)))&0xffu);
  // 0x6048a9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048ab: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x6048ae: jmp 0x6048e5
  goto L_006048e5;
L_006048b0:;
  // 0x6048b0: fld dword ptr [esi + ebx*8]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebx*8u))));
  // 0x6048b3: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v);  }
  // 0x6048b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6048b9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048bc: jp 0x6048e3
  if (pf) goto L_006048e3;
  // 0x6048be: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6048c2: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6048c5: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6048c7: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x6048cb: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x6048cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6048cf: fstp st(0)
  y1=y1; (void)0;
  // 0x6048d1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048d4: jp 0x6048e5
  if (pf) goto L_006048e5;
  // 0x6048d6: mov al, byte ptr [esi + ebx*8 + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ebx*8u+0x4u)))&0xffu);
  // 0x6048da: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6048dc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048de: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x6048e1: jmp 0x6048e5
  goto L_006048e5;
L_006048e3:;
  // 0x6048e3: fstp st(0)
  y1=y1; (void)0;
L_006048e5:;
  // 0x6048e5: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6048e9: fld dword ptr [edx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x1cu))));
  // 0x6048ec: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6048f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6048f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6048f7: jne 0x604900
  if ((fr!=0)) goto L_00604900;
  // 0x6048f9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6048fe: jmp 0x604902
  goto L_00604902;
L_00604900:;
  // 0x604900: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604902:;
  // 0x604902: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x604905: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604907: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x60490b: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x60490f: jge 0x604917
  if ((!((fr>>31)&1u))) goto L_00604917;
  // 0x604911: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00604917:;
  // 0x604917: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60491b: fadd dword ptr [eax + 0x804]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x804u))); y1=y1+v; }
  // 0x604921: fstp dword ptr [eax + 0x804]
  W32((uint32_t)(eax+0x804u), rt_u32f((float)y1)); (void)0;
L_00604927:;
  // 0x604927: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x604928: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x604929: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60492a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60492b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60492c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604930(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604930: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604933: mov ecx, dword ptr [ebx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x604936: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x604939: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x60493c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60493d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60493e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60493f: mov edi, dword ptr [ebx + 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x604942: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604944: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604946: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x60494a: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x604952: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x604954: jbe 0x604976
  if ((fr==0)) goto L_00604976;
L_00604956:;
  // 0x604956: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x60495a: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x60495c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x60495e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604961: jnp 0x60496d
  if (!pf) goto L_0060496d;
  // 0x604963: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604964: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x604967: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604969: jb 0x604956
  if ((fa<fb)) goto L_00604956;
  // 0x60496b: jmp 0x604976
  goto L_00604976;
L_0060496d:;
  // 0x60496d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60496f: jle 0x604976
  if (((fr==0||((fr>>31)&1u)))) goto L_00604976;
  // 0x604971: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604972: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
L_00604976:;
  // 0x604976: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x604979: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60497b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60497d: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x60497f: jbe 0x60499a
  if ((fr==0)) goto L_0060499a;
L_00604981:;
  // 0x604981: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x604985: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x604987: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604989: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60498c: jnp 0x604998
  if (!pf) goto L_00604998;
  // 0x60498e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60498f: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x604992: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604994: jb 0x604981
  if ((fa<fb)) goto L_00604981;
  // 0x604996: jmp 0x60499a
  goto L_0060499a;
L_00604998:;
  // 0x604998: mov ebp, edx
  ebp=(uint32_t)(edx);
L_0060499a:;
  // 0x60499a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60499e: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6049a1: je 0x6049db
  if ((fa==fb)) goto L_006049db;
  // 0x6049a3: cmp ebp, -1
  { uint32_t a=ebp, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6049a6: je 0x6049db
  if ((fa==fb)) goto L_006049db;
  // 0x6049a8: mov cl, byte ptr [edi + eax*8 + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax*8u+0x5u)))&0xffu);
  // 0x6049ac: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x6049b2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6049b4: lea eax, [edi + eax*8]
  eax=(uint32_t)((uint32_t)(edi+eax*8u));
  // 0x6049b7: je 0x6049c8
  if ((fr==0)) goto L_006049c8;
  // 0x6049b9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6049bd: fstp st(0)
  y1=y1; (void)0;
  // 0x6049bf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6049c0: call 0x6045c0
  esp-=4; W32(esp,0x6049c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006045c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6049c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006049c8:;
  // 0x6049c8: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1*v; }
  // 0x6049cb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6049cf: fadd dword ptr [eax + 0x808]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x808u))); y1=y1+v; }
  // 0x6049d5: fstp dword ptr [eax + 0x808]
  W32((uint32_t)(eax+0x808u), rt_u32f((float)y1)); (void)0;
L_006049db:;
  // 0x6049db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6049dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6049dd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6049de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6049e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006049f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6049f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6049f1: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x6049f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6049f6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6049f9: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x6049fd: je 0x604aa7
  if ((fr==0)) goto L_00604aa7;
L_00604a03:;
  // 0x604a03: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x604a07: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x604a09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604a0b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a0e: jnp 0x604a19
  if (!pf) goto L_00604a19;
  // 0x604a10: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x604a13: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604a15: jne 0x604a03
  if ((fr!=0)) goto L_00604a03;
  // 0x604a17: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x604a18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00604a19:;
  // 0x604a19: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x604a1c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604a1e: je 0x604aa7
  if ((fr==0)) goto L_00604aa7;
  // 0x604a24: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x604a27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604a29: je 0x604aa7
  if ((fr==0)) goto L_00604aa7;
  // 0x604a2b: mov al, byte ptr [ecx + 5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x5u)))&0xffu);
  // 0x604a2e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604a30: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a32: je 0x604a3e
  if ((fr==0)) goto L_00604a3e;
  // 0x604a34: mov al, byte ptr [ecx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x4u)))&0xffu);
  // 0x604a37: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a39: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x604a3c: jmp 0x604a6d
  goto L_00604a6d;
L_00604a3e:;
  // 0x604a3e: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x604a40: fcom dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v);  }
  // 0x604a44: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x604a46: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a49: jp 0x604a6b
  if (pf) goto L_00604a6b;
  // 0x604a4b: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x604a4e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x604a50: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x604a54: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x604a56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x604a58: fstp st(0)
  y1=y1; (void)0;
  // 0x604a5a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a5d: jp 0x604a6d
  if (pf) goto L_00604a6d;
  // 0x604a5f: mov al, byte ptr [ecx + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x4u)))&0xffu);
  // 0x604a62: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604a64: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a66: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x604a69: jmp 0x604a6d
  goto L_00604a6d;
L_00604a6b:;
  // 0x604a6b: fstp st(0)
  y1=y1; (void)0;
L_00604a6d:;
  // 0x604a6d: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x604a70: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x604a76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604a78: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604a7b: jne 0x604a84
  if ((fr!=0)) goto L_00604a84;
  // 0x604a7d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x604a82: jmp 0x604a86
  goto L_00604a86;
L_00604a84:;
  // 0x604a84: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604a86:;
  // 0x604a86: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x604a89: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604a8b: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x604a8f: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x604a93: jge 0x604a9b
  if ((!((fr>>31)&1u))) goto L_00604a9b;
  // 0x604a95: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00604a9b:;
  // 0x604a9b: fadd dword ptr [edi + 0x804]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x804u))); y1=y1+v; }
  // 0x604aa1: fstp dword ptr [edi + 0x804]
  W32((uint32_t)(edi+0x804u), rt_u32f((float)y1)); (void)0;
L_00604aa7:;
  // 0x604aa7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x604aa8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x604ab1: mov ecx, dword ptr [edx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x604ab4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604ab6: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x604ab9: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x604abd: je 0x604b0f
  if ((fr==0)) goto L_00604b0f;
  // 0x604abf: nop 
L_00604ac0:;
  // 0x604ac0: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x604ac4: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x604ac6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x604ac8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604acb: jnp 0x604ad6
  if (!pf) goto L_00604ad6;
  // 0x604acd: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x604ad0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604ad2: jne 0x604ac0
  if ((fr!=0)) goto L_00604ac0;
  // 0x604ad4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x604ad5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00604ad6:;
  // 0x604ad6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x604ad9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604adb: je 0x604b0f
  if ((fr==0)) goto L_00604b0f;
  // 0x604add: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x604ae0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604ae2: je 0x604b0f
  if ((fr==0)) goto L_00604b0f;
  // 0x604ae4: mov cl, byte ptr [eax + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x604ae7: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x604aed: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x604aef: je 0x604b00
  if ((fr==0)) goto L_00604b00;
  // 0x604af1: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x604af5: fstp st(0)
  y1=y1; (void)0;
  // 0x604af7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x604af8: call 0x604600
  esp-=4; W32(esp,0x604afdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x604afd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00604b00:;
  // 0x604b00: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y1=y1*v; }
  // 0x604b03: fadd dword ptr [esi + 0x808]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x808u))); y1=y1+v; }
  // 0x604b09: fstp dword ptr [esi + 0x808]
  W32((uint32_t)(esi+0x808u), rt_u32f((float)y1)); (void)0;
L_00604b0f:;
  // 0x604b0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x604b10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604b20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604b22: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b24: jne 0x604b2b
  if ((fr!=0)) goto L_00604b2b;
  // 0x604b26: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00604b2b:;
  // 0x604b2b: mov edx, dword ptr [ecx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x604b2e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604b2f: je 0x604b32
  if (zf) goto L_00604b32;
  // 0x604b31: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604b32:;
  // 0x604b32: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x604b35: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b37: jne 0x604b3a
  if ((fr!=0)) goto L_00604b3a;
  // 0x604b39: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604b3a:;
  // 0x604b3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b3c: jne 0x604b6a
  if ((fr!=0)) goto L_00604b6a;
  // 0x604b3e: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x604b41: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b43: jbe 0x604b6a
  if ((fr==0)) goto L_00604b6a;
  // 0x604b45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604b46: mov esi, edx
  esi=(uint32_t)(edx);
L_00604b48:;
  // 0x604b48: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604b4b: jne 0x604b4e
  if ((fa!=fb)) goto L_00604b4e;
  // 0x604b4d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604b4e:;
  // 0x604b4e: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x604b52: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b54: jl 0x604b5b
  if ((((fr>>31)&1u))) goto L_00604b5b;
  // 0x604b56: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604b59: jle 0x604b5c
  if (((int32_t)fa<=(int32_t)fb)) goto L_00604b5c;
L_00604b5b:;
  // 0x604b5b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604b5c:;
  // 0x604b5c: cmp dword ptr [ecx + 4], 2
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604b60: jae 0x604b63
  if ((fa>=fb)) goto L_00604b63;
  // 0x604b62: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00604b63:;
  // 0x604b63: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x604b66: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x604b67: jne 0x604b48
  if (!zf) goto L_00604b48;
  // 0x604b69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00604b6a:;
  // 0x604b6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00604b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604b70: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604b73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604b74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604b75: jmp 0x604b80
  goto L_00604b80;
L_00604b80:;
  // 0x604b80: mov esi, dword ptr [ebx + 0x33c]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x33cu)));
  // 0x604b86: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604b88: jbe 0x604c73
  if ((fr==0)) goto L_00604c73;
  // 0x604b8e: mov eax, dword ptr [ebx + 0x338]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x338u)));
  // 0x604b94: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x604b97: lea edx, [ebx + ecx*4 + 0x344]
  edx=(uint32_t)((uint32_t)(ebx+ecx*4u+0x344u));
  // 0x604b9e: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x604ba0: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x604ba3: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x604ba6: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x604baa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604bab: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604bad: div dword ptr [ebx + 0x340]
  { uint32_t d=R32((uint32_t)(ebx+0x340u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x604badu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x604bb3: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x604bb4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604bb6: mov dword ptr [ebx + 0x33c], esi
  W32((uint32_t)(ebx+0x33cu),esi);
  // 0x604bbc: mov dword ptr [ebx + 0x338], edx
  W32((uint32_t)(ebx+0x338u),edx);
  // 0x604bc2: jl 0x604b80
  if ((((fr>>31)&1u))) goto L_00604b80;
  // 0x604bc4: cmp ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604bc7: jae 0x604b80
  if ((fa>=fb)) goto L_00604b80;
  // 0x604bc9: lea eax, [ecx + ecx*4]
  eax=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x604bcc: mov ecx, dword ptr [ebx + eax*8 + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+eax*8u+0x1cu)));
  // 0x604bd0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604bd2: lea eax, [ebx + eax*8 + 8]
  eax=(uint32_t)((uint32_t)(ebx+eax*8u+0x8u));
  // 0x604bd6: je 0x604b80
  if ((fr==0)) goto L_00604b80;
  // 0x604bd8: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x604bdb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604bdd: je 0x604b80
  if ((fr==0)) goto L_00604b80;
  // 0x604bdf: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x604be2: cmp ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604be5: ja 0x604b80
  if ((fa>fb)) goto L_00604b80;
  // 0x604be7: jmp dword ptr [ecx*4 + 0x604c7c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x604c7cu)); switch (t) { case 0x604beeu: goto L_00604bee; case 0x604c35u: goto L_00604c35; case 0x604c43u: goto L_00604c43; case 0x604c4fu: goto L_00604c4f; case 0x604c5bu: goto L_00604c5b; case 0x604c67u: goto L_00604c67; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00604bee:;
  // 0x604bee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x604bf0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604bf2: je 0x604bfc
  if ((fr==0)) goto L_00604bfc;
  // 0x604bf4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x604bf7: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x604bfa: jmp 0x604c02
  goto L_00604c02;
L_00604bfc:;
  // 0x604bfc: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x604bff: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
L_00604c02:;
  // 0x604c02: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x604c05: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604c07: je 0x604c0d
  if ((fr==0)) goto L_00604c0d;
  // 0x604c09: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x604c0b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00604c0d:;
  // 0x604c0d: dec dword ptr [ebx + 0x10]
  { uint32_t a=R32((uint32_t)(ebx+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x10u),r); }
  // 0x604c10: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x604c15: mov esi, 0x70e6598
  esi=(uint32_t)(0x70e6598u);
  // 0x604c1a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x604c1c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x604c1e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x604c21: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x604c24: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x604c27: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604c29: je 0x604c2d
  if ((fr==0)) goto L_00604c2d;
  // 0x604c2b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00604c2d:;
  // 0x604c2d: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x604c30: jmp 0x604b80
  goto L_00604b80;
L_00604c35:;
  // 0x604c35: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x604c38: fadd dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y1=y1+v; }
  // 0x604c3b: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x604c3e: jmp 0x604b80
  goto L_00604b80;
L_00604c43:;
  // 0x604c43: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x604c47: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x604c4a: jmp 0x604b80
  goto L_00604b80;
L_00604c4f:;
  // 0x604c4f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x604c53: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x604c56: jmp 0x604b80
  goto L_00604b80;
L_00604c5b:;
  // 0x604c5b: mov dword ptr [eax + 0x10], 2
  W32((uint32_t)(eax+0x10u),0x2u);
  // 0x604c62: jmp 0x604b80
  goto L_00604b80;
L_00604c67:;
  // 0x604c67: mov dword ptr [eax + 0x10], 3
  W32((uint32_t)(eax+0x10u),0x3u);
  // 0x604c6e: jmp 0x604b80
  goto L_00604b80;
L_00604c73:;
  // 0x604c73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x604c74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x604c75: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604c78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604ca0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604ca3: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x604ca7: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x604caa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604cab: mov esi, dword ptr [ecx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x604cae: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x604cb2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604cb4: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604cb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x604cb7: jae 0x604ce8
  if ((fa>=fb)) goto L_00604ce8;
  // 0x604cb9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x604cbb: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x604cbe: lea edx, [ecx + eax*4 + 0x10]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u+0x10u));
  // 0x604cc2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x604cc6: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x604cc8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x604ccc: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x604ccf: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x604cd3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x604cd6: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x604cd8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604cd9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x604cdb: div dword ptr [ecx + 0xc]
  { uint32_t d=R32((uint32_t)(ecx+0xcu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x604cdbu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x604cde: inc dword ptr [ecx + 8]
  { uint32_t r=(R32((uint32_t)(ecx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x8u),r); }
  // 0x604ce1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x604ce6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00604ce8:;
  // 0x604ce8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604ceb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00604f40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604f40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604f41: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x604f45: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x604f4b: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x604f50: mov dword ptr [esi + 0x7f4], eax
  W32((uint32_t)(esi+0x7f4u),eax);
  // 0x604f56: mov dword ptr [esi + 0x7f8], eax
  W32((uint32_t)(esi+0x7f8u),eax);
  // 0x604f5c: mov dword ptr [esi + 0x7fc], eax
  W32((uint32_t)(esi+0x7fcu),eax);
  // 0x604f62: mov dword ptr [esi + 0x800], eax
  W32((uint32_t)(esi+0x800u),eax);
  // 0x604f68: call 0x60d8e0
  esp-=4; W32(esp,0x604f6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x604f6d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x604f6f: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x604f72: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x604f75: mov dword ptr [esi + 0x340], 0x64
  W32((uint32_t)(esi+0x340u),0x64u);
  // 0x604f7f: mov dword ptr [esi + 0x338], eax
  W32((uint32_t)(esi+0x338u),eax);
  // 0x604f85: mov dword ptr [esi + 0x334], eax
  W32((uint32_t)(esi+0x334u),eax);
  // 0x604f8b: mov dword ptr [esi + 0x33c], eax
  W32((uint32_t)(esi+0x33cu),eax);
  // 0x604f91: call 0x604430
  esp-=4; W32(esp,0x604f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x604f96: lea eax, [esi + 0x804]
  eax=(uint32_t)((uint32_t)(esi+0x804u));
  // 0x604f9c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x604f9e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x604fa0: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x604fa3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x604fa6: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x604fa9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x604faa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00604fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x604fb0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x604fb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x604fb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x604fb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x604fb6: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x604fba: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x604fbd: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x604fbf: lea ebp, [esi + 0x334]
  ebp=(uint32_t)((uint32_t)(esi+0x334u));
  // 0x604fc5: je 0x6050e6
  if ((fr==0)) goto L_006050e6;
  // 0x604fcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x604fcc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00604fd0:;
  // 0x604fd0: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x604fd3: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x604fd5: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x604fd7: sub ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x604fda: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x604fdf: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x604fe1: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x604fe4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x604fe6: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x604fe9: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x604feb: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x604fed: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x604ff1: jns 0x605004
  if (!sf) goto L_00605004;
  // 0x604ff3: cmp edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x604ff6: jb 0x605004
  if ((fa<fb)) goto L_00605004;
  // 0x604ff8: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x605000: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00605004:;
  // 0x605004: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x605007: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60500a: jne 0x6050da
  if ((fa!=fb)) goto L_006050da;
  // 0x605010: mov ecx, dword ptr [ebx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x605013: movzx eax, word ptr [ecx + 8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x605017: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60501a: ja 0x605056
  if ((fa>fb)) goto L_00605056;
  // 0x60501c: jmp dword ptr [eax*4 + 0x6050f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6050f0u)); switch (t) { case 0x605023u: goto L_00605023; case 0x60502fu: goto L_0060502f; case 0x60503au: goto L_0060503a; case 0x60504bu: goto L_0060504b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00605023:;
  // 0x605023: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605024: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605025: call 0x604820
  esp-=4; W32(esp,0x60502au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60502a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60502d: jmp 0x605056
  goto L_00605056;
L_0060502f:;
  // 0x60502f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605030: call 0x604930
  esp-=4; W32(esp,0x605035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x605035: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605038: jmp 0x605056
  goto L_00605056;
L_0060503a:;
  // 0x60503a: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x60503e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x605040: call 0x6049f0
  esp-=4; W32(esp,0x605045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006049f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x605045: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605049: jmp 0x605052
  goto L_00605052;
L_0060504b:;
  // 0x60504b: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x60504d: call 0x604ab0
  esp-=4; W32(esp,0x605052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00605052:;
  // 0x605052: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
L_00605056:;
  // 0x605056: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x605059: cmp edx, dword ptr [ebp + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60505c: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x605061: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x605069: jae 0x605090
  if ((fa>=fb)) goto L_00605090;
  // 0x60506b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x60506e: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x605071: lea edx, [ebp + eax*4 + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+eax*4u+0x10u));
  // 0x605075: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x605079: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x60507b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x60507e: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x605081: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x605084: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605085: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605087: div dword ptr [ebp + 0xc]
  { uint32_t d=R32((uint32_t)(ebp+0xcu)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x605087u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x60508a: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x60508d: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
L_00605090:;
  // 0x605090: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x605093: fcomp dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x605096: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x605098: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60509b: jne 0x6050da
  if ((fr!=0)) goto L_006050da;
  // 0x60509d: mov ecx, dword ptr [ebx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x6050a0: movzx eax, word ptr [ecx + 8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x6050a4: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6050a7: ja 0x6050da
  if ((fa>fb)) goto L_006050da;
  // 0x6050a9: jmp dword ptr [eax*4 + 0x605100]
  { uint32_t t=R32((uint32_t)(eax*4u+0x605100u)); switch (t) { case 0x6050b0u: goto L_006050b0; case 0x6050c1u: goto L_006050c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_006050b0:;
  // 0x6050b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6050b2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6050b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6050b5: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x6050b7: call 0x604ca0
  esp-=4; W32(esp,0x6050bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6050bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6050bf: jmp 0x6050da
  goto L_006050da;
L_006050c1:;
  // 0x6050c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6050c3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6050c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6050c6: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x6050c8: call 0x604ca0
  esp-=4; W32(esp,0x6050cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6050cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6050cf: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6050d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6050d2: call 0x604ca0
  esp-=4; W32(esp,0x6050d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6050d7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006050da:;
  // 0x6050da: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6050dd: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6050df: jne 0x604fd0
  if ((fr!=0)) goto L_00604fd0;
  // 0x6050e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006050e6:;
  // 0x6050e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6050e7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6050e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6050e9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6050ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00605110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605110: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605111: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605112: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605116: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605117: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605118: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x60511a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x60511c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60511e: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x605121: call 0x604b20
  esp-=4; W32(esp,0x605126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605126: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605128: jne 0x6052c3
  if ((fr!=0)) goto L_006052c3;
  // 0x60512e: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x605131: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x605136: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605137: mov esi, dword ptr [ebx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x60513a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60513c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60513e: jb 0x605163
  if ((fa<fb)) goto L_00605163;
  // 0x605140: movzx eax, word ptr [ebx + 0x2e]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x2eu)));
  // 0x605144: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x605147: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605148: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60514b: ja 0x6051a5
  if ((fa>fb)) goto L_006051a5;
  // 0x60514d: jmp dword ptr [eax*4 + 0x6052cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6052ccu)); switch (t) { case 0x605154u: goto L_00605154; case 0x60516bu: goto L_0060516b; case 0x60517au: goto L_0060517a; case 0x605187u: goto L_00605187; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00605154:;
  // 0x605154: movzx ecx, word ptr [ebx + 0xc]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x605158: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x60515a: call 0x6043e0
  esp-=4; W32(esp,0x60515fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006043e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0060515f:;
  // 0x60515f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605161: je 0x6051a5
  if ((fr==0)) goto L_006051a5;
L_00605163:;
  // 0x605163: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605164: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605165: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x605167: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x605168: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605169: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60516a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060516b:;
  // 0x60516b: movzx ecx, word ptr [ebx + 0xc]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x60516f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x605171: call 0x6043e0
  esp-=4; W32(esp,0x605176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006043e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605176: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605178: jne 0x605163
  if ((fr!=0)) goto L_00605163;
L_0060517a:;
  // 0x60517a: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x60517e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x605180: call 0x6043c0
  esp-=4; W32(esp,0x605185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006043c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605185: jmp 0x60515f
  goto L_0060515f;
L_00605187:;
  // 0x605187: movzx ecx, word ptr [ebx + 0xc]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x60518b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x60518d: call 0x6043e0
  esp-=4; W32(esp,0x605192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006043e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605192: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605194: je 0x6051a5
  if ((fr==0)) goto L_006051a5;
  // 0x605196: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x60519a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x60519c: call 0x6043c0
  esp-=4; W32(esp,0x6051a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006043c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6051a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6051a3: jne 0x605163
  if ((fr!=0)) goto L_00605163;
L_006051a5:;
  // 0x6051a5: movzx eax, word ptr [ebx + 8]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x8u)));
  // 0x6051a9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6051ac: ja 0x6052b8
  if ((fa>fb)) goto L_006052b8;
  // 0x6051b2: jmp dword ptr [eax*4 + 0x6052dc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6052dcu)); switch (t) { case 0x6051b9u: goto L_006051b9; case 0x605232u: goto L_00605232; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_006051b9:;
  // 0x6051b9: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6051bb: jbe 0x6052b8
  if ((fa<=fb)) goto L_006052b8;
L_006051c1:;
  // 0x6051c1: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6051c3: call 0x604490
  esp-=4; W32(esp,0x6051c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6051c8: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6051cc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6051ce: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6051d2: mov dword ptr [esi + 8], 1
  W32((uint32_t)(esi+0x8u),0x1u);
  // 0x6051d9: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x6051dc: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x6051df: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6051e1: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6051e3: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x6051e6: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6051e9: mov edx, dword ptr [eax + ecx*8 - 8]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xfffffff8u)));
  // 0x6051ed: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6051f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6051f3: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x6051f6: je 0x605208
  if ((fr==0)) goto L_00605208;
  // 0x6051f8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6051fa: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6051fc: call 0x604540
  esp-=4; W32(esp,0x605201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605201: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x605205: mov dword ptr [ecx + ebp*4], eax
  W32((uint32_t)(ecx+ebp*4u),eax);
L_00605208:;
  // 0x605208: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60520a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60520c: je 0x605213
  if ((fr==0)) goto L_00605213;
  // 0x60520e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x605211: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00605213:;
  // 0x605213: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x605217: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x605219: inc dword ptr [edi + 8]
  { uint32_t r=(R32((uint32_t)(edi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x8u),r); }
  // 0x60521c: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x60521f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x605220: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x605223: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605225: jb 0x6051c1
  if ((fa<fb)) goto L_006051c1;
  // 0x605227: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605228: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605229: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60522a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60522f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605230: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x605231: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605232:;
  // 0x605232: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605234: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x605238: jbe 0x6052b8
  if ((fa<=fb)) goto L_006052b8;
  // 0x60523a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00605240:;
  // 0x605240: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x605242: call 0x604490
  esp-=4; W32(esp,0x605247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605247: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x605249: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60524d: mov dword ptr [esi + 8], 1
  W32((uint32_t)(esi+0x8u),0x1u);
  // 0x605254: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x605257: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x60525a: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x60525c: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
  // 0x60525f: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x605262: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605264: je 0x60526f
  if ((fr==0)) goto L_0060526f;
L_00605266:;
  // 0x605266: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605268: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x60526b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60526d: jne 0x605266
  if ((fr!=0)) goto L_00605266;
L_0060526f:;
  // 0x60526f: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x605273: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605275: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x605277: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x60527a: je 0x60528d
  if ((fr==0)) goto L_0060528d;
  // 0x60527c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60527e: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x605280: call 0x604540
  esp-=4; W32(esp,0x605285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00604540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605285: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605289: mov dword ptr [ebp + edx*4], eax
  W32((uint32_t)(ebp+edx*4u),eax);
L_0060528d:;
  // 0x60528d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x60528f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605291: je 0x605298
  if ((fr==0)) goto L_00605298;
  // 0x605293: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x605296: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00605298:;
  // 0x605298: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x60529b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x60529f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6052a0: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x6052a3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6052a7: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x6052a9: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x6052ac: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6052ad: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6052b0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6052b2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6052b6: jb 0x605240
  if ((fa<fb)) goto L_00605240;
L_006052b8:;
  // 0x6052b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6052b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6052ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6052bb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6052c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6052c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6052c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006052c3:;
  // 0x6052c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6052c4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x6052c6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6052c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6052c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6052c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006052f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6052f0: sub esp, 0x110
  { uint32_t a=esp, b=0x110u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6052f6: mov ecx, dword ptr [esp + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x6052fd: mov eax, dword ptr [esp + 0x118]
  eax=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x605304: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605305: mov esi, dword ptr [esp + 0x118]
  esi=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x60530c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60530d: mov edi, dword ptr [eax + 0x14]
  edi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x605310: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605311: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605312: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x605316: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605317: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x605319: call 0x605110
  esp-=4; W32(esp,0x60531eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60531e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605321: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605323: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x605327: je 0x60539e
  if ((fr==0)) goto L_0060539e;
  // 0x605329: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60532b: je 0x60539e
  if ((fr==0)) goto L_0060539e;
  // 0x60532d: mov ecx, dword ptr [esi + 0x340]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x340u)));
  // 0x605333: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605334: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605335: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x60533d: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x605341: mov ebx, 5
  ebx=(uint32_t)(0x5u);
  // 0x605346: jmp 0x605350
  goto L_00605350;
L_00605350:;
  // 0x605350: mov eax, dword ptr [esi + 0x33c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x33cu)));
  // 0x605356: mov edx, dword ptr [esp + edi*4 + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+edi*4u+0x1cu)));
  // 0x60535a: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60535b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60535d: jae 0x605394
  if ((fa>=fb)) goto L_00605394;
  // 0x60535f: mov eax, dword ptr [esi + 0x334]
  eax=(uint32_t)(R32((uint32_t)(esi+0x334u)));
  // 0x605365: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x605368: lea ecx, [esi + eax*4 + 0x344]
  ecx=(uint32_t)((uint32_t)(esi+eax*4u+0x344u));
  // 0x60536f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x605371: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x605374: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x605377: mov eax, dword ptr [esi + 0x334]
  eax=(uint32_t)(R32((uint32_t)(esi+0x334u)));
  // 0x60537d: mov ecx, dword ptr [esi + 0x340]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x340u)));
  // 0x605383: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605384: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605386: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x605386u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x605388: inc dword ptr [esi + 0x33c]
  { uint32_t r=(R32((uint32_t)(esi+0x33cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x33cu),r); }
  // 0x60538e: mov dword ptr [esi + 0x334], edx
  W32((uint32_t)(esi+0x334u),edx);
L_00605394:;
  // 0x605394: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605396: jne 0x605350
  if ((fr!=0)) goto L_00605350;
  // 0x605398: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60539c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60539d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0060539e:;
  // 0x60539e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60539f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6053a0: add esp, 0x110
  { uint32_t a=esp, b=0x110u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6053a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605500: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605501: call 0x60d8e0
  esp-=4; W32(esp,0x605506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x605506: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60550a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60550c: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x60550f: mov dword ptr [ebx + 0x804], eax
  W32((uint32_t)(ebx+0x804u),eax);
  // 0x605515: mov dword ptr [ebx + 0x808], eax
  W32((uint32_t)(ebx+0x808u),eax);
  // 0x60551b: mov dword ptr [ebx + 0x80c], eax
  W32((uint32_t)(ebx+0x80cu),eax);
  // 0x605521: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605522: mov dword ptr [ebx + 0x810], eax
  W32((uint32_t)(ebx+0x810u),eax);
  // 0x605528: call 0x604fb0
  esp-=4; W32(esp,0x60552du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x60552d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605530: call 0x604b70
  esp-=4; W32(esp,0x605535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00604b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x605535: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605536: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00605560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605560: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605561: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605566: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605567: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605568: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605569: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60556a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60556c: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60556f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605571: jge 0x60566a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0060566a;
  // 0x605577: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605578: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60557a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60557c: call 0x5f47b0
  esp-=4; W32(esp,0x605581u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605581: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x605583: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605586: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605588: jge 0x6055b1
  if (((int32_t)fa>=(int32_t)fb)) goto L_006055b1;
  // 0x60558a: push 0x57
  { uint32_t v=0x57u; esp-=4; W32(esp,v); }
  // 0x60558c: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605591: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605596: call 0x41b6a0
  esp-=4; W32(esp,0x60559bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60559b: push 0x69971c
  { uint32_t v=0x69971cu; esp-=4; W32(esp,v); }
  // 0x6055a0: call 0x41b6a0
  esp-=4; W32(esp,0x6055a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6055a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6055a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6055a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6055aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6055ab: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6055ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6055af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6055b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006055b1:;
  // 0x6055b1: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6055b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6055b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6055b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6055b8: call 0x5f47b0
  esp-=4; W32(esp,0x6055bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6055bd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6055c0: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6055c2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6055c6: jge 0x6055f5
  if (((int32_t)fa>=(int32_t)fb)) goto L_006055f5;
  // 0x6055c8: push 0x5e
  { uint32_t v=0x5eu; esp-=4; W32(esp,v); }
  // 0x6055ca: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x6055cf: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x6055d4: call 0x41b6a0
  esp-=4; W32(esp,0x6055d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6055d9: push 0x69971c
  { uint32_t v=0x69971cu; esp-=4; W32(esp,v); }
  // 0x6055de: call 0x41b6a0
  esp-=4; W32(esp,0x6055e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6055e3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6055e4: call 0x5f47e0
  esp-=4; W32(esp,0x6055e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f47e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6055e9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6055ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6055ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6055ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6055ef: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6055f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6055f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6055f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006055f5:;
  // 0x6055f5: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6055f9: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6055fd: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6055ff: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605601: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x605604: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x605606: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605607: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605608: call 0x686ea0
  esp-=4; W32(esp,0x60560du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00686ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60560d: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x605611: mov dword ptr [0x72172c], eax
  W32((uint32_t)(0x72172cu),eax);
  // 0x605616: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x60561a: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60561c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60561f: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605621: mov dword ptr [0x721720], ebp
  W32((uint32_t)(0x721720u),ebp);
  // 0x605627: mov dword ptr [0x721724], edx
  W32((uint32_t)(0x721724u),edx);
  // 0x60562d: mov dword ptr [0x721730], eax
  W32((uint32_t)(0x721730u),eax);
  // 0x605632: jle 0x60565c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0060565c;
  // 0x605634: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x605636: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x605638: jmp 0x605640
  goto L_00605640;
L_00605640:;
  // 0x605640: mov eax, dword ptr [0x721730]
  eax=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x605645: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605647: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60564a: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60564b: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
  // 0x605651: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x605654: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x605657: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x60565a: jne 0x605640
  if (!zf) goto L_00605640;
L_0060565c:;
  // 0x60565c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60565d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60565e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60565f: mov dword ptr [0x721728], ebx
  W32((uint32_t)(0x721728u),ebx);
  // 0x605665: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605667: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605668: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x605669: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060566a:;
  // 0x60566a: push 0x77
  { uint32_t v=0x77u; esp-=4; W32(esp,v); }
  // 0x60566c: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605671: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605676: call 0x41b6a0
  esp-=4; W32(esp,0x60567bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60567b: push 0x69970c
  { uint32_t v=0x69970cu; esp-=4; W32(esp,v); }
  // 0x605680: call 0x41b6a0
  esp-=4; W32(esp,0x605685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605685: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605688: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605689: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60568b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60568c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60568d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60568e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60568f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605a10: mov edx, dword ptr [0x721730]
  edx=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x605a16: mov eax, dword ptr [0x721728]
  eax=(uint32_t)(R32((uint32_t)(0x721728u)));
  // 0x605a1b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x605a1d: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605a1f: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x605a22: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605a23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605a25: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x605a27: je 0x605a3a
  if ((fr==0)) goto L_00605a3a;
  // 0x605a29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605a2a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00605a30:;
  // 0x605a30: lea edi, [edx - 1]
  edi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x605a33: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x605a35: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605a37: jne 0x605a30
  if ((fr!=0)) goto L_00605a30;
  // 0x605a39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00605a3a:;
  // 0x605a3a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605a3c: imul eax, dword ptr [esi + 4]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x605a40: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605a42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605a80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605a81: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x605a83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605a85: mov eax, 0x5f4810
  eax=(uint32_t)(0x5f4810u);
  // 0x605a8a: jne 0x605a91
  if ((fr!=0)) goto L_00605a91;
  // 0x605a8c: mov eax, 0x5f4820
  eax=(uint32_t)(0x5f4820u);
L_00605a91:;
  // 0x605a91: mov ecx, dword ptr [0x721724]
  ecx=(uint32_t)(R32((uint32_t)(0x721724u)));
  // 0x605a97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605a98: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x605a9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x605a9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605a9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605a9f: jl 0x605b01
  if ((((fr>>31)&1u))) goto L_00605b01;
  // 0x605aa1: mov edx, dword ptr [0x721720]
  edx=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605aa7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605aa8: call 0x5f4810
  esp-=4; W32(esp,0x605aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605aad: mov edx, dword ptr [0x721728]
  edx=(uint32_t)(R32((uint32_t)(0x721728u)));
  // 0x605ab3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605ab6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605ab8: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605aba: jle 0x605af3
  if (((fr==0||((fr>>31)&1u)))) goto L_00605af3;
  // 0x605abc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605abd: mov edi, dword ptr [0x721730]
  edi=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x605ac3: mov ecx, edi
  ecx=(uint32_t)(edi);
L_00605ac5:;
  // 0x605ac5: cmp dword ptr [ecx], -1
  { uint32_t a=R32((uint32_t)(ecx)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605ac8: je 0x605ae5
  if ((fa==fb)) goto L_00605ae5;
  // 0x605aca: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605acb: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605ace: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605ad0: jl 0x605ac5
  if (((int32_t)fa<(int32_t)fb)) goto L_00605ac5;
  // 0x605ad2: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605ad7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605ad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605ad9: call 0x5f4800
  esp-=4; W32(esp,0x605adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605ade: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605ae1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x605ae3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605ae4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605ae5:;
  // 0x605ae5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x605ae8: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605aea: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x605aec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605aed: mov dword ptr [esi], 0xfffffffe
  W32((uint32_t)(esi),0xfffffffeu);
L_00605af3:;
  // 0x605af3: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605af8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605af9: call 0x5f4800
  esp-=4; W32(esp,0x605afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605afe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00605b01:;
  // 0x605b01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x605b03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605b04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605b10: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605b15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605b17: call 0x5f4810
  esp-=4; W32(esp,0x605b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b1c: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x605b1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605b21: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605b24: je 0x605b2e
  if ((fa==fb)) goto L_00605b2e;
  // 0x605b26: mov dword ptr [edi], 0xffffffff
  W32((uint32_t)(edi),0xffffffffu);
  // 0x605b2c: jmp 0x605b4f
  goto L_00605b4f;
L_00605b2e:;
  // 0x605b2e: push 0x15b
  { uint32_t v=0x15bu; esp-=4; W32(esp,v); }
  // 0x605b33: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605b38: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605b3d: call 0x41b6a0
  esp-=4; W32(esp,0x605b42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b42: push 0x699878
  { uint32_t v=0x699878u; esp-=4; W32(esp,v); }
  // 0x605b47: call 0x41b6a0
  esp-=4; W32(esp,0x605b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b4c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00605b4f:;
  // 0x605b4f: mov ecx, dword ptr [0x721720]
  ecx=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605b55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605b56: call 0x5f4800
  esp-=4; W32(esp,0x605b5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b5b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605b5e: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605b61: je 0x605b72
  if ((fa==fb)) goto L_00605b72;
  // 0x605b63: mov edx, dword ptr [0x721724]
  edx=(uint32_t)(R32((uint32_t)(0x721724u)));
  // 0x605b69: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605b6a: call 0x5f4800
  esp-=4; W32(esp,0x605b6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b6f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00605b72:;
  // 0x605b72: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x605b74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605b75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605b80: sub esp, 0x208
  { uint32_t a=esp, b=0x208u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605b86: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605b87: mov ebx, dword ptr [esp + 0x214]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x214u)));
  // 0x605b8e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x605b90: shr eax, 0x12
  { uint32_t n=0x12u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x605b93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605b94: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605b97: call 0x605a80
  esp-=4; W32(esp,0x605b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605b9c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x605b9e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605ba0: jne 0x605bd1
  if ((fr!=0)) goto L_00605bd1;
  // 0x605ba2: push 0x171
  { uint32_t v=0x171u; esp-=4; W32(esp,v); }
  // 0x605ba7: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605bac: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605bb1: call 0x41b6a0
  esp-=4; W32(esp,0x605bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605bb6: push 0x69988c
  { uint32_t v=0x69988cu; esp-=4; W32(esp,v); }
  // 0x605bbb: call 0x41b6a0
  esp-=4; W32(esp,0x605bc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605bc0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605bc3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605bc4: mov eax, 0xfff05fe8
  eax=(uint32_t)(0xfff05fe8u);
  // 0x605bc9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605bca: add esp, 0x208
  { uint32_t a=esp, b=0x208u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605bd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605bd1:;
  // 0x605bd1: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605bd6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605bd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605bd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605bd9: call 0x5f4810
  esp-=4; W32(esp,0x605bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605bde: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x605be2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605be3: mov ecx, dword ptr [esp + 0x224]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x224u)));
  // 0x605bea: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x605bee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605bef: mov edx, dword ptr [0x72172c]
  edx=(uint32_t)(R32((uint32_t)(0x72172cu)));
  // 0x605bf5: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x605bfa: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x605bfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605bff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605c00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605c01: call 0x687560
  esp-=4; W32(esp,0x605c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00687560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c06: mov eax, dword ptr [0x721720]
  eax=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605c0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605c0c: call 0x5f4800
  esp-=4; W32(esp,0x605c11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c11: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x605c15: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x605c17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605c18: call 0x601290
  esp-=4; W32(esp,0x605c1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c1d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605c20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605c22: jge 0x605c54
  if ((!((fr>>31)&1u))) goto L_00605c54;
  // 0x605c24: mov edx, dword ptr [esp + 0x224]
  edx=(uint32_t)(R32((uint32_t)(esp+0x224u)));
  // 0x605c2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x605c2c: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x605c30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605c31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605c32: call 0x601c50
  esp-=4; W32(esp,0x605c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601c50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c37: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x605c39: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605c3c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605c3e: jge 0x605c6d
  if ((!((fr>>31)&1u))) goto L_00605c6d;
  // 0x605c40: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x605c42: call 0x605b10
  esp-=4; W32(esp,0x605c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605c48: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x605c4a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x605c4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605c4c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605c4d: add esp, 0x208
  { uint32_t a=esp, b=0x208u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605c53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605c54:;
  // 0x605c54: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x605c56: mov ebp, 0xfffffffe
  ebp=(uint32_t)(0xfffffffeu);
  // 0x605c5b: call 0x605b10
  esp-=4; W32(esp,0x605c60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605c61: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x605c63: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x605c64: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605c65: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605c66: add esp, 0x208
  { uint32_t a=esp, b=0x208u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605c6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605c6d:;
  // 0x605c6d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605c71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605c73: jge 0x605cfb
  if ((!((fr>>31)&1u))) goto L_00605cfb;
  // 0x605c79: test bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x605c7c: jne 0x605ca4
  if ((fr!=0)) goto L_00605ca4;
  // 0x605c7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x605c80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x605c82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605c83: call 0x601d00
  esp-=4; W32(esp,0x605c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c88: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x605c8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x605c8c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605c8d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x605c8f: call 0x601d00
  esp-=4; W32(esp,0x605c94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605c94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x605c96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605c97: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605c98: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x605c9c: call 0x601d00
  esp-=4; W32(esp,0x605ca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605ca1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00605ca4:;
  // 0x605ca4: test bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x605ca7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x605caf: je 0x605cb9
  if ((fr==0)) goto L_00605cb9;
  // 0x605cb1: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
L_00605cb9:;
  // 0x605cb9: mov ecx, dword ptr [0x721720]
  ecx=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605cbf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605cc0: call 0x5f4810
  esp-=4; W32(esp,0x605cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605cc5: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x605cc8: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x605cca: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x605ccb: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x605cce: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x605cd2: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x605cd5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605cd9: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x605cdc: mov ecx, dword ptr [0x721720]
  ecx=(uint32_t)(R32((uint32_t)(0x721720u)));
  // 0x605ce2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605ce3: call 0x5f4800
  esp-=4; W32(esp,0x605ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605ce8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605ceb: call 0x605a10
  esp-=4; W32(esp,0x605cf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605cf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605cf1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x605cf2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605cf3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605cf4: add esp, 0x208
  { uint32_t a=esp, b=0x208u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605cfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605cfb:;
  // 0x605cfb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605cff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605d01: jl 0x605ca4
  if ((((fr>>31)&1u))) goto L_00605ca4;
  // 0x605d03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x605d05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605d06: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605d07: call 0x601d00
  esp-=4; W32(esp,0x605d0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605d0c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605d0f: jmp 0x605cb9
  goto L_00605cb9;
}

void F_00605d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605d70: mov edx, dword ptr [0x721728]
  edx=(uint32_t)(R32((uint32_t)(0x721728u)));
  // 0x605d76: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605d77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605d78: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x605d7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605d7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605d7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605d7e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605d80: je 0x605d8b
  if ((fr==0)) goto L_00605d8b;
L_00605d82:;
  // 0x605d82: lea esi, [ecx - 1]
  esi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x605d85: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x605d87: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x605d89: jne 0x605d82
  if ((fr!=0)) goto L_00605d82;
L_00605d8b:;
  // 0x605d8b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605d8f: mov esi, dword ptr [0x721730]
  esi=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x605d95: lea eax, [eax + eax - 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0xffffffffu));
  // 0x605d99: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605d9b: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x605d9e: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605da0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605da2: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605da4: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x605da7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605da9: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x605dab: je 0x605db9
  if ((fr==0)) goto L_00605db9;
  // 0x605dad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00605db0:;
  // 0x605db0: lea ebx, [esi - 1]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x605db3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x605db5: and esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x605db7: jne 0x605db0
  if ((fr!=0)) goto L_00605db0;
L_00605db9:;
  // 0x605db9: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x605dbb: imul edx, dword ptr [eax + 4]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(eax+0x4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x605dbf: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x605dc1: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605dc3: jne 0x605dcb
  if ((fa!=fb)) goto L_00605dcb;
  // 0x605dc5: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x605dc7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605dc9: jge 0x605df3
  if ((!((fr>>31)&1u))) goto L_00605df3;
L_00605dcb:;
  // 0x605dcb: push 0x1cc
  { uint32_t v=0x1ccu; esp-=4; W32(esp,v); }
  // 0x605dd0: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605dd5: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605dda: call 0x41b6a0
  esp-=4; W32(esp,0x605ddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605ddf: push 0x6998a4
  { uint32_t v=0x6998a4u; esp-=4; W32(esp,v); }
  // 0x605de4: call 0x41b6a0
  esp-=4; W32(esp,0x605de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605de9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605dec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605ded: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605dee: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605df1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605df2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605df3:;
  // 0x605df3: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x605df6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605df8: jl 0x605e33
  if ((((fr>>31)&1u))) goto L_00605e33;
  // 0x605dfa: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x605dfd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x605dfe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x605e00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x605e02: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605e03: call 0x601d00
  esp-=4; W32(esp,0x605e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605e08: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x605e0c: lea ebp, [eax + ecx]
  ebp=(uint32_t)((uint32_t)(eax+ecx));
  // 0x605e0f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605e12: lea edx, [esi + edi]
  edx=(uint32_t)((uint32_t)(esi+edi));
  // 0x605e15: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605e17: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x605e18: jge 0x605e37
  if (((int32_t)fa>=(int32_t)fb)) goto L_00605e37;
  // 0x605e1a: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x605e1c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605e20: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x605e22: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x605e24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605e25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605e26: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605e27: call 0x601ca0
  esp-=4; W32(esp,0x605e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605e2c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605e2f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605e30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605e31: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605e32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605e33:;
  // 0x605e33: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00605e37:;
  // 0x605e37: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605e3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605e3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605e3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605e3e: call 0x601ca0
  esp-=4; W32(esp,0x605e43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605e43: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605e46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605e47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605e48: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x605e49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605ef0: mov edx, dword ptr [0x721728]
  edx=(uint32_t)(R32((uint32_t)(0x721728u)));
  // 0x605ef6: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605ef7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x605ef9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605efb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605efc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605efd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605eff: je 0x605f0a
  if ((fr==0)) goto L_00605f0a;
L_00605f01:;
  // 0x605f01: lea esi, [ecx - 1]
  esi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x605f04: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x605f06: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x605f08: jne 0x605f01
  if ((fr!=0)) goto L_00605f01;
L_00605f0a:;
  // 0x605f0a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x605f0e: mov esi, dword ptr [0x721730]
  esi=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x605f14: lea eax, [eax + eax - 1]
  eax=(uint32_t)((uint32_t)(eax+eax+0xffffffffu));
  // 0x605f18: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605f1a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x605f1d: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605f1f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605f21: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605f23: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x605f26: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605f28: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x605f2a: je 0x605f3a
  if ((fr==0)) goto L_00605f3a;
  // 0x605f2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x605f2d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00605f30:;
  // 0x605f30: lea ebx, [esi - 1]
  ebx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x605f33: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x605f35: and esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x605f37: jne 0x605f30
  if ((fr!=0)) goto L_00605f30;
  // 0x605f39: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00605f3a:;
  // 0x605f3a: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x605f3c: imul edx, dword ptr [eax + 4]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(eax+0x4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x605f40: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x605f42: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x605f44: jne 0x605f4c
  if ((fa!=fb)) goto L_00605f4c;
  // 0x605f46: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x605f48: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605f4a: jge 0x605f73
  if ((!((fr>>31)&1u))) goto L_00605f73;
L_00605f4c:;
  // 0x605f4c: push 0x1fe
  { uint32_t v=0x1feu; esp-=4; W32(esp,v); }
  // 0x605f51: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x605f56: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x605f5b: call 0x41b6a0
  esp-=4; W32(esp,0x605f60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605f60: push 0x6998cc
  { uint32_t v=0x6998ccu; esp-=4; W32(esp,v); }
  // 0x605f65: call 0x41b6a0
  esp-=4; W32(esp,0x605f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605f6a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605f6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605f6e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605f71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605f72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605f73:;
  // 0x605f73: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x605f76: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605f78: jge 0x605f94
  if ((!((fr>>31)&1u))) goto L_00605f94;
  // 0x605f7a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605f7e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605f82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605f83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605f84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605f85: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x605f87: call 0x601d00
  esp-=4; W32(esp,0x605f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605f8c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605f8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605f90: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605f92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605f93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00605f94:;
  // 0x605f94: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x605f97: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x605f9b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x605f9d: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605fa0: je 0x605fb4
  if ((fa==fb)) goto L_00605fb4;
  // 0x605fa2: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605fa5: jne 0x605fbe
  if ((fa!=fb)) goto L_00605fbe;
  // 0x605fa7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605fab: lea eax, [esi + edx]
  eax=(uint32_t)((uint32_t)(esi+edx));
  // 0x605fae: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x605fb0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x605fb2: jmp 0x605fba
  goto L_00605fba;
L_00605fb4:;
  // 0x605fb4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605fb8: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00605fba:;
  // 0x605fba: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_00605fbe:;
  // 0x605fbe: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x605fc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x605fc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x605fc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605fc5: call 0x601d00
  esp-=4; W32(esp,0x605fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x605fca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x605fcd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x605fce: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x605fd0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x605fd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00605fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x605fe0: mov ecx, dword ptr [0x721728]
  ecx=(uint32_t)(R32((uint32_t)(0x721728u)));
  // 0x605fe6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x605fe7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x605fe9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x605feb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x605fec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x605fed: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x605fef: je 0x605ffa
  if ((fr==0)) goto L_00605ffa;
L_00605ff1:;
  // 0x605ff1: lea esi, [edx - 1]
  esi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x605ff4: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x605ff6: and edx, esi
  { uint32_t r=edx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x605ff8: jne 0x605ff1
  if ((fr!=0)) goto L_00605ff1;
L_00605ffa:;
  // 0x605ffa: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x605ffe: mov edx, dword ptr [0x721730]
  edx=(uint32_t)(R32((uint32_t)(0x721730u)));
  // 0x606004: lea edi, [eax + eax - 1]
  edi=(uint32_t)((uint32_t)(eax+eax+0xffffffffu));
  // 0x606008: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x60600a: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x60600d: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x60600f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x606011: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x606013: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x606016: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x606018: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x60601a: je 0x60602a
  if ((fr==0)) goto L_0060602a;
  // 0x60601c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60601d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00606020:;
  // 0x606020: lea ebx, [edx - 1]
  ebx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x606023: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x606025: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x606027: jne 0x606020
  if ((fr!=0)) goto L_00606020;
  // 0x606029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0060602a:;
  // 0x60602a: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x60602c: imul ecx, dword ptr [edi + 4]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(edi+0x4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x606030: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x606032: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x606034: jne 0x60603c
  if ((fa!=fb)) goto L_0060603c;
  // 0x606036: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x606038: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60603a: jge 0x606063
  if ((!((fr>>31)&1u))) goto L_00606063;
L_0060603c:;
  // 0x60603c: push 0x221
  { uint32_t v=0x221u; esp-=4; W32(esp,v); }
  // 0x606041: push 0x699740
  { uint32_t v=0x699740u; esp-=4; W32(esp,v); }
  // 0x606046: push 0x699734
  { uint32_t v=0x699734u; esp-=4; W32(esp,v); }
  // 0x60604b: call 0x41b6a0
  esp-=4; W32(esp,0x606050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x606050: push 0x6998e0
  { uint32_t v=0x6998e0u; esp-=4; W32(esp,v); }
  // 0x606055: call 0x41b6a0
  esp-=4; W32(esp,0x60605au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60605a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60605d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60605e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x606061: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x606062: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00606063:;
  // 0x606063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x606064: call 0x601c80
  esp-=4; W32(esp,0x606069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x606069: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60606c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60606e: call 0x605b10
  esp-=4; W32(esp,0x606073u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00605b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x606073: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x606074: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x606076: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x606077: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
