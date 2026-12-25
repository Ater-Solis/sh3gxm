#include "x86rt.h"
#include "x86_funcs.h"

void F_004124a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4124a0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4124a2: push 0x688f28
  { uint32_t v=0x688f28u; esp-=4; W32(esp,v); }
  // 0x4124a7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4124ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4124ae: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4124b5: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4124b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4124b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4124ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4124bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4124bc: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4124be: lea ebp, [edi + 8]
  ebp=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4124c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4124c2: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4124c6: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x4124ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4124cc: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4124d0: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4124d3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4124d5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4124d7: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4124db: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4124df: lea esi, [edi + 0x38]
  esi=(uint32_t)((uint32_t)(edi+0x38u));
  // 0x4124e2: jne 0x4124e7
  if ((fa!=fb)) goto L_004124e7;
  // 0x4124e4: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
L_004124e7:;
  // 0x4124e7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4124e9: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4124eb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4124ef: je 0x412520
  if ((fa==fb)) goto L_00412520;
L_004124f1:;
  // 0x4124f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4124f2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4124f4: call 0x40f050
  esp-=4; W32(esp,0x4124f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4124f9: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4124fb: je 0x412518
  if ((fa==fb)) goto L_00412518;
  // 0x4124fd: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x412501: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412502: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412504: call 0x40f030
  esp-=4; W32(esp,0x412509u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412509: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41250d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41250f: jne 0x4124f1
  if ((fr!=0)) goto L_004124f1;
  // 0x412511: mov esi, 0x80040216
  esi=(uint32_t)(0x80040216u);
  // 0x412516: jmp 0x412544
  goto L_00412544;
L_00412518:;
  // 0x412518: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41251c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41251e: jne 0x412527
  if ((fr!=0)) goto L_00412527;
L_00412520:;
  // 0x412520: mov esi, 0x80040216
  esi=(uint32_t)(0x80040216u);
  // 0x412525: jmp 0x412544
  goto L_00412544;
L_00412527:;
  // 0x412527: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412528: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41252a: call 0x40f0b0
  esp-=4; W32(esp,0x41252fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41252f: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x412532: lea eax, [ebx + 0xc]
  eax=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x412535: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412536: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x412539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412539: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x41253b: call 0x411d00
  esp-=4; W32(esp,0x412540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412540: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00412544:;
  // 0x412544: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x412545: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x41254bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41254b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x41254f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412550: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x412552: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412553: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x412554: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x412555: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41255c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41255f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412570: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x412572: push 0x688f48
  { uint32_t v=0x688f48u; esp-=4; W32(esp,v); }
  // 0x412577: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41257d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41257e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x412585: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x412586: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x412587: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412588: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412589: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41258b: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x41258e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41258f: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x412593: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x412599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412599: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41259d: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41259f: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4125a7: je 0x4125b0
  if ((fr==0)) goto L_004125b0;
  // 0x4125a9: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4125ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4125ad: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x4125b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004125b0:;
  // 0x4125b0: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x4125b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4125b5: je 0x4125d5
  if ((fr==0)) goto L_004125d5;
  // 0x4125b7: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4125ba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4125bc: je 0x4125cc
  if ((fr==0)) goto L_004125cc;
  // 0x4125be: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4125c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4125c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4125c2: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x4125c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4125c5: mov dword ptr [esi + 0x54], 0
  W32((uint32_t)(esi+0x54u),0x0u);
L_004125cc:;
  // 0x4125cc: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x4125cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4125d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4125d2: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x4125d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004125d5:;
  // 0x4125d5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4125d7: mov dword ptr [esi + 0x60], ebp
  W32((uint32_t)(esi+0x60u),ebp);
  // 0x4125da: call 0x411d00
  esp-=4; W32(esp,0x4125dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4125df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4125e0: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4125e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4125e6: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4125ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4125eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4125ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4125ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4125ef: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4125f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4125f9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412690: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412691: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412695: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x412698: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41269a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41269b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41269c: call 0x418c00
  esp-=4; W32(esp,0x4126a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00418c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4126a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4126a6: je 0x4126af
  if ((fr==0)) goto L_004126af;
  // 0x4126a8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4126ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4126ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004126af:;
  // 0x4126af: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4126b2: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4126b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4126b6: call 0x416ba0
  esp-=4; W32(esp,0x4126bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126bb: push 0x1e0
  { uint32_t v=0x1e0u; esp-=4; W32(esp,v); }
  // 0x4126c0: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x4126c5: call 0x416ae0
  esp-=4; W32(esp,0x4126cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126ca: mov al, byte ptr [esi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x4126cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4126d0: test al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4126d2: jne 0x4126d8
  if ((fr!=0)) goto L_004126d8;
  // 0x4126d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4126d6: jmp 0x4126da
  goto L_004126da;
L_004126d8:;
  // 0x4126d8: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
L_004126da:;
  // 0x4126da: call 0x416b90
  esp-=4; W32(esp,0x4126dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4126e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4126e4: call 0x416c10
  esp-=4; W32(esp,0x4126e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126e9: mov al, byte ptr [esi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x4126ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4126ef: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4126f1: je 0x4126f7
  if ((fr==0)) goto L_004126f7;
  // 0x4126f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4126f5: jmp 0x4126f9
  goto L_004126f9;
L_004126f7:;
  // 0x4126f7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_004126f9:;
  // 0x4126f9: call 0x416bc0
  esp-=4; W32(esp,0x4126feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4126fe: mov al, byte ptr [esi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x412701: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412704: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412706: je 0x412712
  if ((fr==0)) goto L_00412712;
  // 0x412708: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41270a: call 0x416c20
  esp-=4; W32(esp,0x41270fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41270f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00412712:;
  // 0x412712: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x412715: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412717: je 0x412727
  if ((fr==0)) goto L_00412727;
  // 0x412719: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x41271b: call 0x416c60
  esp-=4; W32(esp,0x412720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412720: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412723: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412725: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412726: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00412727:;
  // 0x412727: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412729: je 0x412735
  if ((fr==0)) goto L_00412735;
  // 0x41272b: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x41272d: call 0x416c60
  esp-=4; W32(esp,0x412732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412732: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00412735:;
  // 0x412735: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412737: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412738: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412750: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412754: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412757: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412758: call 0x4145e0
  esp-=4; W32(esp,0x41275du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004145e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41275d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412760: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x412765: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412770: push 0x6a3648
  { uint32_t v=0x6a3648u; esp-=4; W32(esp,v); }
  // 0x412775: call 0x4145e0
  esp-=4; W32(esp,0x41277au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004145e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41277a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41277d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41277f: mov dword ptr [0x72c10c], eax
  W32((uint32_t)(0x72c10cu),eax);
  // 0x412784: je 0x412794
  if ((fr==0)) goto L_00412794;
  // 0x412786: mov ecx, dword ptr [0x72c108]
  ecx=(uint32_t)(R32((uint32_t)(0x72c108u)));
  // 0x41278c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41278d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41278f: call 0x414860
  esp-=4; W32(esp,0x412794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412794:;
  // 0x412794: push 0x6a3658
  { uint32_t v=0x6a3658u; esp-=4; W32(esp,v); }
  // 0x412799: call 0x4145e0
  esp-=4; W32(esp,0x41279eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004145e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41279e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4127a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4127a3: mov dword ptr [0x72c114], eax
  W32((uint32_t)(0x72c114u),eax);
  // 0x4127a8: je 0x4127b8
  if ((fr==0)) goto L_004127b8;
  // 0x4127aa: mov edx, dword ptr [0x72c110]
  edx=(uint32_t)(R32((uint32_t)(0x72c110u)));
  // 0x4127b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4127b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4127b3: call 0x414860
  esp-=4; W32(esp,0x4127b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004127b8:;
  // 0x4127b8: mov eax, dword ptr [0x72c0fc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0fcu)));
  // 0x4127bd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4127bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4127c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4127c3: push 0x412750
  { uint32_t v=0x412750u; esp-=4; W32(esp,v); }
  // 0x4127c8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4127ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4127cb: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x4127ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4127ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004127d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4127d0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4127d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4127d4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4127d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4127d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4127db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4127dd: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4127e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4127e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4127e4: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x4127e8: call 0x677dbc
  esp-=4; W32(esp,0x4127edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677dbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4127ed: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4127f0: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4127f3: jne 0x4127f9
  if ((fa!=fb)) goto L_004127f9;
  // 0x4127f5: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4127f7: jmp 0x41281b
  goto L_0041281b;
L_004127f9:;
  // 0x4127f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4127fa: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4127fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4127fe: call 0x662f9b
  esp-=4; W32(esp,0x412803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412803: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x412805: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412806: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x41280a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x41280c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41280d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41280e: mov dword ptr [esp + 0x38], ebx
  W32((uint32_t)(esp+0x38u),ebx);
  // 0x412812: call 0x677dbc
  esp-=4; W32(esp,0x412817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00677dbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412817: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41281a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0041281b:;
  // 0x41281b: mov eax, dword ptr [0x72c0fc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0fcu)));
  // 0x412820: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412822: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x412826: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x412827: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412828: push 0x6a34b8
  { uint32_t v=0x6a34b8u; esp-=4; W32(esp,v); }
  // 0x41282d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41282e: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x412831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412831: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412833: jne 0x412866
  if ((fr!=0)) goto L_00412866;
  // 0x412835: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x412839: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41283b: je 0x412859
  if ((fr==0)) goto L_00412859;
  // 0x41283d: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x412841: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x412842: call 0x4142f0
  esp-=4; W32(esp,0x412847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004142f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412847: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41284a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41284c: je 0x412866
  if ((fr==0)) goto L_00412866;
  // 0x41284e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412850: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x412852: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x412854: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x412857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412857: jmp 0x412866
  goto L_00412866;
L_00412859:;
  // 0x412859: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41285d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41285e: call 0x4145e0
  esp-=4; W32(esp,0x412863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004145e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412863: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00412866:;
  // 0x412866: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412868: je 0x412873
  if ((fa==fb)) goto L_00412873;
  // 0x41286a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41286b: call 0x662832
  esp-=4; W32(esp,0x412870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412870: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00412873:;
  // 0x412873: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412874: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412876: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x412877: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41287a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412890: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x412892: push 0x72c0fc
  { uint32_t v=0x72c0fcu; esp-=4; W32(esp,v); }
  // 0x412897: push 0x6a37b8
  { uint32_t v=0x6a37b8u; esp-=4; W32(esp,v); }
  // 0x41289c: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x4128a1: call 0x416930
  esp-=4; W32(esp,0x4128a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4128a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4128a7: call 0x6254a6
  esp-=4; W32(esp,0x4128acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006254a6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4128ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4128ae: jl 0x412904
  if ((((fr>>31)&1u))) goto L_00412904;
  // 0x4128b0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4128b4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4128b6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4128ba: mov byte ptr [0x72c119], 1
  W8((uint32_t)(0x72c119u),0x1u);
  // 0x4128c1: mov dword ptr [0x72c100], eax
  W32((uint32_t)(0x72c100u),eax);
  // 0x4128c6: mov dword ptr [0x72c104], edx
  W32((uint32_t)(0x72c104u),edx);
  // 0x4128cc: jle 0x4128f7
  if (((fr==0||((fr>>31)&1u)))) goto L_004128f7;
  // 0x4128ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4128d0: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4128d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4128d3: jmp 0x4128e0
  goto L_004128e0;
L_004128e0:;
  // 0x4128e0: mov edi, dword ptr [0x72c100]
  edi=(uint32_t)(R32((uint32_t)(0x72c100u)));
  // 0x4128e6: mov dword ptr [eax + edi + 0x34], 7
  W32((uint32_t)(eax+edi+0x34u),0x7u);
  // 0x4128ee: add eax, 0x1e4
  { uint32_t a=eax, b=0x1e4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4128f3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4128f4: jne 0x4128e0
  if (!zf) goto L_004128e0;
  // 0x4128f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004128f7:;
  // 0x4128f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4128f8: call 0x414150
  esp-=4; W32(esp,0x4128fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4128fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412900: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412902: je 0x41290a
  if ((fr==0)) goto L_0041290a;
L_00412904:;
  // 0x412904: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x412909: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041290a:;
  // 0x41290a: call 0x412770
  esp-=4; W32(esp,0x41290fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41290f: mov byte ptr [0x72c118], 1
  W8((uint32_t)(0x72c118u),0x1u);
  // 0x412916: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412918: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412920: call 0x414260
  esp-=4; W32(esp,0x412925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412925: mov eax, dword ptr [0x72c0fc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0fcu)));
  // 0x41292a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41292c: je 0x41293e
  if ((fr==0)) goto L_0041293e;
  // 0x41292e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412930: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412931: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x412934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412934: mov dword ptr [0x72c0fc], 0
  W32((uint32_t)(0x72c0fcu),0x0u);
L_0041293e:;
  // 0x41293e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412940: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412950: mov eax, dword ptr [0x72c0fc]
  eax=(uint32_t)(R32((uint32_t)(0x72c0fcu)));
  // 0x412955: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004129d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4129d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4129d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4129d6: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4129d9: mov byte ptr [0x72c119], al
  W8((uint32_t)(0x72c119u),(eax&0xffu));
  // 0x4129de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412a60: mov eax, dword ptr [0x72c10c]
  eax=(uint32_t)(R32((uint32_t)(0x72c10cu)));
  // 0x412a65: sub esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412a6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412a6d: je 0x412a86
  if ((fr==0)) goto L_00412a86;
  // 0x412a6f: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x412a72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412a74: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x412a78: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x412a79: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x412a7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412a7f: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x412a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412a82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412a84: je 0x412a8f
  if ((fr==0)) goto L_00412a8f;
L_00412a86:;
  // 0x412a86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412a88: add esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412a8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00412a8f:;
  // 0x412a8f: mov eax, dword ptr [esp + 0x104]
  eax=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x412a96: movsx eax, byte ptr [esp + eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+eax)));
  // 0x412a9b: add esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412aa1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412b61: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412b63: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412b65: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x412b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412b68: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x412b6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412b6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412b70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412b71: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412b73: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x412b76: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412b78: jne 0x412b82
  if ((fr!=0)) goto L_00412b82;
  // 0x412b7a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412b7c: mov byte ptr [esi + 4], 1
  W8((uint32_t)(esi+0x4u),0x1u);
  // 0x412b80: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x412b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00412b82:;
  // 0x412b82: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x412b85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412b86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412bd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412bd4: mov ecx, dword ptr [0x72c150]
  ecx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412bda: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x412be0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412be2: mov cl, byte ptr [0x72c11a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c11au)))&0xffu);
  // 0x412be8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412bea: je 0x412bf7
  if ((fr==0)) goto L_00412bf7;
  // 0x412bec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412bee: je 0x412bf7
  if ((fr==0)) goto L_00412bf7;
  // 0x412bf0: mov eax, dword ptr [eax + 0x14c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14cu)));
  // 0x412bf6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00412bf7:;
  // 0x412bf7: mov eax, 0x80808080
  eax=(uint32_t)(0x80808080u);
  // 0x412bfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412c00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412c04: mov ecx, dword ptr [0x72c150]
  ecx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412c0a: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x412c10: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412c12: mov cl, byte ptr [0x72c11a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c11au)))&0xffu);
  // 0x412c18: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412c1a: je 0x412c27
  if ((fr==0)) goto L_00412c27;
  // 0x412c1c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412c1e: je 0x412c27
  if ((fr==0)) goto L_00412c27;
  // 0x412c20: mov eax, dword ptr [eax + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xdcu)));
  // 0x412c26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00412c27:;
  // 0x412c27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412c29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412c30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412c34: mov ecx, dword ptr [0x72c150]
  ecx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412c3a: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x412c40: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412c42: mov cl, byte ptr [0x72c11a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c11au)))&0xffu);
  // 0x412c48: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412c4a: je 0x412c57
  if ((fr==0)) goto L_00412c57;
  // 0x412c4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412c4e: je 0x412c57
  if ((fr==0)) goto L_00412c57;
  // 0x412c50: mov eax, dword ptr [eax + 0x144]
  eax=(uint32_t)(R32((uint32_t)(eax+0x144u)));
  // 0x412c56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00412c57:;
  // 0x412c57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412c59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412c60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412c64: mov ecx, dword ptr [0x72c150]
  ecx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412c6a: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x412c70: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412c72: je 0x412c80
  if (zf) goto L_00412c80;
  // 0x412c74: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x412c77: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412c79: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x412c7e: je 0x412c85
  if ((fr==0)) goto L_00412c85;
L_00412c80:;
  // 0x412c80: mov eax, 2
  eax=(uint32_t)(0x2u);
L_00412c85:;
  // 0x412c85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412cc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412cc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412cc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412cc6: imul esi, esi, 0x158
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x412ccc: mov edi, 2
  edi=(uint32_t)(0x2u);
L_00412cd1:;
  // 0x412cd1: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412cd6: lea ecx, [esi + eax + 0x124]
  ecx=(uint32_t)((uint32_t)(esi+eax+0x124u));
  // 0x412cdd: call 0x4156d0
  esp-=4; W32(esp,0x412ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004156d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412ce2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x412ce5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412ce6: jne 0x412cd1
  if (!zf) goto L_00412cd1;
  // 0x412ce8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412ce9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412cea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412cf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412cf0: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412cf5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412cf6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412cf7: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x412cfb: imul edi, edi, 0x158
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x412d01: mov byte ptr [edi + eax + 0x132], 0
  W8((uint32_t)(edi+eax+0x132u),0x0u);
  // 0x412d09: mov ecx, dword ptr [0x72c150]
  ecx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412d0f: mov byte ptr [edi + ecx + 0x142], 0
  W8((uint32_t)(edi+ecx+0x142u),0x0u);
  // 0x412d17: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x412d1d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412d1f: je 0x412d3f
  if ((fr==0)) goto L_00412d3f;
L_00412d21:;
  // 0x412d21: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412d27: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x412d2a: lea eax, [edi + edx]
  eax=(uint32_t)((uint32_t)(edi+edx));
  // 0x412d2d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412d2f: jne 0x412d38
  if ((fa!=fb)) goto L_00412d38;
  // 0x412d31: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412d33: call 0x415610
  esp-=4; W32(esp,0x412d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412d38:;
  // 0x412d38: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x412d3b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412d3d: jne 0x412d21
  if ((fr!=0)) goto L_00412d21;
L_00412d3f:;
  // 0x412d3f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412d40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412d41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412d50: mov al, byte ptr [0x72c118]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c118u)))&0xffu);
  // 0x412d55: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412d57: mov byte ptr [0x72c11a], 0
  W8((uint32_t)(0x72c11au),0x0u);
  // 0x412d5e: je 0x412ed3
  if ((fr==0)) goto L_00412ed3;
  // 0x412d64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412d65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412d66: call 0x416c90
  esp-=4; W32(esp,0x412d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412d6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412d6d: jne 0x412d80
  if ((fr!=0)) goto L_00412d80;
  // 0x412d6f: call 0x416920
  esp-=4; W32(esp,0x412d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412d74: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x412d76: call dword ptr [0x68a330]
  esp-=4; W32(esp,0x412d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412d7c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412d7e: jne 0x412d87
  if ((fa!=fb)) goto L_00412d87;
L_00412d80:;
  // 0x412d80: mov byte ptr [0x72c11a], 1
  W8((uint32_t)(0x72c11au),0x1u);
L_00412d87:;
  // 0x412d87: call 0x416ce0
  esp-=4; W32(esp,0x412d8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412d8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412d8e: je 0x412d9d
  if ((fr==0)) goto L_00412d9d;
  // 0x412d90: push 0x4127d0
  { uint32_t v=0x4127d0u; esp-=4; W32(esp,v); }
  // 0x412d95: call 0x41a9f0
  esp-=4; W32(esp,0x412d9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412d9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00412d9d:;
  // 0x412d9d: call 0x415940
  esp-=4; W32(esp,0x412da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412da2: mov al, byte ptr [0x72c11a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c11au)))&0xffu);
  // 0x412da7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412da9: jne 0x412dc3
  if ((fr!=0)) goto L_00412dc3;
  // 0x412dab: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x412db1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412db3: je 0x412dc3
  if ((fr==0)) goto L_00412dc3;
L_00412db5:;
  // 0x412db5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412db7: call 0x415610
  esp-=4; W32(esp,0x412dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412dbc: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x412dbf: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412dc1: jne 0x412db5
  if ((fr!=0)) goto L_00412db5;
L_00412dc3:;
  // 0x412dc3: mov eax, dword ptr [0x72c104]
  eax=(uint32_t)(R32((uint32_t)(0x72c104u)));
  // 0x412dc8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412dca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412dcc: jle 0x412df1
  if (((fr==0||((fr>>31)&1u)))) goto L_00412df1;
  // 0x412dce: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00412dd0:;
  // 0x412dd0: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412dd5: lea ecx, [esi + eax]
  ecx=(uint32_t)((uint32_t)(esi+eax));
  // 0x412dd8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412dda: je 0x412de1
  if ((fr==0)) goto L_00412de1;
  // 0x412ddc: call 0x4149d0
  esp-=4; W32(esp,0x412de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004149d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412de1:;
  // 0x412de1: mov eax, dword ptr [0x72c104]
  eax=(uint32_t)(R32((uint32_t)(0x72c104u)));
  // 0x412de6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412de7: add esi, 0x158
  { uint32_t a=esi, b=0x158u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x412ded: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412def: jl 0x412dd0
  if (((int32_t)fa<(int32_t)fb)) goto L_00412dd0;
L_00412df1:;
  // 0x412df1: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x412df7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412df9: je 0x412e80
  if ((fr==0)) goto L_00412e80;
  // 0x412dff: nop 
L_00412e00:;
  // 0x412e00: mov edi, dword ptr [esi + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x412e03: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e05: call 0x414440
  esp-=4; W32(esp,0x412e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412e0a: cmp eax, 0x80040209
  { uint32_t a=eax, b=0x80040209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412e0f: jne 0x412e1c
  if ((fa!=fb)) goto L_00412e1c;
  // 0x412e11: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412e13: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x412e15: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e17: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x412e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412e1a: jmp 0x412e7a
  goto L_00412e7a;
L_00412e1c:;
  // 0x412e1c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e1e: jne 0x412e7a
  if ((fr!=0)) goto L_00412e7a;
  // 0x412e20: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x412e23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e25: jne 0x412e5b
  if ((fr!=0)) goto L_00412e5b;
  // 0x412e27: cmp esi, dword ptr [0x72c10c]
  { uint32_t a=esi, b=R32((uint32_t)(0x72c10cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412e2d: je 0x412e45
  if ((fa==fb)) goto L_00412e45;
  // 0x412e2f: cmp byte ptr [0x72c154], 1
  { uint32_t a=R8((uint32_t)(0x72c154u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412e36: je 0x412e45
  if ((fa==fb)) goto L_00412e45;
  // 0x412e38: mov eax, dword ptr [0x72c14c]
  eax=(uint32_t)(R32((uint32_t)(0x72c14cu)));
  // 0x412e3d: cmp eax, dword ptr [0x72c158]
  { uint32_t a=eax, b=R32((uint32_t)(0x72c158u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412e43: jle 0x412e7a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00412e7a;
L_00412e45:;
  // 0x412e45: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412e47: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e49: call dword ptr [edx + 0x14]
  { uint32_t t=R32((uint32_t)(edx+0x14u)); esp-=4; W32(esp,0x412e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412e4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e4e: je 0x412e7a
  if ((fr==0)) goto L_00412e7a;
  // 0x412e50: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e52: call 0x414320
  esp-=4; W32(esp,0x412e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412e57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e59: jne 0x412e7a
  if ((fr!=0)) goto L_00412e7a;
L_00412e5b:;
  // 0x412e5b: mov al, byte ptr [0x72c119]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c119u)))&0xffu);
  // 0x412e60: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412e62: jne 0x412e6c
  if ((fr!=0)) goto L_00412e6c;
  // 0x412e64: cmp esi, dword ptr [0x72c10c]
  { uint32_t a=esi, b=R32((uint32_t)(0x72c10cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412e6a: je 0x412e73
  if ((fa==fb)) goto L_00412e73;
L_00412e6c:;
  // 0x412e6c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e6e: call 0x414720
  esp-=4; W32(esp,0x412e73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412e73:;
  // 0x412e73: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e75: call 0x4155b0
  esp-=4; W32(esp,0x412e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004155b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412e7a:;
  // 0x412e7a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e7c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x412e7e: jne 0x412e00
  if ((fr!=0)) goto L_00412e00;
L_00412e80:;
  // 0x412e80: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x412e86: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e88: je 0x412e9e
  if ((fr==0)) goto L_00412e9e;
  // 0x412e8a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00412e90:;
  // 0x412e90: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412e92: call 0x415530
  esp-=4; W32(esp,0x412e97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412e97: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x412e9a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412e9c: jne 0x412e90
  if ((fr!=0)) goto L_00412e90;
L_00412e9e:;
  // 0x412e9e: mov eax, dword ptr [0x72c104]
  eax=(uint32_t)(R32((uint32_t)(0x72c104u)));
  // 0x412ea3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412ea5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412ea7: jle 0x412ed1
  if (((fr==0||((fr>>31)&1u)))) goto L_00412ed1;
  // 0x412ea9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x412eab: jmp 0x412eb0
  goto L_00412eb0;
L_00412eb0:;
  // 0x412eb0: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412eb5: lea ecx, [esi + eax]
  ecx=(uint32_t)((uint32_t)(esi+eax));
  // 0x412eb8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412eba: je 0x412ec1
  if ((fr==0)) goto L_00412ec1;
  // 0x412ebc: call 0x414ee0
  esp-=4; W32(esp,0x412ec1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412ec1:;
  // 0x412ec1: mov eax, dword ptr [0x72c104]
  eax=(uint32_t)(R32((uint32_t)(0x72c104u)));
  // 0x412ec6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412ec7: add esi, 0x158
  { uint32_t a=esi, b=0x158u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x412ecd: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412ecf: jl 0x412eb0
  if (((int32_t)fa<(int32_t)fb)) goto L_00412eb0;
L_00412ed1:;
  // 0x412ed1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412ed2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00412ed3:;
  // 0x412ed3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412f10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x412f14: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412f19: imul ecx, ecx, 0x158
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x412f1f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x412f21: je 0x412f32
  if (zf) goto L_00412f32;
  // 0x412f23: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x412f27: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412f2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412f2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x412f2d: call 0x415c80
  esp-=4; W32(esp,0x412f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412f32:;
  // 0x412f32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412f40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x412f41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412f42: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x412f48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412f49: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x412f4b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412f4d: je 0x413033
  if ((fr==0)) goto L_00413033;
  // 0x412f53: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x412f57: jmp 0x412f60
  goto L_00412f60;
L_00412f60:;
  // 0x412f60: mov al, byte ptr [esi + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x54u)))&0xffu);
  // 0x412f63: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x412f65: jne 0x413024
  if ((fr!=0)) goto L_00413024;
  // 0x412f6b: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x412f71: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x412f74: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x412f76: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x412f7c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x412f7e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412f80: jne 0x413024
  if ((fa!=fb)) goto L_00413024;
  // 0x412f86: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412f88: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412f8a: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x412f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412f8d: cmp byte ptr [0x72c154], 1
  { uint32_t a=R8((uint32_t)(0x72c154u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412f94: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x412f97: jne 0x41303e
  if ((fa!=fb)) goto L_0041303e;
  // 0x412f9d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412f9f: jne 0x412fbb
  if ((fr!=0)) goto L_00412fbb;
  // 0x412fa1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412fa3: mov dword ptr [0x72c11c], ecx
  W32((uint32_t)(0x72c11cu),ecx);
  // 0x412fa9: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x412fad: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x412fb2: mov word ptr [0x72c120], dx
  W16((uint32_t)(0x72c120u),(edx&0xffffu));
  // 0x412fb9: jmp 0x413024
  goto L_00413024;
L_00412fbb:;
  // 0x412fbb: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x412fbd: or byte ptr [0x72c11c], cl
  { uint32_t r=R8((uint32_t)(0x72c11cu))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x72c11cu),r); }
  // 0x412fc3: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x412fc6: mov ecx, dword ptr [0x72c11c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c11cu)));
  // 0x412fcc: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x412fcf: or cl, dl
  { uint32_t r=(ecx&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x412fd1: mov byte ptr [0x72c11d], cl
  W8((uint32_t)(0x72c11du),(ecx&0xffu));
  // 0x412fd7: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x412fda: mov edx, dword ptr [0x72c11c]
  edx=(uint32_t)(R32((uint32_t)(0x72c11cu)));
  // 0x412fe0: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x412fe3: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x412fe5: mov byte ptr [0x72c11e], dl
  W8((uint32_t)(0x72c11eu),(edx&0xffu));
  // 0x412feb: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x412fee: mov ecx, dword ptr [0x72c11c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c11cu)));
  // 0x412ff4: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x412ff7: or cl, dl
  { uint32_t r=(ecx&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x412ff9: mov dl, byte ptr [0x72c120]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c120u)))&0xffu);
  // 0x412fff: mov byte ptr [0x72c11f], cl
  W8((uint32_t)(0x72c11fu),(ecx&0xffu));
  // 0x413005: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x413008: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41300a: mov byte ptr [0x72c120], dl
  W8((uint32_t)(0x72c120u),(edx&0xffu));
  // 0x413010: mov dl, byte ptr [eax + 5]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x413013: mov ax, word ptr [0x72c120]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x72c120u)))&0xffffu);
  // 0x413019: shr ax, 8
  { uint32_t n=0x8u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x41301d: or al, dl
  { uint32_t r=(eax&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41301f: mov byte ptr [0x72c121], al
  W8((uint32_t)(0x72c121u),(eax&0xffu));
L_00413024:;
  // 0x413024: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x413027: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413029: jne 0x412f60
  if ((fr!=0)) goto L_00412f60;
  // 0x41302f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413031: jne 0x413039
  if ((fr!=0)) goto L_00413039;
L_00413033:;
  // 0x413033: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413034: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413035: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x413037: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413039:;
  // 0x413039: mov eax, 0x72c11c
  eax=(uint32_t)(0x72c11cu);
L_0041303e:;
  // 0x41303e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41303f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413040: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413041: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413050: mov ecx, dword ptr [0x72c10c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c10cu)));
  // 0x413056: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413058: je 0x413067
  if ((fr==0)) goto L_00413067;
  // 0x41305a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x41305c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41305d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41305f: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x413062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413062: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x413065: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413066: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413067:;
  // 0x413067: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x413069: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413070: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x413071: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413072: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x413073: mov esi, dword ptr [0x72c15c]
  esi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x413079: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41307a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41307c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41307e: je 0x413168
  if ((fr==0)) goto L_00413168;
  // 0x413084: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x413088: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x41308d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00413090:;
  // 0x413090: mov al, byte ptr [esi + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x54u)))&0xffu);
  // 0x413093: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x413095: jne 0x413159
  if ((fr!=0)) goto L_00413159;
  // 0x41309b: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4130a1: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4130a4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4130a6: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4130ac: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4130ae: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4130b0: jne 0x413159
  if ((fa!=fb)) goto L_00413159;
  // 0x4130b6: mov al, byte ptr [esi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x4130b9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4130bb: jne 0x4130c6
  if ((fr!=0)) goto L_004130c6;
  // 0x4130bd: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4130bf: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4130c1: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
  // 0x4130c4: call dword ptr [edx]
  { uint32_t t=R32((uint32_t)(edx)); esp-=4; W32(esp,0x4130c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004130c6:;
  // 0x4130c6: cmp byte ptr [0x72c154], bl
  { uint32_t a=R8((uint32_t)(0x72c154u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4130cc: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4130cf: jne 0x413174
  if ((fa!=fb)) goto L_00413174;
  // 0x4130d5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4130d7: jne 0x4130f0
  if ((fr!=0)) goto L_004130f0;
  // 0x4130d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4130db: mov dword ptr [0x72c124], ecx
  W32((uint32_t)(0x72c124u),ecx);
  // 0x4130e1: mov dx, word ptr [eax + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x4130e5: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4130e7: mov word ptr [0x72c128], dx
  W16((uint32_t)(0x72c128u),(edx&0xffffu));
  // 0x4130ee: jmp 0x413159
  goto L_00413159;
L_004130f0:;
  // 0x4130f0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4130f2: or byte ptr [0x72c124], cl
  { uint32_t r=R8((uint32_t)(0x72c124u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x72c124u),r); }
  // 0x4130f8: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x4130fb: mov ecx, dword ptr [0x72c124]
  ecx=(uint32_t)(R32((uint32_t)(0x72c124u)));
  // 0x413101: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x413104: or cl, dl
  { uint32_t r=(ecx&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x413106: mov byte ptr [0x72c125], cl
  W8((uint32_t)(0x72c125u),(ecx&0xffu));
  // 0x41310c: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x41310f: mov edx, dword ptr [0x72c124]
  edx=(uint32_t)(R32((uint32_t)(0x72c124u)));
  // 0x413115: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x413118: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41311a: mov byte ptr [0x72c126], dl
  W8((uint32_t)(0x72c126u),(edx&0xffu));
  // 0x413120: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x413123: mov ecx, dword ptr [0x72c124]
  ecx=(uint32_t)(R32((uint32_t)(0x72c124u)));
  // 0x413129: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x41312c: or cl, dl
  { uint32_t r=(ecx&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41312e: mov dl, byte ptr [0x72c128]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c128u)))&0xffu);
  // 0x413134: mov byte ptr [0x72c127], cl
  W8((uint32_t)(0x72c127u),(ecx&0xffu));
  // 0x41313a: mov cl, byte ptr [eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x41313d: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41313f: mov byte ptr [0x72c128], dl
  W8((uint32_t)(0x72c128u),(edx&0xffu));
  // 0x413145: mov dl, byte ptr [eax + 5]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x413148: mov ax, word ptr [0x72c128]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x72c128u)))&0xffffu);
  // 0x41314e: shr ax, 8
  { uint32_t n=0x8u, a=(eax&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x413152: or al, dl
  { uint32_t r=(eax&0xffu)|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x413154: mov byte ptr [0x72c129], al
  W8((uint32_t)(0x72c129u),(eax&0xffu));
L_00413159:;
  // 0x413159: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x41315c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41315e: jne 0x413090
  if ((fr!=0)) goto L_00413090;
  // 0x413164: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413166: jne 0x41316f
  if ((fr!=0)) goto L_0041316f;
L_00413168:;
  // 0x413168: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413169: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41316a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41316b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41316d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41316e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041316f:;
  // 0x41316f: mov eax, 0x72c124
  eax=(uint32_t)(0x72c124u);
L_00413174:;
  // 0x413174: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413175: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413176: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413177: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x413178: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004131b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4131b0: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4131b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4131b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4131b5: mov ebp, dword ptr [esp + 0x6c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4131b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4131ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4131bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4131bc: call 0x415fa0
  esp-=4; W32(esp,0x4131c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4131c1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4131c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4131c6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4131c8: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4131cc: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4131d4: je 0x4131e3
  if ((fr==0)) goto L_004131e3;
  // 0x4131d6: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4131d9: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4131e1: jne 0x4131eb
  if ((fa!=fb)) goto L_004131eb;
L_004131e3:;
  // 0x4131e3: mov dword ptr [esp + 0x10], 0x8000
  W32((uint32_t)(esp+0x10u),0x8000u);
L_004131eb:;
  // 0x4131eb: cmp byte ptr [0x72c154], 1
  { uint32_t a=R8((uint32_t)(0x72c154u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4131f2: je 0x413291
  if ((fa==fb)) goto L_00413291;
  // 0x4131f8: mov eax, dword ptr [0x72c15c]
  eax=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x4131fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4131ff: je 0x41322e
  if ((fr==0)) goto L_0041322e;
  // 0x413201: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x413205: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x41320b: jmp 0x413210
  goto L_00413210;
L_00413210:;
  // 0x413210: cmp byte ptr [eax + 0x54], 0
  { uint32_t a=R8((uint32_t)(eax+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x413214: jne 0x413227
  if ((fa!=fb)) goto L_00413227;
  // 0x413216: mov edi, dword ptr [eax + 0x34]
  edi=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x413219: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41321b: imul esi, esi, 0x158
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x413221: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x413223: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x413225: je 0x413253
  if ((fa==fb)) goto L_00413253;
L_00413227:;
  // 0x413227: mov eax, dword ptr [eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x41322a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41322c: jne 0x413210
  if ((fr!=0)) goto L_00413210;
L_0041322e:;
  // 0x41322e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x413230: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x413233: je 0x41338b
  if ((fa==fb)) goto L_0041338b;
  // 0x413239: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41323a: je 0x41337e
  if (zf) goto L_0041337e;
  // 0x413240: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x413243: je 0x41338b
  if ((fa==fb)) goto L_0041338b;
L_00413249:;
  // 0x413249: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41324a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41324b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41324c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41324e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41324f: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413252: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413253:;
  // 0x413253: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x413256: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413258: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x41325c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41325d: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x41325f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413260: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x413263u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413263: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413265: jne 0x413249
  if ((fr!=0)) goto L_00413249;
  // 0x413267: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41326a: movzx eax, byte ptr [ebp + 0x68e7d0]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x68e7d0u)));
  // 0x413271: jg 0x41327f
  if (((int32_t)fa>(int32_t)fb)) goto L_0041327f;
L_00413273:;
  // 0x413273: mov eax, dword ptr [esp + eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+eax+0x1cu)));
  // 0x413277: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413278: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413279: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41327a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41327b: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41327e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041327f:;
  // 0x41327f: cmp ebp, 0xb
  { uint32_t a=ebp, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x413282: jle 0x413273
  if (((int32_t)fa<=(int32_t)fb)) goto L_00413273;
  // 0x413284: movzx eax, byte ptr [esp + eax + 0x1c]
  eax=(uint32_t)(R8((uint32_t)(esp+eax+0x1cu)));
  // 0x413289: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41328a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41328b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41328c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41328d: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413290: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413291:;
  // 0x413291: mov edi, dword ptr [0x72c15c]
  edi=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x413297: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413299: je 0x41322e
  if ((fr==0)) goto L_0041322e;
  // 0x41329b: jmp 0x4132a0
  goto L_004132a0;
L_004132a0:;
  // 0x4132a0: mov al, byte ptr [edi + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x54u)))&0xffu);
  // 0x4132a3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4132a5: jne 0x413357
  if ((fr!=0)) goto L_00413357;
  // 0x4132ab: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4132af: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4132b5: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4132bb: mov ecx, dword ptr [edi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x4132be: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4132c0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4132c2: jne 0x413357
  if ((fa!=fb)) goto L_00413357;
  // 0x4132c8: mov eax, dword ptr [edi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x4132cb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4132cd: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4132d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4132d2: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x4132d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4132d5: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x4132d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4132d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4132da: je 0x4132e0
  if ((fr==0)) goto L_004132e0;
  // 0x4132dc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4132de: jmp 0x413302
  goto L_00413302;
L_004132e0:;
  // 0x4132e0: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4132e3: movzx eax, byte ptr [ebp + 0x68e7d0]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x68e7d0u)));
  // 0x4132ea: jg 0x4132f2
  if (((int32_t)fa>(int32_t)fb)) goto L_004132f2;
  // 0x4132ec: mov esi, dword ptr [esp + eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+eax+0x1cu)));
  // 0x4132f0: jmp 0x413302
  goto L_00413302;
L_004132f2:;
  // 0x4132f2: cmp ebp, 0xb
  { uint32_t a=ebp, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4132f5: jg 0x4132fd
  if (((int32_t)fa>(int32_t)fb)) goto L_004132fd;
  // 0x4132f7: mov esi, dword ptr [esp + eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+eax+0x1cu)));
  // 0x4132fb: jmp 0x413302
  goto L_00413302;
L_004132fd:;
  // 0x4132fd: movzx esi, byte ptr [esp + eax + 0x1c]
  esi=(uint32_t)(R8((uint32_t)(esp+eax+0x1cu)));
L_00413302:;
  // 0x413302: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x413305: ja 0x413357
  if ((fa>fb)) goto L_00413357;
  // 0x413307: jmp dword ptr [ebx*4 + 0x413398]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x413398u)); switch (t) { case 0x41330eu: goto L_0041330e; case 0x413367u: goto L_00413367; case 0x413378u: goto L_00413378; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0041330e:;
  // 0x41330e: mov al, byte ptr [edi + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x4u)))&0xffu);
  // 0x413311: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x413313: jne 0x41331f
  if ((fr!=0)) goto L_0041331f;
  // 0x413315: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x413317: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x413319: mov byte ptr [edi + 4], 1
  W8((uint32_t)(edi+0x4u),0x1u);
  // 0x41331d: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x41331fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041331f:;
  // 0x41331f: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x413322: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x413324: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x413327: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x41332c: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x41332e: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x413330: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x413333: test byte ptr [edx + eax], bl
  { uint32_t r=R8((uint32_t)(edx+eax))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x413336: je 0x413353
  if ((fr==0)) goto L_00413353;
  // 0x413338: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41333c: lea eax, [esi - 0x8000]
  eax=(uint32_t)((uint32_t)(esi+0xffff8000u));
  // 0x413342: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x413343: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x413345: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x413347: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x413349: jle 0x413353
  if (((int32_t)fa<=(int32_t)fb)) goto L_00413353;
  // 0x41334b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x41334f: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
L_00413353:;
  // 0x413353: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00413357:;
  // 0x413357: mov edi, dword ptr [edi + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x41335a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41335c: jne 0x4132a0
  if ((fr!=0)) goto L_004132a0;
  // 0x413362: jmp 0x41322e
  goto L_0041322e;
L_00413367:;
  // 0x413367: cmp si, 0xffff
  { uint32_t a=(esi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41336c: je 0x413357
  if ((fa==fb)) goto L_00413357;
L_0041336e:;
  // 0x41336e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41336f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x413371: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413372: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x413374: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413377: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413378:;
  // 0x413378: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41337a: jne 0x41336e
  if ((fr!=0)) goto L_0041336e;
  // 0x41337c: jmp 0x413357
  goto L_00413357;
L_0041337e:;
  // 0x41337e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41337f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413380: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413381: mov eax, 0xffff
  eax=(uint32_t)(0xffffu);
  // 0x413386: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x413387: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41338a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041338b:;
  // 0x41338b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41338f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413390: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413391: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413392: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x413393: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413396: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004133b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4133b0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4133b4: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4133b9: imul ecx, ecx, 0x158
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4133bf: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4133c1: je 0x4133da
  if (zf) goto L_004133da;
  // 0x4133c3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4133c7: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4133cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4133cc: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4133d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4133d1: add eax, -0x24
  { uint32_t a=eax, b=0xffffffdcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4133d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4133d5: call 0x414bf0
  esp-=4; W32(esp,0x4133dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004133da:;
  // 0x4133da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004133e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4133e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4133e4: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4133e9: imul ecx, ecx, 0x158
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4133ef: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4133f1: je 0x413414
  if (zf) goto L_00413414;
  // 0x4133f3: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4133f7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4133fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4133fc: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x413400: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x413401: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x413405: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413406: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41340a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41340b: add eax, -0x24
  { uint32_t a=eax, b=0xffffffdcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41340e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41340f: call 0x414b60
  esp-=4; W32(esp,0x413414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00413414:;
  // 0x413414: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413420: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x413424: mov byte ptr [0x72c154], al
  W8((uint32_t)(0x72c154u),(eax&0xffu));
  // 0x413429: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413430: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413434: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x413439: imul ecx, ecx, 0x158
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x41343f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x413441: je 0x413448
  if (zf) goto L_00413448;
  // 0x413443: jmp 0x414f80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414f80(c); return;
L_00413448:;
  // 0x413448: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41344a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413450: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413454: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x413459: imul ecx, ecx, 0x158
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x41345f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x413461: je 0x413473
  if (zf) goto L_00413473;
  // 0x413463: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x413467: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41346b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41346c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41346d: call 0x414fe0
  esp-=4; W32(esp,0x413472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x413472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00413473:;
  // 0x413473: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x413477: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x413479: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x41347b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41347c: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x413480: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x413483: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x413485: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x413487: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x413489: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41348c: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x41348e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41348f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413490: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x413494: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413496: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41349a: jne 0x4134a7
  if ((fr!=0)) goto L_004134a7;
  // 0x41349c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41349e: je 0x4134ab
  if ((fr==0)) goto L_004134ab;
  // 0x4134a0: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x4134a5: jmp 0x4134dd
  goto L_004134dd;
L_004134a7:;
  // 0x4134a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4134a9: jg 0x4134d1
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004134d1;
L_004134ab:;
  // 0x4134ab: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4134af: mov edx, dword ptr [0x72c150]
  edx=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4134b5: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4134bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4134bd: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4134c0: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4134c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4134c4: lea ecx, [ecx + edx + 0x124]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0x124u));
  // 0x4134cb: call 0x4156b0
  esp-=4; W32(esp,0x4134d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004156b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4134d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004134d1:;
  // 0x4134d1: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4134d6: jle 0x4134dd
  if (((int32_t)fa<=(int32_t)fb)) goto L_004134dd;
  // 0x4134d8: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_004134dd:;
  // 0x4134dd: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4134e1: imul edx, edx, 0x158
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4134e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4134e8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4134ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4134ed: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x4134f2: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4134f5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4134f7: lea ecx, [ecx + eax + 0x124]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x124u));
  // 0x4134fe: call 0x4156b0
  esp-=4; W32(esp,0x413503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004156b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x413503: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413570: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413574: mov ecx, dword ptr [eax*4 + 0x72c12c]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72c12cu)));
  // 0x41357b: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41357e: je 0x41358f
  if ((fa==fb)) goto L_0041358f;
  // 0x413580: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413585: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413587: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x413588: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413589: call dword ptr [edx + 0xd8]
  { uint32_t t=R32((uint32_t)(edx+0xd8u)); esp-=4; W32(esp,0x41358fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041358f:;
  // 0x41358f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413590: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x413591: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413596: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413598: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x413599: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41359b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41359d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41359f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4135a0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4135a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4135a6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4135ab: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4135ad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4135af: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4135b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4135b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4135b4: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4135bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4135ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4135bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4135c1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4135c3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4135c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4135c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4135c8: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4135ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4135ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4135d3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4135d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4135d7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4135d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4135db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4135dc: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4135e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4135e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4135e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4135e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4135eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4135ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4135ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4135f0: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4135f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4135f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4135fb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4135fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4135ff: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413601: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413603: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413604: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41360au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41360a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41360f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413611: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x413615: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x413616: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413617: call dword ptr [ecx + 0x100]
  { uint32_t t=R32((uint32_t)(ecx+0x100u)); esp-=4; W32(esp,0x41361du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41361d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41361f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413621: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413626: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413628: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x41362b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41362c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x41362e: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x413634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413634: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413639: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41363b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41363d: push 0x89
  { uint32_t v=0x89u; esp-=4; W32(esp,v); }
  // 0x413642: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413643: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x413649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413649: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41364e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413650: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413652: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x413654: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413655: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41365bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41365b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413660: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413662: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413664: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x413666: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413667: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41366du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41366d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413672: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413674: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x413676: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x413678: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413679: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41367fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41367f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413684: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413686: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413688: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x41368a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41368b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x413691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413691: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413696: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413698: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41369a: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x41369c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41369d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4136a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4136a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4136a8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4136aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4136ac: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4136ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4136af: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4136b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4136b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4136ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4136bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136be: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4136c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4136c3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4136c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4136c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4136ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4136d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136d2: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4136d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4136d7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4136ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4136dd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4136e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4136e4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4136e6: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4136e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4136eb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4136f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4136f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4136f6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4136f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4136fa: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4136fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4136fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4136ff: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413705: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41370a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41370c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41370e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x413710: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413712: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413713: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413719: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41371e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413720: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413722: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x413724: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413726: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413727: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41372du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41372d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413732: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413734: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413736: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413738: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41373a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41373b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413741: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413746: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413748: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41374a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41374c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41374e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41374f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413755: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41375a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41375c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41375e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413760: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413761: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x413767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413767: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41376c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41376e: push 0x72c12c
  { uint32_t v=0x72c12cu; esp-=4; W32(esp,v); }
  // 0x413773: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413774: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x41377au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41377a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41377f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413781: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413782: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x413788u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413788: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41378d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41378f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413791: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x413793: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413794: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x41379au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41379a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41379f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137a1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4137a3: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4137a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4137a6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4137acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4137ac: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4137b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4137b5: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4137b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4137b8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4137beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4137be: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4137c3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4137c7: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4137c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4137ca: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4137d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4137d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4137d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4137d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4137db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4137dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4137de: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4137e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4137e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4137e9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4137ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4137ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4137f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4137f2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4137f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4137f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4137fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4137ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413801: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413803: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413804: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x41380au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41380a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41380f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413811: push 0x72c130
  { uint32_t v=0x72c130u; esp-=4; W32(esp,v); }
  // 0x413816: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413817: call dword ptr [edx + 0xd4]
  { uint32_t t=R32((uint32_t)(edx+0xd4u)); esp-=4; W32(esp,0x41381du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41381d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413822: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413824: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413825: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x41382bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41382b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413830: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413832: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413834: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x413836: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413837: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x41383du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41383d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413842: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413844: push 0x72c134
  { uint32_t v=0x72c134u; esp-=4; W32(esp,v); }
  // 0x413849: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41384a: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x413850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413850: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413855: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413857: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413858: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x41385eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41385e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413860: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413865: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413867: je 0x4138a4
  if ((fr==0)) goto L_004138a4;
  // 0x413869: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41386b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41386d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41386f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413870: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413876: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41387b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41387d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x41387f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413881: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413883: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413884: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41388au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41388a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41388f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413891: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413893: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413895: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413897: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413898: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41389eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41389e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4138a0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4138a2: jmp 0x4138b5
  goto L_004138b5;
L_004138a4:;
  // 0x4138a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4138aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4138ab: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4138b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4138b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138b3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_004138b5:;
  // 0x4138b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4138ba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4138bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4138be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4138bf: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4138c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4138c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4138ca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4138cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4138d3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4138d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4138d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4138de: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4138e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4138e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4138e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4138e7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4138edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4138ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4138f2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4138f4: push 0x72c138
  { uint32_t v=0x72c138u; esp-=4; W32(esp,v); }
  // 0x4138f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4138fa: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x413900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413900: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413905: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413907: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413908: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x41390eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41390e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413913: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413915: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x413917: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x413918: je 0x41397d
  if ((fr==0)) goto L_0041397d;
  // 0x41391a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41391c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x41391e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413920: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413921: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413927: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41392c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41392e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413930: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413932: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413934: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413935: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41393bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41393b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413940: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413942: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x413944: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x413946: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413948: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413949: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41394fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41394f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413954: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413956: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413958: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x41395a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41395c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41395d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413963: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413968: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41396a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41396c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x41396e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413970: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413971: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413977: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x413979: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x41397b: jmp 0x4139b6
  goto L_004139b6;
L_0041397d:;
  // 0x41397d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x41397f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413981: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413984: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x41398au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41398a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x41398f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413991: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413993: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413995: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413997: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413998: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x41399eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41399e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4139a3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4139a5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4139a7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4139a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4139ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4139ac: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4139b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4139b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4139b4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_004139b6:;
  // 0x4139b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4139bb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4139bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4139bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4139c0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4139c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4139c6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4139cb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4139cd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4139cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4139d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4139d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4139d4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4139dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4139da: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4139df: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4139e1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4139e3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4139e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4139e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4139e8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4139eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4139ee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4139f3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4139f5: push 0x72c13c
  { uint32_t v=0x72c13cu; esp-=4; W32(esp,v); }
  // 0x4139fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4139fb: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x413a01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a01: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a06: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a09: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x413a0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a0f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a14: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a16: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413a18: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a1a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413a1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a1d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413a23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a23: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a28: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a2a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a2c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413a2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413a30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a31: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a37: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a3c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a3e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413a40: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413a42: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413a44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a45: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a4b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a50: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a52: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a54: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x413a56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413a58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a59: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a64: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a66: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a68: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a6d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413a73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a78: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a7c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413a7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413a80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a81: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413a87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a87: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a8c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413a8e: push 0x72c140
  { uint32_t v=0x72c140u; esp-=4; W32(esp,v); }
  // 0x413a93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413a94: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x413a9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413a9a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413a9f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413aa1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413aa2: call dword ptr [edx + 0xd0]
  { uint32_t t=R32((uint32_t)(edx+0xd0u)); esp-=4; W32(esp,0x413aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413aa8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413aad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413aaf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413ab1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413ab3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413ab5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413ab6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413abc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413ac1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413ac3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413ac5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413ac7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413ac9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413aca: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413ad0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413ad5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413ad7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413ad9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x413adb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413add: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413ade: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413ae4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413ae9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413aeb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413aed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413aef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413af1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413af2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413af8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413afd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413aff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x413b01: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x413b03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413b05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413b06: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413b0c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413b11: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413b13: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b15: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x413b17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413b19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413b1a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413b20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413b20: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413b25: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413b27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b29: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413b2e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x413b34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413b34: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413b39: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413b3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b3d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x413b3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x413b41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413b42: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x413b48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413b48: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x413b4d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x413b4f: push 0x72c144
  { uint32_t v=0x72c144u; esp-=4; W32(esp,v); }
  // 0x413b54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x413b55: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x413b5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x413b5b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x413b5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413b80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x413b81: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x413b86: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x413b89: mov edi, 0x72c12c
  edi=(uint32_t)(0x72c12cu);
  // 0x413b8e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x413b90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x413b91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413ba0: jmp 0x413590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413590(c); return;
}

void F_00413bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413bb0: call 0x413590
  esp-=4; W32(esp,0x413bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x413bb5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413bb7: push 0x413b80
  { uint32_t v=0x413b80u; esp-=4; W32(esp,v); }
  // 0x413bbc: call 0x41a300
  esp-=4; W32(esp,0x413bc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x413bc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x413bc3: push 0x413ba0
  { uint32_t v=0x413ba0u; esp-=4; W32(esp,v); }
  // 0x413bc8: call 0x41a2b0
  esp-=4; W32(esp,0x413bcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x413bcd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413bd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413d30(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413d30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413d31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413d33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x413d36: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x413d39: call 0x416900
  esp-=4; W32(esp,0x413d3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x413d3e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x413d42: call 0x416910
  esp-=4; W32(esp,0x413d47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x413d47: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x413d4b: fld dword ptr [0x68e6f8]
  y2=((double)rt_f32(R32((uint32_t)(0x68e6f8u))));
  // 0x413d51: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x413d55: mov eax, dword ptr [0x72c274]
  eax=(uint32_t)(R32((uint32_t)(0x72c274u)));
  // 0x413d5a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x413d5c: lea ecx, [eax - 0x20000]
  ecx=(uint32_t)((uint32_t)(eax+0xfffe0000u));
  // 0x413d62: fild dword ptr [esp + 8]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x413d66: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x413d6a: fld dword ptr [0x68e6f4]
  y4=((double)rt_f32(R32((uint32_t)(0x68e6f4u))));
  // 0x413d70: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x413d74: mov edx, 0x20000
  edx=(uint32_t)(0x20000u);
  // 0x413d79: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x413d7b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x413d7d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413d80: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413d83: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y4)); (void)0;
  // 0x413d87: fild dword ptr [esp + 8]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x413d8b: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y4=v/y4; }
  // 0x413d91: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y4)); (void)0;
  // 0x413d95: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x413d97: fmul dword ptr [0x68e6f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6f0u))); y3=y3*v; }
  // 0x413d9d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x413da1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x413da3: fmul dword ptr [0x68e6ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6ecu))); y2=y2*v; }
  // 0x413da9: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x413dad: fild dword ptr [esp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x413db1: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x413db5: fidiv dword ptr [esp + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0xcu)); y2=y2/v; }
  // 0x413db9: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x413dbf: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x413dc3: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x413dc5: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x413dc7: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x413dcb: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x413dce: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x413dd1: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x413dd5: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x413dd8: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x413ddb: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x413dde: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x413de2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x413de4: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x413de6: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x413de9: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x413dec: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x413dee: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x413df2: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x413df5: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x413df8: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x413dfc: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x413dff: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x413e02: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x413e04: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413e05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00413e10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413e10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413e14: mov eax, dword ptr [0x72c274]
  eax=(uint32_t)(R32((uint32_t)(0x72c274u)));
  // 0x413e19: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x413e1b: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x413e1f: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x413e23: mov edx, 0x20000
  edx=(uint32_t)(0x20000u);
  // 0x413e28: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x413e2a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x413e2e: fidiv dword ptr [esp + 4]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x4u)); y1=y1/v; }
  // 0x413e32: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x413e38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00413e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413e40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413e41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413e43: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413e46: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413e49: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x413e4c: mov dword ptr [0x72c200], eax
  W32((uint32_t)(0x72c200u),eax);
  // 0x413e51: mov dword ptr [0x72c204], ecx
  W32((uint32_t)(0x72c204u),ecx);
  // 0x413e57: mov dword ptr [0x72c208], edx
  W32((uint32_t)(0x72c208u),edx);
  // 0x413e5d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413e5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413e60(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413e60: fld dword ptr [0x72c210]
  y1=((double)rt_f32(R32((uint32_t)(0x72c210u))));
  // 0x413e66: fld dword ptr [0x72c214]
  y2=((double)rt_f32(R32((uint32_t)(0x72c214u))));
  // 0x413e6c: fld dword ptr [0x72c224]
  y3=((double)rt_f32(R32((uint32_t)(0x72c224u))));
  // 0x413e72: fld st(1)
  { double v=y2; y4=(v); }
  // 0x413e74: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x413e76: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v);  }
  // 0x413e7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x413e7e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x413e81: jp 0x413e8d
  if (pf) goto L_00413e8d;
  // 0x413e83: fstp st(0)
  y4=y4; (void)0;
  // 0x413e85: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x413e8b: jmp 0x413e93
  goto L_00413e93;
L_00413e8d:;
  // 0x413e8d: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y4=v/y4; }
L_00413e93:;
  // 0x413e93: fld st(2)
  { double v=y2; y5=(v); }
  // 0x413e95: fadd st(4)
  { double v=y1; y5=y5+v; }
  // 0x413e97: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x413e99: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y5=v-y5; }
  // 0x413e9f: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x413ea1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y5=y5*v; }
  // 0x413ea7: fld dword ptr [0x68e6fc]
  y6=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
  // 0x413ead: fsub st(3)
  { double v=y3; y6=y6-v; }
  // 0x413eaf: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x413eb1: fstp dword ptr [0x72c218]
  W32((uint32_t)(0x72c218u), rt_u32f((float)y5)); (void)0;
  // 0x413eb7: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x413eb9: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x413ebb: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x413ebd: fstp dword ptr [0x72c21c]
  W32((uint32_t)(0x72c21cu), rt_u32f((float)y4)); (void)0;
  // 0x413ec3: fstp st(0)
  y3=y3; (void)0;
  // 0x413ec5: fstp st(0)
  y2=y2; (void)0;
  // 0x413ec7: fstp st(0)
  y1=y1; (void)0;
  // 0x413ec9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00413ed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413ed0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413ed1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413ed3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413ed6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413ed9: mov dword ptr [0x72c210], eax
  W32((uint32_t)(0x72c210u),eax);
  // 0x413ede: mov dword ptr [0x72c214], ecx
  W32((uint32_t)(0x72c214u),ecx);
  // 0x413ee4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413ee5: jmp 0x413e60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413e60(c); return;
}

void F_00413ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413ef0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413ef4: mov dword ptr [0x72c224], eax
  W32((uint32_t)(0x72c224u),eax);
  // 0x413ef9: jmp 0x413e60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413e60(c); return;
}

void F_00413f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413f00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413f01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413f03: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413f06: mov dword ptr [0x72c220], eax
  W32((uint32_t)(0x72c220u),eax);
  // 0x413f0b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413f0c: jmp 0x413e60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413e60(c); return;
}

void F_00413f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413f30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413f31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413f33: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413f36: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x413f3d: mov dword ptr [0x72c250], eax
  W32((uint32_t)(0x72c250u),eax);
  // 0x413f42: mov byte ptr [0x72c5b4], 0
  W8((uint32_t)(0x72c5b4u),0x0u);
  // 0x413f49: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413f4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413f50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413f51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413f53: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413f56: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413f59: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x413f60: mov dword ptr [0x72c25c], eax
  W32((uint32_t)(0x72c25cu),eax);
  // 0x413f65: mov dword ptr [0x72c260], ecx
  W32((uint32_t)(0x72c260u),ecx);
  // 0x413f6b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413f6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413f70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x413f74: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x413f7b: mov dword ptr [0x72c26c], eax
  W32((uint32_t)(0x72c26cu),eax);
  // 0x413f80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413f90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413f91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413f93: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413f96: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x413f9d: mov dword ptr [0x72c270], eax
  W32((uint32_t)(0x72c270u),eax);
  // 0x413fa2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413fa3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413fb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413fb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413fb3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413fb6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413fb9: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x413fc0: mov dword ptr [0x72c274], eax
  W32((uint32_t)(0x72c274u),eax);
  // 0x413fc5: mov dword ptr [0x72c278], ecx
  W32((uint32_t)(0x72c278u),ecx);
  // 0x413fcb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413fcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00413fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x413fd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x413fd1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x413fd3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x413fd6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x413fd9: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x413fdc: mov dword ptr [0x72c230], eax
  W32((uint32_t)(0x72c230u),eax);
  // 0x413fe1: mov dword ptr [0x72c234], ecx
  W32((uint32_t)(0x72c234u),ecx);
  // 0x413fe7: mov dword ptr [0x72c238], edx
  W32((uint32_t)(0x72c238u),edx);
  // 0x413fed: mov dword ptr [0x72c23c], 0x3f800000
  W32((uint32_t)(0x72c23cu),0x3f800000u);
  // 0x413ff7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x413ff8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414000: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414001: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x414003: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x414006: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x414009: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x414010: mov dword ptr [0x72c264], eax
  W32((uint32_t)(0x72c264u),eax);
  // 0x414015: mov dword ptr [0x72c268], ecx
  W32((uint32_t)(0x72c268u),ecx);
  // 0x41401b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41401c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414020: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x414024: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x41402b: mov dword ptr [0x72c27c], eax
  W32((uint32_t)(0x72c27cu),eax);
  // 0x414030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414040: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414041: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x414043: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x414046: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x414049: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x41404c: mov dword ptr [0x72c280], eax
  W32((uint32_t)(0x72c280u),eax);
  // 0x414051: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x414054: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x41405b: mov dword ptr [0x72c284], ecx
  W32((uint32_t)(0x72c284u),ecx);
  // 0x414061: mov dword ptr [0x72c288], edx
  W32((uint32_t)(0x72c288u),edx);
  // 0x414067: mov dword ptr [0x72c28c], eax
  W32((uint32_t)(0x72c28cu),eax);
  // 0x41406c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41406d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414070: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414071: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x414073: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x414076: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414078: mov dword ptr [0x72c240], ecx
  W32((uint32_t)(0x72c240u),ecx);
  // 0x41407e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x414081: mov dword ptr [0x72c244], edx
  W32((uint32_t)(0x72c244u),edx);
  // 0x414087: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x41408a: mov dword ptr [0x72c248], ecx
  W32((uint32_t)(0x72c248u),ecx);
  // 0x414090: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x414093: mov dword ptr [0x72c24c], edx
  W32((uint32_t)(0x72c24cu),edx);
  // 0x414099: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x41409a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004140c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4140c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4140c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4140c3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4140c6: mov byte ptr [0x72c5b2], 1
  W8((uint32_t)(0x72c5b2u),0x1u);
  // 0x4140cd: mov dword ptr [0x72c258], eax
  W32((uint32_t)(0x72c258u),eax);
  // 0x4140d2: mov byte ptr [0x72c5b4], 2
  W8((uint32_t)(0x72c5b4u),0x2u);
  // 0x4140d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4140da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004140e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4140e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4140e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4140e3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4140e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4140e8: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4140ea: mov byte ptr [0x72c5b2], cl
  W8((uint32_t)(0x72c5b2u),(ecx&0xffu));
  // 0x4140f0: jne 0x4140f9
  if ((fr!=0)) goto L_004140f9;
  // 0x4140f2: mov byte ptr [0x72c5b5], al
  W8((uint32_t)(0x72c5b5u),(eax&0xffu));
  // 0x4140f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4140f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004140f9:;
  // 0x4140f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4140fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4140fb: mov byte ptr [0x72c5b5], cl
  W8((uint32_t)(0x72c5b5u),(ecx&0xffu));
  // 0x414101: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x414106: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x414108: mov edi, 0x72c320
  edi=(uint32_t)(0x72c320u);
  // 0x41410d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x41410f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x414114: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x414116: mov edi, 0x72c360
  edi=(uint32_t)(0x72c360u);
  // 0x41411b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x41411d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41411e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41411f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x414120: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414131: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414133: mov ecx, 0xf0
  ecx=(uint32_t)(0xf0u);
  // 0x414138: mov edi, 0x72c200
  edi=(uint32_t)(0x72c200u);
  // 0x41413d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x41413f: call 0x4160b0
  esp-=4; W32(esp,0x414144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004160b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414144: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414145: call 0x415ff0
  esp-=4; W32(esp,0x41414au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41414a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41414d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41414e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414150: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x414156: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x414158: push 0x688f6b
  { uint32_t v=0x688f6bu; esp-=4; W32(esp,v); }
  // 0x41415d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41415e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x414165: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414166: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414167: call 0x415360
  esp-=4; W32(esp,0x41416cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41416c: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x414170: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x414172: imul eax, eax, 0x158
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x414178: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x41417b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41417c: mov dword ptr [0x72c14c], esi
  W32((uint32_t)(0x72c14cu),esi);
  // 0x414182: call 0x663014
  esp-=4; W32(esp,0x414187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414187: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41418a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x41418e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414190: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x414198: je 0x4141b7
  if ((fr==0)) goto L_004141b7;
  // 0x41419a: push 0x414d90
  { uint32_t v=0x414d90u; esp-=4; W32(esp,v); }
  // 0x41419f: push 0x414c80
  { uint32_t v=0x414c80u; esp-=4; W32(esp,v); }
  // 0x4141a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4141a5: lea edi, [eax + 4]
  edi=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4141a8: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x4141ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4141ae: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4141b0: call 0x662fb2
  esp-=4; W32(esp,0x4141b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4141b5: jmp 0x4141b9
  goto L_004141b9;
L_004141b7:;
  // 0x4141b7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004141b9:;
  // 0x4141b9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4141bb: mov dword ptr [0x72c150], edi
  W32((uint32_t)(0x72c150u),edi);
  // 0x4141c1: jne 0x4141df
  if ((fr!=0)) goto L_004141df;
  // 0x4141c3: mov dword ptr [0x72c14c], edi
  W32((uint32_t)(0x72c14cu),edi);
  // 0x4141c9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4141ce: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4141d2: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4141d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4141da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4141db: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4141de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004141df:;
  // 0x4141df: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4141e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4141e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4141e6: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4141ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4141ee: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4141f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414260: mov ecx, dword ptr [0x72c15c]
  ecx=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x414266: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414267: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414268: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x41426a: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41426c: je 0x414280
  if ((fa==fb)) goto L_00414280;
  // 0x41426e: mov edi, edi
  edi=(uint32_t)(edi);
L_00414270:;
  // 0x414270: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x414272: mov esi, dword ptr [ecx + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x414275: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x414277: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x41427au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41427a: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41427c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41427e: jne 0x414270
  if ((fa!=fb)) goto L_00414270;
L_00414280:;
  // 0x414280: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x414285: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414287: je 0x4142a9
  if ((fa==fb)) goto L_004142a9;
  // 0x414289: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x41428c: lea esi, [eax - 4]
  esi=(uint32_t)((uint32_t)(eax+0xfffffffcu));
  // 0x41428f: push 0x414d90
  { uint32_t v=0x414d90u; esp-=4; W32(esp,v); }
  // 0x414294: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414295: push 0x158
  { uint32_t v=0x158u; esp-=4; W32(esp,v); }
  // 0x41429a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41429b: call 0x663089
  esp-=4; W32(esp,0x4142a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663089(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4142a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4142a1: call 0x662fad
  esp-=4; W32(esp,0x4142a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4142a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004142a9:;
  // 0x4142a9: mov dword ptr [0x72c150], edi
  W32((uint32_t)(0x72c150u),edi);
  // 0x4142af: mov dword ptr [0x72c14c], edi
  W32((uint32_t)(0x72c14cu),edi);
  // 0x4142b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4142b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4142b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004142c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4142c0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4142c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4142c5: js 0x4142ed
  if (sf) goto L_004142ed;
  // 0x4142c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4142c8: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4142cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4142cd: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4142d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4142d2: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4142d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4142d7: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x4142da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004142e0:;
  // 0x4142e0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4142e2: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x4142e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4142e4: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4142e6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4142e7: jne 0x4142e0
  if (!zf) goto L_004142e0;
  // 0x4142e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4142ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4142eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4142ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004142ed:;
  // 0x4142ed: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004142f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4142f0: mov eax, dword ptr [0x72c15c]
  eax=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x4142f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4142f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4142f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4142f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4142fa: je 0x414317
  if ((fr==0)) goto L_00414317;
  // 0x4142fc: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00414300:;
  // 0x414300: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x414305: lea edi, [eax + 0x10]
  edi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x414308: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x41430a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41430c: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x41430e: je 0x414319
  if (zf) goto L_00414319;
  // 0x414310: mov eax, dword ptr [eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x414313: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414315: jne 0x414300
  if ((fr!=0)) goto L_00414300;
L_00414317:;
  // 0x414317: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00414319:;
  // 0x414319: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41431a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41431b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41431c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414320: movsx eax, byte ptr [0x72c154]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x72c154u)));
  // 0x414327: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414328: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414329: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41432a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41432b: je 0x41438a
  if (zf) goto L_0041438a;
  // 0x41432d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41432e: je 0x414367
  if (zf) goto L_00414367;
  // 0x414330: mov edi, dword ptr [0x72c14c]
  edi=(uint32_t)(R32((uint32_t)(0x72c14cu)));
  // 0x414336: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x414338: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41433a: jle 0x414367
  if (((fr==0||((fr>>31)&1u)))) goto L_00414367;
  // 0x41433c: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x414341: add eax, 0x150
  { uint32_t a=eax, b=0x150u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414346: jmp 0x414350
  goto L_00414350;
L_00414350:;
  // 0x414350: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414352: sub ebx, dword ptr [eax + 4]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x414355: lea esi, [eax - 0x150]
  esi=(uint32_t)((uint32_t)(eax+0xfffffeb0u));
  // 0x41435b: je 0x414370
  if ((fa==fb)) goto L_00414370;
  // 0x41435d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41435e: add eax, 0x158
  { uint32_t a=eax, b=0x158u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414363: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414365: jl 0x414350
  if (((int32_t)fa<(int32_t)fb)) goto L_00414350;
L_00414367:;
  // 0x414367: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414368: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414369: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41436e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41436f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414370:;
  // 0x414370: inc dword ptr [esi + 0x150]
  { uint32_t r=(R32((uint32_t)(esi+0x150u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x150u),r); }
  // 0x414376: mov dword ptr [ecx + 0x34], esi
  W32((uint32_t)(ecx+0x34u),esi);
  // 0x414379: mov eax, dword ptr [0x72c158]
  eax=(uint32_t)(R32((uint32_t)(0x72c158u)));
  // 0x41437e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41437f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414380: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414381: mov dword ptr [0x72c158], eax
  W32((uint32_t)(0x72c158u),eax);
  // 0x414386: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414388: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414389: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041438a:;
  // 0x41438a: mov eax, dword ptr [0x72c14c]
  eax=(uint32_t)(R32((uint32_t)(0x72c14cu)));
  // 0x41438f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414391: je 0x414367
  if ((fr==0)) goto L_00414367;
  // 0x414393: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x414398: inc dword ptr [eax + 0x150]
  { uint32_t r=(R32((uint32_t)(eax+0x150u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x150u),r); }
  // 0x41439e: mov dword ptr [ecx + 0x34], eax
  W32((uint32_t)(ecx+0x34u),eax);
  // 0x4143a1: mov eax, dword ptr [0x72c158]
  eax=(uint32_t)(R32((uint32_t)(0x72c158u)));
  // 0x4143a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4143a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4143a8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4143a9: mov dword ptr [0x72c158], eax
  W32((uint32_t)(0x72c158u),eax);
  // 0x4143ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4143b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4143b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004143c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4143c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4143c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4143c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4143c3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4143c5: call 0x412950
  esp-=4; W32(esp,0x4143cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4143ca: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4143ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4143d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4143d2: lea edi, [esi + 0x40]
  edi=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4143d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4143d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4143d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4143d8: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x4143dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4143db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4143dd: jl 0x414414
  if ((((fr>>31)&1u))) goto L_00414414;
  // 0x4143df: mov al, byte ptr [esi + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x54u)))&0xffu);
  // 0x4143e2: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4143e4: jne 0x4143ed
  if ((fa!=fb)) goto L_004143ed;
  // 0x4143e6: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x4143eb: jmp 0x4143fd
  goto L_004143fd;
L_004143ed:;
  // 0x4143ed: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4143ef: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4143f1: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4143f4: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4143f5: and edx, 0xfffffffd
  { uint32_t r=edx&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4143f8: add edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4143fb: mov eax, edx
  eax=(uint32_t)(edx);
L_004143fd:;
  // 0x4143fd: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4143ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414400: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x414402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414403: call 0x416920
  esp-=4; W32(esp,0x414408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414408: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x41440a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41440b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41440c: call dword ptr [ebp + 0x34]
  { uint32_t t=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,0x41440fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41440f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414411: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x414412: jge 0x41441f
  if ((!((fr>>31)&1u))) goto L_0041441f;
L_00414414:;
  // 0x414414: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414415: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414416: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x41441b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41441c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041441f:;
  // 0x41441f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x414421: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x414424: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x414426: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x414429: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x41442c: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x41442f: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x414432: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x414435: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414436: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x414439: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41443a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41443c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41443d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414440: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414441: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x414443: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x414446: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414448: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414449: call dword ptr [ecx + 0x64]
  { uint32_t t=R32((uint32_t)(ecx+0x64u)); esp-=4; W32(esp,0x41444cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41444c: cmp eax, 0x80040209
  { uint32_t a=eax, b=0x80040209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414451: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
  // 0x414453: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414455: je 0x41448c
  if ((fr==0)) goto L_0041448c;
  // 0x414457: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41445a: je 0x41448c
  if ((fa==fb)) goto L_0041448c;
  // 0x41445c: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x41445f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414461: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414462: call dword ptr [edx + 0x1c]
  { uint32_t t=R32((uint32_t)(edx+0x1cu)); esp-=4; W32(esp,0x414465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x414465: cmp eax, 0x80040209
  { uint32_t a=eax, b=0x80040209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41446a: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
  // 0x41446c: cmp eax, 0x8007048f
  { uint32_t a=eax, b=0x8007048fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414471: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
  // 0x414473: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x414476: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414478: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414479: call dword ptr [ecx + 0x64]
  { uint32_t t=R32((uint32_t)(ecx+0x64u)); esp-=4; W32(esp,0x41447cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41447c: cmp eax, 0x80040209
  { uint32_t a=eax, b=0x80040209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414481: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
  // 0x414483: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414485: je 0x41448c
  if ((fr==0)) goto L_0041448c;
  // 0x414487: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41448a: jne 0x4144b0
  if ((fa!=fb)) goto L_004144b0;
L_0041448c:;
  // 0x41448c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41448e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414490: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x414493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x414493: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414495: jne 0x414499
  if ((fr!=0)) goto L_00414499;
  // 0x414497: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414498: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414499:;
  // 0x414499: mov esi, dword ptr [esi + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x41449c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41449e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41449f: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x4144a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4144a2: cmp eax, 0x80040209
  { uint32_t a=eax, b=0x80040209u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4144a7: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
  // 0x4144a9: cmp eax, 0x8007048f
  { uint32_t a=eax, b=0x8007048fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4144ae: je 0x4144b7
  if ((fa==fb)) goto L_004144b7;
L_004144b0:;
  // 0x4144b0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4144b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4144b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004144b7:;
  // 0x4144b7: mov eax, 0x80040209
  eax=(uint32_t)(0x80040209u);
  // 0x4144bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4144bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004144f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4144f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4144f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4144f2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4144f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4144f5: mov dword ptr [esi], 0x68e720
  W32((uint32_t)(esi),0x68e720u);
  // 0x4144fb: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x4144fe: mov ebx, 2
  ebx=(uint32_t)(0x2u);
L_00414503:;
  // 0x414503: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x414505: call 0x4156f0
  esp-=4; W32(esp,0x41450au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004156f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41450a: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41450d: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41450e: jne 0x414503
  if (!zf) goto L_00414503;
  // 0x414510: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x414514: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x414516: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414518: mov dword ptr [esi + 0x40], ebx
  W32((uint32_t)(esi+0x40u),ebx);
  // 0x41451b: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x41451e: mov dword ptr [esi + 0x38], ebx
  W32((uint32_t)(esi+0x38u),ebx);
  // 0x414521: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x414524: mov byte ptr [esi + 0x54], al
  W8((uint32_t)(esi+0x54u),(eax&0xffu));
  // 0x414527: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x41452a: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x41452d: mov byte ptr [esi + 4], bl
  W8((uint32_t)(esi+0x4u),(ebx&0xffu));
  // 0x414530: call 0x415f80
  esp-=4; W32(esp,0x414535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415f80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414535: mov ecx, dword ptr [0x72c148]
  ecx=(uint32_t)(R32((uint32_t)(0x72c148u)));
  // 0x41453b: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x41453e: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x414541: mov dword ptr [0x72c148], esi
  W32((uint32_t)(0x72c148u),esi);
  // 0x414547: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x41454a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41454c: je 0x414559
  if ((fa==fb)) goto L_00414559;
  // 0x41454e: mov dword ptr [eax + 0x3c], esi
  W32((uint32_t)(eax+0x3cu),esi);
  // 0x414551: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414552: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x414554: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414555: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414556: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414559:;
  // 0x414559: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41455a: mov dword ptr [0x72c15c], esi
  W32((uint32_t)(0x72c15cu),esi);
  // 0x414560: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x414562: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414563: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414564: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414544(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414544: sal dword ptr [edx], 0x8b
  { uint32_t n=0xbu, a=R32((uint32_t)(edx)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); } }
  // 0x414548: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x414549: cmp byte ptr [ebx], bh
  { uint32_t a=R8((uint32_t)(ebx)), b=((ebx>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41454b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414570: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x414573: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414575: je 0x4145b7
  if ((fr==0)) goto L_004145b7;
  // 0x414577: dec dword ptr [eax + 0x150]
  { uint32_t a=R32((uint32_t)(eax+0x150u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x150u),r); }
  // 0x41457d: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x414580: mov edx, dword ptr [eax + 0x150]
  edx=(uint32_t)(R32((uint32_t)(eax+0x150u)));
  // 0x414586: sub edx, dword ptr [eax + 0x154]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x154u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x41458c: jne 0x414592
  if ((fa!=fb)) goto L_00414592;
  // 0x41458e: mov byte ptr [eax + 1], 1
  W8((uint32_t)(eax+0x1u),0x1u);
L_00414592:;
  // 0x414592: mov al, byte ptr [ecx + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x54u)))&0xffu);
  // 0x414595: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414597: je 0x4145aa
  if ((fr==0)) goto L_004145aa;
  // 0x414599: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x41459c: dec dword ptr [eax + 0x154]
  { uint32_t a=R32((uint32_t)(eax+0x154u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x154u),r); }
  // 0x4145a2: mov dword ptr [ecx + 0x34], 0
  W32((uint32_t)(ecx+0x34u),0x0u);
  // 0x4145a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004145aa:;
  // 0x4145aa: dec dword ptr [0x72c158]
  { uint32_t a=R32((uint32_t)(0x72c158u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c158u),r); }
  // 0x4145b0: mov dword ptr [ecx + 0x34], 0
  W32((uint32_t)(ecx+0x34u),0x0u);
L_004145b7:;
  // 0x4145b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004145c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4145c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4145c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4145c2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4145c4: call 0x415610
  esp-=4; W32(esp,0x4145c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4145c9: mov edi, dword ptr [esi + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4145cc: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4145ce: je 0x4145db
  if ((fr==0)) goto L_004145db;
  // 0x4145d0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4145d2: call 0x414570
  esp-=4; W32(esp,0x4145d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4145d7: mov byte ptr [edi + 1], 0
  W8((uint32_t)(edi+0x1u),0x0u);
L_004145db:;
  // 0x4145db: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4145dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4145dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004145e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4145e0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4145e2: push 0x688fa1
  { uint32_t v=0x688fa1u; esp-=4; W32(esp,v); }
  // 0x4145e7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4145ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4145ee: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4145f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4145f6: mov eax, dword ptr [0x72c15c]
  eax=(uint32_t)(R32((uint32_t)(0x72c15cu)));
  // 0x4145fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4145fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4145fe: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x414602: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414603: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414604: je 0x414627
  if ((fr==0)) goto L_00414627;
L_00414606:;
  // 0x414606: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x41460b: lea edi, [eax + 0x10]
  edi=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x41460e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x414610: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x414612: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x414614: je 0x41461f
  if (zf) goto L_0041461f;
  // 0x414616: mov eax, dword ptr [eax + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x414619: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41461b: jne 0x414606
  if ((fr!=0)) goto L_00414606;
  // 0x41461d: jmp 0x414627
  goto L_00414627;
L_0041461f:;
  // 0x41461f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414621: jne 0x41470e
  if ((fr!=0)) goto L_0041470e;
L_00414627:;
  // 0x414627: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x41462c: mov edi, 0x6a3648
  edi=(uint32_t)(0x6a3648u);
  // 0x414631: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x414633: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414635: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x414637: jne 0x41465f
  if (!zf) goto L_0041465f;
  // 0x414639: push 0x45c
  { uint32_t v=0x45cu; esp-=4; W32(esp,v); }
  // 0x41463e: call 0x662062
  esp-=4; W32(esp,0x414643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414643: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414646: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x41464a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41464c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x414654: je 0x4146bd
  if ((fr==0)) goto L_004146bd;
  // 0x414656: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x414658: call 0x4161b0
  esp-=4; W32(esp,0x41465du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004161b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41465d: jmp 0x4146bf
  goto L_004146bf;
L_0041465f:;
  // 0x41465f: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x414664: mov edi, 0x6a3658
  edi=(uint32_t)(0x6a3658u);
  // 0x414669: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x41466b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x41466d: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x41466f: jne 0x414697
  if (!zf) goto L_00414697;
  // 0x414671: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x414676: call 0x662062
  esp-=4; W32(esp,0x41467bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41467b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41467e: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x414682: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414684: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x41468c: je 0x4146bd
  if ((fr==0)) goto L_004146bd;
  // 0x41468e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x414690: call 0x4160c0
  esp-=4; W32(esp,0x414695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004160c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414695: jmp 0x4146bf
  goto L_004146bf;
L_00414697:;
  // 0x414697: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x41469c: call 0x662062
  esp-=4; W32(esp,0x4146a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4146a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4146a4: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4146a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4146aa: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x4146b2: je 0x4146bd
  if ((fr==0)) goto L_004146bd;
  // 0x4146b4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4146b6: call 0x415070
  esp-=4; W32(esp,0x4146bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4146bb: jmp 0x4146bf
  goto L_004146bf;
L_004146bd:;
  // 0x4146bd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004146bf:;
  // 0x4146bf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4146c1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4146c3: mov dword ptr [esp + 0x18], 0xffffffff
  W32((uint32_t)(esp+0x18u),0xffffffffu);
  // 0x4146cb: je 0x41470c
  if ((fr==0)) goto L_0041470c;
  // 0x4146cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4146ce: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4146d0: call 0x4143c0
  esp-=4; W32(esp,0x4146d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004143c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4146d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4146d7: jne 0x414703
  if ((fr!=0)) goto L_00414703;
  // 0x4146d9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4146db: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4146dd: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x4146e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4146e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4146e2: jne 0x414703
  if ((fr!=0)) goto L_00414703;
  // 0x4146e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4146e6: call 0x4157d0
  esp-=4; W32(esp,0x4146ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004157d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4146eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4146ed: jne 0x414703
  if ((fr!=0)) goto L_00414703;
  // 0x4146ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4146f0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4146f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4146f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4146f4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4146f8: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4146ff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414702: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414703:;
  // 0x414703: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x414705: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x414707: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414709: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x41470cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0041470c:;
  // 0x41470c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0041470e:;
  // 0x41470e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x414712: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414713: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414714: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414715: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41471c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41471f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414720(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414720: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x414723: mov byte ptr [eax], 1
  W8((uint32_t)(eax),0x1u);
  // 0x414726: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x414729: mov edx, dword ptr [ecx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x41472c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41472d: mov esi, dword ptr [eax + 0xdc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xdcu)));
  // 0x414733: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x414735: mov dword ptr [eax + 0xdc], esi
  W32((uint32_t)(eax+0xdcu),esi);
  // 0x41473b: fld dword ptr [ecx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x20u))));
  // 0x41473e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x414744: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414745: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x414747: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41474a: jnp 0x414757
  if (!pf) goto L_00414757;
  // 0x41474c: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x41474f: fstp dword ptr [eax + 0xbc]
  W32((uint32_t)(eax+0xbcu), rt_u32f((float)y1)); (void)0;
  // 0x414755: jmp 0x414759
  goto L_00414759;
L_00414757:;
  // 0x414757: fstp st(0)
  y1=y1; (void)0;
L_00414759:;
  // 0x414759: fld dword ptr [ecx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x24u))));
  // 0x41475c: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x414762: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x414764: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414767: jnp 0x414774
  if (!pf) goto L_00414774;
  // 0x414769: mov edx, dword ptr [ecx + 0x34]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x41476c: fstp dword ptr [edx + 0xc0]
  W32((uint32_t)(edx+0xc0u), rt_u32f((float)y1)); (void)0;
  // 0x414772: jmp 0x414776
  goto L_00414776;
L_00414774:;
  // 0x414774: fstp st(0)
  y1=y1; (void)0;
L_00414776:;
  // 0x414776: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x414779: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x41477f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x414781: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414784: jnp 0x414791
  if (!pf) goto L_00414791;
  // 0x414786: mov eax, dword ptr [ecx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x414789: fstp dword ptr [eax + 0xcc]
  W32((uint32_t)(eax+0xccu), rt_u32f((float)y1)); (void)0;
  // 0x41478f: jmp 0x414793
  goto L_00414793;
L_00414791:;
  // 0x414791: fstp st(0)
  y1=y1; (void)0;
L_00414793:;
  // 0x414793: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x414796: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x41479c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x41479e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4147a1: jnp 0x4147ad
  if (!pf) goto L_004147ad;
  // 0x4147a3: mov ecx, dword ptr [ecx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x4147a6: fstp dword ptr [ecx + 0xd0]
  W32((uint32_t)(ecx+0xd0u), rt_u32f((float)y1)); (void)0;
  // 0x4147ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004147ad:;
  // 0x4147ad: fstp st(0)
  y1=y1; (void)0;
  // 0x4147af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004147b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4147b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4147b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4147b3: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4147b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4147b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4147b9: mov dword ptr [esi], 0x68e720
  W32((uint32_t)(esi),0x68e720u);
  // 0x4147bf: je 0x4147fb
  if ((fr==0)) goto L_004147fb;
  // 0x4147c1: dec dword ptr [eax + 0x150]
  { uint32_t a=R32((uint32_t)(eax+0x150u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x150u),r); }
  // 0x4147c7: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4147ca: mov ecx, dword ptr [eax + 0x150]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x150u)));
  // 0x4147d0: sub ecx, dword ptr [eax + 0x154]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x154u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4147d6: jne 0x4147dc
  if ((fa!=fb)) goto L_004147dc;
  // 0x4147d8: mov byte ptr [eax + 1], 1
  W8((uint32_t)(eax+0x1u),0x1u);
L_004147dc:;
  // 0x4147dc: mov al, byte ptr [esi + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x54u)))&0xffu);
  // 0x4147df: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4147e1: je 0x4147ee
  if ((fr==0)) goto L_004147ee;
  // 0x4147e3: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4147e6: dec dword ptr [eax + 0x154]
  { uint32_t a=R32((uint32_t)(eax+0x154u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x154u),r); }
  // 0x4147ec: jmp 0x4147f4
  goto L_004147f4;
L_004147ee:;
  // 0x4147ee: dec dword ptr [0x72c158]
  { uint32_t a=R32((uint32_t)(0x72c158u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c158u),r); }
L_004147f4:;
  // 0x4147f4: mov dword ptr [esi + 0x34], 0
  W32((uint32_t)(esi+0x34u),0x0u);
L_004147fb:;
  // 0x4147fb: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4147fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414800: je 0x414811
  if ((fr==0)) goto L_00414811;
  // 0x414802: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x414804: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414805: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x414808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x414808: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x41480b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41480d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41480e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x414811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00414811:;
  // 0x414811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414812: lea edi, [esi + 0x44]
  edi=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x414815: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x41481a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00414820:;
  // 0x414820: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x414822: call 0x4157b0
  esp-=4; W32(esp,0x414827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004157b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414827: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x41482a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x41482b: jne 0x414820
  if (!zf) goto L_00414820;
  // 0x41482d: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x414830: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414832: mov esi, dword ptr [esi + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x414835: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414836: je 0x41483d
  if ((fr==0)) goto L_0041483d;
  // 0x414838: mov dword ptr [eax + 0x3c], esi
  W32((uint32_t)(eax+0x3cu),esi);
  // 0x41483b: jmp 0x414843
  goto L_00414843;
L_0041483d:;
  // 0x41483d: mov dword ptr [0x72c15c], esi
  W32((uint32_t)(0x72c15cu),esi);
L_00414843:;
  // 0x414843: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414845: je 0x41484d
  if ((fr==0)) goto L_0041484d;
  // 0x414847: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414848: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x41484b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41484c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041484d:;
  // 0x41484d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41484e: mov dword ptr [0x72c148], eax
  W32((uint32_t)(0x72c148u),eax);
  // 0x414853: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414854: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414860: mov eax, dword ptr [0x72c14c]
  eax=(uint32_t)(R32((uint32_t)(0x72c14cu)));
  // 0x414865: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414866: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41486a: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41486c: jl 0x414877
  if (((int32_t)fa<(int32_t)fb)) goto L_00414877;
  // 0x41486e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x414873: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414874: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414877:;
  // 0x414877: call 0x414570
  esp-=4; W32(esp,0x41487cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00414570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41487c: imul esi, esi, 0x158
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x158u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x414882: mov eax, dword ptr [0x72c150]
  eax=(uint32_t)(R32((uint32_t)(0x72c150u)));
  // 0x414887: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x414889: mov dword ptr [ecx + 0x34], eax
  W32((uint32_t)(ecx+0x34u),eax);
  // 0x41488c: inc dword ptr [eax + 0x150]
  { uint32_t r=(R32((uint32_t)(eax+0x150u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x150u),r); }
  // 0x414892: mov al, byte ptr [ecx + 0x54]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x54u)))&0xffu);
  // 0x414895: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x414897: je 0x4148a2
  if ((fr==0)) goto L_004148a2;
  // 0x414899: mov ecx, dword ptr [ecx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x41489c: inc dword ptr [ecx + 0x154]
  { uint32_t r=(R32((uint32_t)(ecx+0x154u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x154u),r); }
L_004148a2:;
  // 0x4148a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4148a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4148a5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004148b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4148b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4148b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4148b3: call 0x4147b0
  esp-=4; W32(esp,0x4148b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004147b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4148b8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4148bd: je 0x4148c8
  if ((fr==0)) goto L_004148c8;
  // 0x4148bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4148c0: call 0x66205d
  esp-=4; W32(esp,0x4148c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4148c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004148c8:;
  // 0x4148c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4148ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4148cb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004148d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4148d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4148d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4148d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4148d5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4148d7: fld dword ptr [esi + 0xbc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xbcu))));
  // 0x4148dd: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4148e3: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4148e9: call 0x662c40
  esp-=4; W32(esp,0x4148eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4148ee: fld dword ptr [esi + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc0u))));
  // 0x4148f4: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4148fa: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4148fc: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x414902: call 0x662c40
  esp-=4; W32(esp,0x414907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x414907: fld dword ptr [esi + 0xcc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xccu))));
  // 0x41490d: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x414913: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x414917: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x41491d: call 0x662c40
  esp-=4; W32(esp,0x414922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x414922: fld dword ptr [esi + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd0u))));
  // 0x414928: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x41492e: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x414932: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x414938: call 0x662c40
  esp-=4; W32(esp,0x41493du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41493d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41493f: jge 0x414945
  if ((!((fr>>31)&1u))) goto L_00414945;
  // 0x414941: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x414943: jmp 0x414952
  goto L_00414952;
L_00414945:;
  // 0x414945: cmp ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41494b: jl 0x414952
  if (((int32_t)fa<(int32_t)fb)) goto L_00414952;
  // 0x41494d: mov ebx, 0xff
  ebx=(uint32_t)(0xffu);
L_00414952:;
  // 0x414952: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x414956: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414958: jge 0x414964
  if ((!((fr>>31)&1u))) goto L_00414964;
  // 0x41495a: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x414962: jmp 0x414974
  goto L_00414974;
L_00414964:;
  // 0x414964: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41496a: jl 0x414974
  if (((int32_t)fa<(int32_t)fb)) goto L_00414974;
  // 0x41496c: mov dword ptr [esp + 8], 0xff
  W32((uint32_t)(esp+0x8u),0xffu);
L_00414974:;
  // 0x414974: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x414978: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41497a: jge 0x414986
  if ((!((fr>>31)&1u))) goto L_00414986;
  // 0x41497c: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x414984: jmp 0x414996
  goto L_00414996;
L_00414986:;
  // 0x414986: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41498c: jl 0x414996
  if (((int32_t)fa<(int32_t)fb)) goto L_00414996;
  // 0x41498e: mov dword ptr [esp + 0xc], 0xff
  W32((uint32_t)(esp+0xcu),0xffu);
L_00414996:;
  // 0x414996: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414998: jge 0x41499e
  if ((!((fr>>31)&1u))) goto L_0041499e;
  // 0x41499a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41499c: jmp 0x4149aa
  goto L_004149aa;
L_0041499e:;
  // 0x41499e: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4149a3: jl 0x4149aa
  if (((int32_t)fa<(int32_t)fb)) goto L_004149aa;
  // 0x4149a5: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_004149aa:;
  // 0x4149aa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4149ac: mov ch, byte ptr [esp + 8]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu)<<8);
  // 0x4149b0: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4149b3: movzx eax, byte ptr [esp + 0xc]
  eax=(uint32_t)(R8((uint32_t)(esp+0xcu)));
  // 0x4149b8: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x4149ba: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4149bd: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4149bf: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4149c2: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4149c4: mov dword ptr [esi + 0x14c], ecx
  W32((uint32_t)(esi+0x14cu),ecx);
  // 0x4149ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4149cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4149cc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4149cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004149d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4149d0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4149d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4149d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4149d4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4149d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4149d7: lea edx, [eax + 0xbc]
  edx=(uint32_t)((uint32_t)(eax+0xbcu));
  // 0x4149dd: lea edi, [eax + 0xe0]
  edi=(uint32_t)((uint32_t)(eax+0xe0u));
  // 0x4149e3: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x4149e8: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4149ea: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4149ec: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x4149ee: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4149f0: mov dword ptr [eax + 0xc0], ebx
  W32((uint32_t)(eax+0xc0u),ebx);
  // 0x4149f6: mov dword ptr [eax + 0xcc], ebx
  W32((uint32_t)(eax+0xccu),ebx);
  // 0x4149fc: mov dword ptr [eax + 0xd0], ebx
  W32((uint32_t)(eax+0xd0u),ebx);
  // 0x414a02: mov dword ptr [eax + 0xdc], ebx
  W32((uint32_t)(eax+0xdcu),ebx);
  // 0x414a08: lea esi, [eax + 0x124]
  esi=(uint32_t)((uint32_t)(eax+0x124u));
  // 0x414a0e: mov edi, 2
  edi=(uint32_t)(0x2u);
L_00414a13:;
  // 0x414a13: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x414a15: call 0x415660
  esp-=4; W32(esp,0x414a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414a1a: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x414a1d: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x414a1e: jne 0x414a13
  if (!zf) goto L_00414a13;
  // 0x414a20: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414a21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414a22: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414a23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414a30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414a31: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x414a33: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x414a35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414a36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414a37: call 0x662832
  esp-=4; W32(esp,0x414a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414a3c: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x414a40: lea ecx, [edi + edi]
  ecx=(uint32_t)((uint32_t)(edi+edi));
  // 0x414a43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414a44: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x414a4a: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x414a51: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x414a58: call 0x662f9b
  esp-=4; W32(esp,0x414a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414a5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414a60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x414a62: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x414a64: jne 0x414a70
  if ((fr!=0)) goto L_00414a70;
  // 0x414a66: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414a67: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x414a6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414a6d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00414a70:;
  // 0x414a70: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x414a73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414a74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414a76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414a77: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414a80: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x414a83: cmp dword ptr [ecx + 8], eax
  { uint32_t a=R32((uint32_t)(ecx+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414a86: jle 0x414aa3
  if (((int32_t)fa<=(int32_t)fb)) goto L_00414aa3;
  // 0x414a88: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x414a8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414a8b: mov bl, byte ptr [esp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x414a8f: mov byte ptr [edx + eax*2 + 1], bl
  W8((uint32_t)(edx+eax*2u+0x1u),(ebx&0xffu));
  // 0x414a93: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x414a96: mov bl, byte ptr [esp + 0xc]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x414a9a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x414a9c: mov byte ptr [edx + eax*2], bl
  W8((uint32_t)(edx+eax*2u),(ebx&0xffu));
  // 0x414a9f: inc dword ptr [ecx + 4]
  { uint32_t r=(R32((uint32_t)(ecx+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x414aa2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00414aa3:;
  // 0x414aa3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414ab0: mov eax, dword ptr [0x72c160]
  eax=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x414ab5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414ab6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414ab7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x414ab8: call 0x662832
  esp-=4; W32(esp,0x414abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414abd: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x414ac1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x414ac3: lea ecx, [ebp + ebp]
  ecx=(uint32_t)((uint32_t)(ebp+ebp));
  // 0x414ac7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414ac8: mov dword ptr [0x72c160], esi
  W32((uint32_t)(0x72c160u),esi);
  // 0x414ace: mov dword ptr [0x72c164], esi
  W32((uint32_t)(0x72c164u),esi);
  // 0x414ad4: mov dword ptr [0x72c168], esi
  W32((uint32_t)(0x72c168u),esi);
  // 0x414ada: call 0x662f9b
  esp-=4; W32(esp,0x414adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414adf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414ae2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414ae4: mov dword ptr [0x72c160], eax
  W32((uint32_t)(0x72c160u),eax);
  // 0x414ae9: je 0x414b4e
  if ((fa==fb)) goto L_00414b4e;
  // 0x414aeb: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414aed: mov dword ptr [0x72c168], ebp
  W32((uint32_t)(0x72c168u),ebp);
  // 0x414af3: jle 0x414b4e
  if (((int32_t)fa<=(int32_t)fb)) goto L_00414b4e;
  // 0x414af5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414af6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414af7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x414afb: jmp 0x414b00
  goto L_00414b00;
L_00414b00:;
  // 0x414b00: movzx edx, byte ptr [edi + esi*2]
  edx=(uint32_t)(R8((uint32_t)(edi+esi*2u)));
  // 0x414b04: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x414b05: call 0x415fd0
  esp-=4; W32(esp,0x414b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00415fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x414b0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x414b0d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414b10: jne 0x414b47
  if ((fa!=fb)) goto L_00414b47;
  // 0x414b12: mov ecx, dword ptr [0x72c164]
  ecx=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x414b18: cmp dword ptr [0x72c168], ecx
  { uint32_t a=R32((uint32_t)(0x72c168u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414b1e: movzx eax, byte ptr [edi + esi*2 + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+esi*2u+0x1u)));
  // 0x414b23: jle 0x414b47
  if (((int32_t)fa<=(int32_t)fb)) goto L_00414b47;
  // 0x414b25: mov dl, byte ptr [edi + esi*2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+esi*2u)))&0xffu);
  // 0x414b28: mov ebx, dword ptr [0x72c160]
  ebx=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x414b2e: mov byte ptr [ebx + ecx*2 + 1], dl
  W8((uint32_t)(ebx+ecx*2u+0x1u),(edx&0xffu));
  // 0x414b32: mov ecx, dword ptr [0x72c164]
  ecx=(uint32_t)(R32((uint32_t)(0x72c164u)));
  // 0x414b38: mov edx, dword ptr [0x72c160]
  edx=(uint32_t)(R32((uint32_t)(0x72c160u)));
  // 0x414b3e: mov byte ptr [edx + ecx*2], al
  W8((uint32_t)(edx+ecx*2u),(eax&0xffu));
  // 0x414b41: inc dword ptr [0x72c164]
  { uint32_t r=(R32((uint32_t)(0x72c164u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72c164u),r); }
L_00414b47:;
  // 0x414b47: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x414b48: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x414b4a: jl 0x414b00
  if (((int32_t)fa<(int32_t)fb)) goto L_00414b00;
  // 0x414b4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414b4d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00414b4e:;
  // 0x414b4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414b4f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x414b50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00414b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x414b60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x414b61: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x414b62: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x414b66: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x414b67: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x414b69: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x414b6d: mov byte ptr [ebx + ebp + 0xb8], 0
  W8((uint32_t)(ebx+ebp+0xb8u),0x0u);
  // 0x414b75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x414b76: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x414b7b: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x414b7d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x414b81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x414b82: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x414b87: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x414b89: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x414b8d: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x414b91: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x414b96: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x414b98: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x414b9c: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x414ba1: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x414ba3: lea ecx, [ebx + ebx*8]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*8u));
  // 0x414ba6: lea ecx, [ebp + ecx*4]
  ecx=(uint32_t)((uint32_t)(ebp+ecx*4u));
  // 0x414baa: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x414bac: or ebp, edi
  { uint32_t r=ebp|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x414bae: mov dword ptr [ecx + 0x2c], ebp
  W32((uint32_t)(ecx+0x2cu),ebp);
  // 0x414bb1: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x414bb3: or ebp, edi
  { uint32_t r=ebp|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x414bb5: mov dword ptr [ecx + 0x34], ebp
  W32((uint32_t)(ecx+0x34u),ebp);
  // 0x414bb8: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x414bba: or ebp, esi
  { uint32_t r=ebp|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x414bbc: mov dword ptr [ecx + 0x3c], ebp
  W32((uint32_t)(ecx+0x3cu),ebp);
  // 0x414bbf: mov dword ptr [ecx + 0x28], eax
  W32((uint32_t)(ecx+0x28u),eax);
  // 0x414bc2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x414bc4: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414bc6: or ebp, esi
  { uint32_t r=ebp|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x414bc8: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414bca: mov dword ptr [ecx + 0x30], edi
  W32((uint32_t)(ecx+0x30u),edi);
  // 0x414bcd: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x414bcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x414bd0: mov dword ptr [ecx + 0x40], esi
  W32((uint32_t)(ecx+0x40u),esi);
  // 0x414bd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x414bd4: mov dword ptr [ecx + 0x38], edx
  W32((uint32_t)(ecx+0x38u),edx);
  // 0x414bd7: mov dword ptr [ecx + 0x44], ebp
  W32((uint32_t)(ecx+0x44u),ebp);
  // 0x414bda: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x414bde: lea edx, [ebx + ebx*8 + 0x12]
  edx=(uint32_t)((uint32_t)(ebx+ebx*8u+0x12u));
  // 0x414be2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x414be3: mov dword ptr [ecx + edx*4], eax
  W32((uint32_t)(ecx+edx*4u),eax);
  // 0x414be6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x414be7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x414be8: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
