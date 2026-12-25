#include "x86rt.h"
#include "x86_funcs.h"

void F_006106a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6106a0: push 0x70e6900
  { uint32_t v=0x70e6900u; esp-=4; W32(esp,v); }
  // 0x6106a5: call 0x61be70
  esp-=4; W32(esp,0x6106aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6106aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6106ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6106af: je 0x6106c8
  if ((fr==0)) goto L_006106c8;
  // 0x6106b1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6106b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6106b6: call 0x6106d0
  esp-=4; W32(esp,0x6106bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006106d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6106bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6106be: mov dword ptr [0x70e6900], 0
  W32((uint32_t)(0x70e6900u),0x0u);
L_006106c8:;
  // 0x6106c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006106d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6106d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6106d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6106d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6106d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6106d6: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6106da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6106db: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6106de: lea ebp, [esi + 0xc]
  ebp=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x6106e1: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x6106e5: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x6106e8: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6106ea: jne 0x610a92
  if ((fa!=fb)) goto L_00610a92;
  // 0x6106f0: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x6106f3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6106f5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6106f7: jle 0x610711
  if (((fr==0||((fr>>7)&1u)))) goto L_00610711;
L_006106f9:;
  // 0x6106f9: mov ecx, dword ptr [ebp + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi*4u)));
  // 0x6106fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6106ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610700: call 0x60eef0
  esp-=4; W32(esp,0x610705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610705: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x610709: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61070c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61070d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61070f: jl 0x6106f9
  if (((int32_t)fa<(int32_t)fb)) goto L_006106f9;
L_00610711:;
  // 0x610711: mov eax, dword ptr [esi + 0x1ac]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1acu)));
  // 0x610717: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610719: jne 0x610a1b
  if ((fr!=0)) goto L_00610a1b;
  // 0x61071f: mov eax, dword ptr [esi + 0x1dc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1dcu)));
  // 0x610725: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610727: je 0x610831
  if ((fr==0)) goto L_00610831;
  // 0x61072d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610730: je 0x610831
  if ((fa==fb)) goto L_00610831;
  // 0x610736: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x61073a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61073b: call 0x61acd0
  esp-=4; W32(esp,0x610740u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610740: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610743: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610745: jne 0x6107e2
  if ((fr!=0)) goto L_006107e2;
  // 0x61074b: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x61074e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610750: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x610752: jle 0x610772
  if (((fr==0||((fr>>7)&1u)))) goto L_00610772;
  // 0x610754: lea ebp, [esi + 0x94]
  ebp=(uint32_t)((uint32_t)(esi+0x94u));
L_0061075a:;
  // 0x61075a: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61075d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61075e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x610760: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x610763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x610763: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x610767: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61076a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61076b: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x61076e: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610770: jl 0x61075a
  if (((int32_t)fa<(int32_t)fb)) goto L_0061075a;
L_00610772:;
  // 0x610772: mov eax, dword ptr [esi + 0x1e8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e8u)));
  // 0x610778: lea ebp, [esi + 0x1e8]
  ebp=(uint32_t)((uint32_t)(esi+0x1e8u));
  // 0x61077e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610780: je 0x6107a3
  if ((fr==0)) goto L_006107a3;
  // 0x610782: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x610785: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610787: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x610789: jle 0x6107a3
  if (((fr==0||((fr>>7)&1u)))) goto L_006107a3;
L_0061078b:;
  // 0x61078b: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x61078e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61078f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x610791: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x610794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x610794: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x610798: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61079b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61079c: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x61079f: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6107a1: jl 0x61078b
  if (((int32_t)fa<(int32_t)fb)) goto L_0061078b;
L_006107a3:;
  // 0x6107a3: mov eax, dword ptr [esi + 0x1e0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1e0u)));
  // 0x6107a9: lea ebp, [esi + 0x1e0]
  ebp=(uint32_t)((uint32_t)(esi+0x1e0u));
  // 0x6107af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6107b1: je 0x6107d4
  if ((fr==0)) goto L_006107d4;
  // 0x6107b3: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x6107b6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6107b8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6107ba: jle 0x6107d4
  if (((fr==0||((fr>>7)&1u)))) goto L_006107d4;
L_006107bc:;
  // 0x6107bc: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6107bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6107c0: call 0x61a5b0
  esp-=4; W32(esp,0x6107c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6107c5: movsx ecx, byte ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x6107c9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6107cc: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6107cd: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6107d0: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6107d2: jl 0x6107bc
  if (((int32_t)fa<(int32_t)fb)) goto L_006107bc;
L_006107d4:;
  // 0x6107d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6107d5: call 0x61ace0
  esp-=4; W32(esp,0x6107dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6107da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6107dd: jmp 0x610a92
  goto L_00610a92;
L_006107e2:;
  // 0x6107e2: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6107e5: jne 0x610a92
  if ((fa!=fb)) goto L_00610a92;
  // 0x6107eb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6107ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6107f0: call 0x61ad50
  esp-=4; W32(esp,0x6107f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6107f5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6107f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6107fa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6107fc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6107fe: jle 0x610822
  if (((fr==0||((fr>>31)&1u)))) goto L_00610822;
  // 0x610800: lea ebp, [esi + 0x94]
  ebp=(uint32_t)((uint32_t)(esi+0x94u));
L_00610806:;
  // 0x610806: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x610809: mov ecx, dword ptr [esi + edi*4 + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+edi*4u+0xcu)));
  // 0x61080d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61080e: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x610811: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610812: call 0x60e370
  esp-=4; W32(esp,0x610817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610817: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61081a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x61081b: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x61081e: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610820: jl 0x610806
  if (((int32_t)fa<(int32_t)fb)) goto L_00610806;
L_00610822:;
  // 0x610822: mov dword ptr [esi + 0x1ac], 1
  W32((uint32_t)(esi+0x1acu),0x1u);
  // 0x61082c: jmp 0x610a92
  goto L_00610a92;
L_00610831:;
  // 0x610831: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610834: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610835: call 0x615650
  esp-=4; W32(esp,0x61083au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61083a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61083d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x61083f: call 0x61ab80
  esp-=4; W32(esp,0x610844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610844: cmp byte ptr [esi + 0x1b2], 1
  { uint32_t a=R8((uint32_t)(esi+0x1b2u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61084b: jne 0x610869
  if ((fa!=fb)) goto L_00610869;
  // 0x61084d: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610850: je 0x610869
  if ((fa==fb)) goto L_00610869;
  // 0x610852: mov byte ptr [esi + 0x1b2], 0
  W8((uint32_t)(esi+0x1b2u),0x0u);
  // 0x610859: call 0x61ab90
  esp-=4; W32(esp,0x61085eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61085e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61085f: call 0x610580
  esp-=4; W32(esp,0x610864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610864: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610867: jmp 0x61086e
  goto L_0061086e;
L_00610869:;
  // 0x610869: call 0x61ab90
  esp-=4; W32(esp,0x61086eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0061086e:;
  // 0x61086e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610872: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610873: call 0x61acd0
  esp-=4; W32(esp,0x610878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610878: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61087b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61087e: jne 0x610a92
  if ((fa!=fb)) goto L_00610a92;
  // 0x610884: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610888: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610889: call 0x61ad50
  esp-=4; W32(esp,0x61088eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61088e: lea ecx, [esi + 0x1e0]
  ecx=(uint32_t)((uint32_t)(esi+0x1e0u));
  // 0x610894: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x610896: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610899: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61089c: je 0x6108b8
  if ((fa==fb)) goto L_006108b8;
  // 0x61089e: mov dl, byte ptr [esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x6108a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6108a3: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6108a5: jle 0x6108b8
  if (((fr==0||((fr>>7)&1u)))) goto L_006108b8;
L_006108a7:;
  // 0x6108a7: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6108a9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6108aa: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6108ad: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x6108b0: movsx edx, byte ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x2u)));
  // 0x6108b4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6108b6: jl 0x6108a7
  if (((int32_t)fa<(int32_t)fb)) goto L_006108a7;
L_006108b8:;
  // 0x6108b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6108b9: call 0x61aed0
  esp-=4; W32(esp,0x6108beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6108be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6108c1: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6108c4: je 0x61092e
  if ((fa==fb)) goto L_0061092e;
  // 0x6108c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6108c7: jne 0x610a00
  if (!zf) goto L_00610a00;
  // 0x6108cd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6108d0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6108d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6108d3: call 0x615800
  esp-=4; W32(esp,0x6108d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6108d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6108da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6108db: call 0x61ad30
  esp-=4; W32(esp,0x6108e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6108e0: mov al, byte ptr [esi + 0x1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1b0u)))&0xffu);
  // 0x6108e6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6108e9: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6108eb: je 0x6108f6
  if ((fa==fb)) goto L_006108f6;
  // 0x6108ed: cmp byte ptr [esi + 0x1b1], 1
  { uint32_t a=R8((uint32_t)(esi+0x1b1u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6108f4: jne 0x610901
  if ((fa!=fb)) goto L_00610901;
L_006108f6:;
  // 0x6108f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6108f8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6108f9: call 0x61ad40
  esp-=4; W32(esp,0x6108feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6108fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610901:;
  // 0x610901: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x610904: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x610906: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610907: call 0x60f1b0
  esp-=4; W32(esp,0x61090cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61090c: mov edx, dword ptr [esi + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x610912: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x610915: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610917: call 0x60e370
  esp-=4; W32(esp,0x61091cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61091c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61091f: mov dword ptr [esi + 0x1ac], 1
  W32((uint32_t)(esi+0x1acu),0x1u);
  // 0x610929: jmp 0x610a92
  goto L_00610a92;
L_0061092e:;
  // 0x61092e: mov edi, dword ptr [esi + 0x1c0]
  edi=(uint32_t)(R32((uint32_t)(esi+0x1c0u)));
  // 0x610934: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610936: mov dword ptr [esi + 0x1bc], edi
  W32((uint32_t)(esi+0x1bcu),edi);
  // 0x61093c: jl 0x610a0f
  if ((((fr>>31)&1u))) goto L_00610a0f;
  // 0x610942: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x610945: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610946: call 0x61ada0
  esp-=4; W32(esp,0x61094bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61094b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61094e: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610950: jge 0x610a0f
  if (((int32_t)fa>=(int32_t)fb)) goto L_00610a0f;
  // 0x610956: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x61095a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x61095e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61095f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610960: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610961: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610962: call 0x61adf0
  esp-=4; W32(esp,0x610967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061adf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610967: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x61096b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61096e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61096f: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x610975: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610977: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61097a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61097b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61097c: call 0x615660
  esp-=4; W32(esp,0x610981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610981: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x610985: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x610989: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x61098b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61098e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61098f: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x610995: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610997: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61099a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61099b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61099c: call 0x615800
  esp-=4; W32(esp,0x6109a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6109a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6109a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6109a4: call 0x61ad30
  esp-=4; W32(esp,0x6109a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6109a9: mov al, byte ptr [esi + 0x1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1b0u)))&0xffu);
  // 0x6109af: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6109b2: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6109b4: je 0x6109bf
  if ((fa==fb)) goto L_006109bf;
  // 0x6109b6: cmp byte ptr [esi + 0x1b1], 1
  { uint32_t a=R8((uint32_t)(esi+0x1b1u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6109bd: jne 0x6109ca
  if ((fa!=fb)) goto L_006109ca;
L_006109bf:;
  // 0x6109bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6109c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6109c2: call 0x61ad40
  esp-=4; W32(esp,0x6109c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6109c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006109ca:;
  // 0x6109ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6109cc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6109ce: jle 0x610a00
  if (((fr==0||((fr>>31)&1u)))) goto L_00610a00;
  // 0x6109d0: lea ebp, [esi + 0x94]
  ebp=(uint32_t)((uint32_t)(esi+0x94u));
L_006109d6:;
  // 0x6109d6: mov edx, dword ptr [ebp - 0x88]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff78u)));
  // 0x6109dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6109de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6109df: call 0x60f1b0
  esp-=4; W32(esp,0x6109e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6109e4: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6109e7: mov ecx, dword ptr [esi + edi*4 + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+edi*4u+0xcu)));
  // 0x6109eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6109ec: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x6109ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6109f0: call 0x60e370
  esp-=4; W32(esp,0x6109f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6109f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6109f8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6109f9: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6109fc: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6109fe: jl 0x6109d6
  if (((int32_t)fa<(int32_t)fb)) goto L_006109d6;
L_00610a00:;
  // 0x610a00: mov dword ptr [esi + 0x1ac], 1
  W32((uint32_t)(esi+0x1acu),0x1u);
  // 0x610a0a: jmp 0x610a92
  goto L_00610a92;
L_00610a0f:;
  // 0x610a0f: mov byte ptr [esi + 1], 3
  W8((uint32_t)(esi+0x1u),0x3u);
  // 0x610a13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610a14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610a15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x610a16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x610a17: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610a1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610a1b:;
  // 0x610a1b: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610a1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610a20: call 0x61ad50
  esp-=4; W32(esp,0x610a25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610a25: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x610a27: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610a2a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610a2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610a2e: jle 0x610a52
  if (((fr==0||((fr>>31)&1u)))) goto L_00610a52;
L_00610a30:;
  // 0x610a30: mov eax, dword ptr [ebp + edi*4]
  eax=(uint32_t)(R32((uint32_t)(ebp+edi*4u)));
  // 0x610a34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610a35: call 0x60e4c0
  esp-=4; W32(esp,0x610a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610a3a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610a3d: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a40: je 0x610a4e
  if ((fa==fb)) goto L_00610a4e;
  // 0x610a42: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a45: jne 0x610a52
  if ((fa!=fb)) goto L_00610a52;
  // 0x610a47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610a48: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a4a: jl 0x610a30
  if (((int32_t)fa<(int32_t)fb)) goto L_00610a30;
  // 0x610a4c: jmp 0x610a52
  goto L_00610a52;
L_00610a4e:;
  // 0x610a4e: mov byte ptr [esi + 1], 4
  W8((uint32_t)(esi+0x1u),0x4u);
L_00610a52:;
  // 0x610a52: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a54: jne 0x610a92
  if ((fa!=fb)) goto L_00610a92;
  // 0x610a56: call 0x61ab80
  esp-=4; W32(esp,0x610a5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610a5b: mov eax, dword ptr [esi + 0x1a8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a8u)));
  // 0x610a61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610a63: jne 0x610a7f
  if ((fr!=0)) goto L_00610a7f;
  // 0x610a65: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610a67: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610a69: jle 0x610a7f
  if (((fr==0||((fr>>31)&1u)))) goto L_00610a7f;
L_00610a6b:;
  // 0x610a6b: mov ecx, dword ptr [ebp + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+edi*4u)));
  // 0x610a6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x610a71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610a72: call 0x60eef0
  esp-=4; W32(esp,0x610a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060eef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610a77: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610a7a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610a7b: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a7d: jl 0x610a6b
  if (((int32_t)fa<(int32_t)fb)) goto L_00610a6b;
L_00610a7f:;
  // 0x610a7f: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x610a83: mov dword ptr [esi + 0x1ac], 0
  W32((uint32_t)(esi+0x1acu),0x0u);
  // 0x610a8d: call 0x61ab90
  esp-=4; W32(esp,0x610a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00610a92:;
  // 0x610a92: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610a96: jne 0x610b1d
  if ((fa!=fb)) goto L_00610b1d;
  // 0x610a9c: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610aa0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610aa1: call 0x61aed0
  esp-=4; W32(esp,0x610aa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061aed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610aa6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610aa9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610aac: je 0x610ad7
  if ((fa==fb)) goto L_00610ad7;
  // 0x610aae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x610aaf: jne 0x610b1d
  if (!zf) goto L_00610b1d;
  // 0x610ab1: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610ab4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610ab5: call 0x615650
  esp-=4; W32(esp,0x610abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610aba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610abd: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610ac0: je 0x610b1d
  if ((fa==fb)) goto L_00610b1d;
  // 0x610ac2: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x610ac5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610ac6: call 0x60e4c0
  esp-=4; W32(esp,0x610acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610acb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610ace: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610ad1: je 0x610b19
  if ((fa==fb)) goto L_00610b19;
  // 0x610ad3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610ad5: jmp 0x610b17
  goto L_00610b17;
L_00610ad7:;
  // 0x610ad7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610ad8: call 0x61acd0
  esp-=4; W32(esp,0x610addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610add: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610ae0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610ae3: jne 0x610b1d
  if ((fa!=fb)) goto L_00610b1d;
  // 0x610ae5: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x610ae8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610aea: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x610aec: jle 0x610b11
  if (((fr==0||((fr>>7)&1u)))) goto L_00610b11;
  // 0x610aee: lea ebx, [esi + 0xc]
  ebx=(uint32_t)((uint32_t)(esi+0xcu));
L_00610af1:;
  // 0x610af1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x610af3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610af4: call 0x60e4c0
  esp-=4; W32(esp,0x610af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610af9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610afc: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610aff: je 0x610b05
  if ((fa==fb)) goto L_00610b05;
  // 0x610b01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610b03: jne 0x610b11
  if ((fr!=0)) goto L_00610b11;
L_00610b05:;
  // 0x610b05: movsx edx, byte ptr [esi + 3]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x610b09: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x610b0a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x610b0d: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610b0f: jl 0x610af1
  if (((int32_t)fa<(int32_t)fb)) goto L_00610af1;
L_00610b11:;
  // 0x610b11: movsx eax, byte ptr [esi + 3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x3u)));
  // 0x610b15: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00610b17:;
  // 0x610b17: jne 0x610b1d
  if (!zf) goto L_00610b1d;
L_00610b19:;
  // 0x610b19: mov byte ptr [esi + 1], 3
  W8((uint32_t)(esi+0x1u),0x3u);
L_00610b1d:;
  // 0x610b1d: call 0x61ab80
  esp-=4; W32(esp,0x610b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610b22: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x610b25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610b27: je 0x610b3a
  if ((fr==0)) goto L_00610b3a;
  // 0x610b29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610b2a: call 0x615650
  esp-=4; W32(esp,0x610b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610b2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610b32: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610b35: jne 0x610b3a
  if ((fa!=fb)) goto L_00610b3a;
  // 0x610b37: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
L_00610b3a:;
  // 0x610b3a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610b3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610b3c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x610b3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x610b3e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610b41: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_00610b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610b50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610b51: mov esi, 0x7177ea0
  esi=(uint32_t)(0x7177ea0u);
L_00610b56:;
  // 0x610b56: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610b59: jne 0x610b64
  if ((fa!=fb)) goto L_00610b64;
  // 0x610b5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610b5c: call 0x6106a0
  esp-=4; W32(esp,0x610b61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006106a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610b61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610b64:;
  // 0x610b64: add esi, 0x270
  { uint32_t a=esi, b=0x270u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x610b6a: cmp esi, 0x7178860
  { uint32_t a=esi, b=0x7178860u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610b70: jl 0x610b56
  if (((int32_t)fa<(int32_t)fb)) goto L_00610b56;
  // 0x610b72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610b73: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610b80: call 0x61ab80
  esp-=4; W32(esp,0x610b85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610b85: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610b89: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610b8d: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610b91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610b92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610b93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610b94: call 0x610bb0
  esp-=4; W32(esp,0x610b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610b99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610b9c: jmp 0x61ab90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ab90(c); return;
}

void F_00610bb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610bb0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610bb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610bb6: jne 0x610bc6
  if ((fr!=0)) goto L_00610bc6;
  // 0x610bb8: push 0x722790
  { uint32_t v=0x722790u; esp-=4; W32(esp,v); }
  // 0x610bbd: call 0x61bed0
  esp-=4; W32(esp,0x610bc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x610bc2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610bc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00610bc6:;
  // 0x610bc6: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610bca: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610bcd: jle 0x610bdd
  if (((int32_t)fa<=(int32_t)fb)) goto L_00610bdd;
  // 0x610bcf: push 0x72275c
  { uint32_t v=0x72275cu; esp-=4; W32(esp,v); }
  // 0x610bd4: call 0x61bed0
  esp-=4; W32(esp,0x610bd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0061bed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x610bd9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610bdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00610bdd:;
  // 0x610bdd: mov edx, dword ptr [eax + 0x1e0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1e0u)));
  // 0x610be3: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x610be7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610be9: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x610bed: je 0x610bf4
  if ((fr==0)) goto L_00610bf4;
  // 0x610bef: jmp 0x610c00
  goto L_00610c00;
L_00610bf4:;
  // 0x610bf4: jmp 0x610c50
  goto L_00610c50;
L_00610c00:;
  // 0x610c00: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x610c04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x610c05: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610c09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610c0a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x610c0c: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x610c12: mov al, byte ptr [ebx + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x2u)))&0xffu);
  // 0x610c15: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x610c17: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x610c1b: jle 0x610c48
  if (((fr==0||((fr>>7)&1u)))) goto L_00610c48;
  // 0x610c1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610c1e: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610c22: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610c23: lea edi, [ebx + 0x1e0]
  edi=(uint32_t)((uint32_t)(ebx+0x1e0u));
L_00610c29:;
  // 0x610c29: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610c2d: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x610c2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610c30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610c31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610c32: call 0x61aad0
  esp-=4; W32(esp,0x610c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0061aad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x610c37: movsx edx, byte ptr [ebx + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0x2u)));
  // 0x610c3b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610c3e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x610c3f: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x610c42: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610c44: jl 0x610c29
  if (((int32_t)fa<(int32_t)fb)) goto L_00610c29;
  // 0x610c46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610c47: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00610c48:;
  // 0x610c48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610c49: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x610c4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00610c50:;
  // 0x610c50: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610c54: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610c58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610c59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610c5a: call 0x6100b0
  esp-=4; W32(esp,0x610c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006100b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x610c5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610c62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610c64: je 0x610c74
  if ((fr==0)) goto L_00610c74;
  // 0x610c66: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610c6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610c6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610c6c: call 0x60ea80
  esp-=4; W32(esp,0x610c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x610c71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00610c74:;
  // 0x610c74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00610c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610c80: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610c84: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x610c86: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x610c87: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x610c8d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610c8f: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x610c92: and ecx, 0x800007ff
  { uint32_t r=ecx&0x800007ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610c98: jns 0x610ca2
  if ((!((fr>>31)&1u))) goto L_00610ca2;
  // 0x610c9a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610c9b: or ecx, 0xfffff800
  { uint32_t r=ecx|0xfffff800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610ca1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00610ca2:;
  // 0x610ca2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610ca4: jle 0x610ca7
  if (((fr==0||((fr>>31)&1u)))) goto L_00610ca7;
  // 0x610ca6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00610ca7:;
  // 0x610ca7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610cb0: mov ecx, dword ptr [0x71671c4]
  ecx=(uint32_t)(R32((uint32_t)(0x71671c4u)));
  // 0x610cb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x610cb7: and ecx, 0x8000000f
  { uint32_t r=ecx&0x8000000fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610cbd: jns 0x610cc4
  if ((!((fr>>31)&1u))) goto L_00610cc4;
  // 0x610cbf: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610cc0: or ecx, 0xfffffff0
  { uint32_t r=ecx|0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610cc3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00610cc4:;
  // 0x610cc4: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610cc8: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610ccc: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x610cce: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x610cd1: add eax, 0x7166c60
  { uint32_t a=eax, b=0x7166c60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x610cd6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610cd8: jne 0x610ce2
  if ((fr!=0)) goto L_00610ce2;
  // 0x610cda: inc word ptr [edx*2 + 0x7166d60]
  { uint32_t r=(R16((uint32_t)(edx*2u+0x7166d60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edx*2u+0x7166d60u),r); }
L_00610ce2:;
  // 0x610ce2: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x610ce4: mov dx, word ptr [edx*2 + 0x7166d60]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx*2u+0x7166d60u)))&0xffffu);
  // 0x610cec: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x610cf0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610cf4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x610cf7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610cfb: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x610cfe: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x610d02: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x610d03: mov byte ptr [eax + 1], bl
  W8((uint32_t)(eax+0x1u),(ebx&0xffu));
  // 0x610d06: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x610d09: mov dword ptr [0x71671c4], ecx
  W32((uint32_t)(0x71671c4u),ecx);
  // 0x610d0f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x610d10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610d30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x610d34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610d36: jl 0x610d5d
  if ((((fr>>31)&1u))) goto L_00610d5d;
  // 0x610d38: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x610d3d: jge 0x610d5d
  if (((int32_t)fa>=(int32_t)fb)) goto L_00610d5d;
  // 0x610d3f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x610d43: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610d45: jne 0x610d5a
  if ((fr!=0)) goto L_00610d5a;
  // 0x610d47: push 0x7227f4
  { uint32_t v=0x7227f4u; esp-=4; W32(esp,v); }
  // 0x610d4c: call 0x613e20
  esp-=4; W32(esp,0x610d51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610d51: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610d54: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x610d59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610d5a:;
  // 0x610d5a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x610d5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610d5d:;
  // 0x610d5d: push 0x7227bc
  { uint32_t v=0x7227bcu; esp-=4; W32(esp,v); }
  // 0x610d62: call 0x613e20
  esp-=4; W32(esp,0x610d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610d67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610d6a: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x610d6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610de0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610de4: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x610de8: mov eax, 0x7175e40
  eax=(uint32_t)(0x7175e40u);
  // 0x610ded: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x610df2: and al, 0xe0
  { uint32_t r=(eax&0xffu)&0xe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x610df4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610df5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610df9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610dfa: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610dfe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610dff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610e00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610e01: call 0x610ea0
  esp-=4; W32(esp,0x610e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610e06: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610ea0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x610ea4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610ea8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610eac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x610eae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610eaf: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610eb3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610eb4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610eb8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610eb9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x610ebd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x610ebe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x610ebf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x610ec1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x610ec3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x610ec4: call 0x610f60
  esp-=4; W32(esp,0x610ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610ec9: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610ecc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00610f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x610f60: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610f64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610f65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610f66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x610f67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610f69: jne 0x610f81
  if ((fr!=0)) goto L_00610f81;
  // 0x610f6b: push 0x7228a4
  { uint32_t v=0x7228a4u; esp-=4; W32(esp,v); }
  // 0x610f70: call 0x613e20
  esp-=4; W32(esp,0x610f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610f75: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610f78: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x610f7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610f7e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610f7f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x610f80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610f81:;
  // 0x610f81: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x610f85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610f87: jg 0x610f9f
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00610f9f;
  // 0x610f89: push 0x72287c
  { uint32_t v=0x72287cu; esp-=4; W32(esp,v); }
  // 0x610f8e: call 0x613e20
  esp-=4; W32(esp,0x610f93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610f93: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610f96: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x610f9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610f9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610f9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x610f9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610f9f:;
  // 0x610f9f: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x610fa3: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x610fa7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x610fa8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x610fa9: call 0x610d30
  esp-=4; W32(esp,0x610faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610fae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610fb1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610fb3: jl 0x6110f3
  if ((((fr>>31)&1u))) goto L_006110f3;
  // 0x610fb9: mov eax, dword ptr [0x71671c8]
  eax=(uint32_t)(R32((uint32_t)(0x71671c8u)));
  // 0x610fbe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610fc0: jl 0x610fd6
  if ((((fr>>31)&1u))) goto L_00610fd6;
  // 0x610fc2: push 0x72284c
  { uint32_t v=0x72284cu; esp-=4; W32(esp,v); }
  // 0x610fc7: call 0x613e20
  esp-=4; W32(esp,0x610fccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x610fcc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x610fcf: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x610fd2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x610fd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x610fd4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x610fd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00610fd6:;
  // 0x610fd6: mov ecx, 0x47
  ecx=(uint32_t)(0x47u);
  // 0x610fdb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x610fdd: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x610fdf: mov dword ptr [0x71671c8], ebp
  W32((uint32_t)(0x71671c8u),ebp);
  // 0x610fe5: mov dword ptr [0x7166820], 0
  W32((uint32_t)(0x7166820u),0x0u);
  // 0x610fef: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x610ff1: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x610ff5: mov dword ptr [ebp*4 + 0x7166840], esi
  W32((uint32_t)(ebp*4u+0x7166840u),esi);
  // 0x610ffc: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x610ffe: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x611000: jne 0x61104e
  if ((fr!=0)) goto L_0061104e;
  // 0x611002: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x611006: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x61100a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61100b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61100c: call 0x6116d0
  esp-=4; W32(esp,0x611011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006116d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611011: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611014: mov dword ptr [0x71671c0], eax
  W32((uint32_t)(0x71671c0u),eax);
  // 0x611019: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61101b: je 0x611065
  if ((fr==0)) goto L_00611065;
  // 0x61101d: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x611021: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x611025: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611026: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x61102a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61102b: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x61102e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61102f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611030: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611031: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611032: call 0x611ef0
  esp-=4; W32(esp,0x611037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611037: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61103a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61103c: jl 0x6110f3
  if ((((fr>>31)&1u))) goto L_006110f3;
  // 0x611042: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x611046: mov dword ptr [esi + 0x114], ecx
  W32((uint32_t)(esi+0x114u),ecx);
  // 0x61104c: jmp 0x61108b
  goto L_0061108b;
L_0061104e:;
  // 0x61104e: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x611052: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611053: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611054: call 0x6115a0
  esp-=4; W32(esp,0x611059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006115a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611059: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61105c: mov dword ptr [0x71671c0], eax
  W32((uint32_t)(0x71671c0u),eax);
  // 0x611061: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611063: jne 0x611079
  if ((fr!=0)) goto L_00611079;
L_00611065:;
  // 0x611065: push 0x722820
  { uint32_t v=0x722820u; esp-=4; W32(esp,v); }
  // 0x61106a: call 0x613e20
  esp-=4; W32(esp,0x61106fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61106f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611072: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611075: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611076: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611077: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611078: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611079:;
  // 0x611079: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x61107e: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x611081: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611083: call 0x6644d0
  esp-=4; W32(esp,0x611088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611088: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061108b:;
  // 0x61108b: mov dl, byte ptr [esp + 0x30]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x30u)))&0xffu);
  // 0x61108f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x611093: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x611097: mov byte ptr [esi + 0xf], dl
  W8((uint32_t)(esi+0xfu),(edx&0xffu));
  // 0x61109a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61109b: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6110a1: mov dword ptr [esi + 0x110], ecx
  W32((uint32_t)(esi+0x110u),ecx);
  // 0x6110a7: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6110ab: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6110ad: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6110b0: mov byte ptr [esi + 0xe], 0
  W8((uint32_t)(esi+0xeu),0x0u);
  // 0x6110b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6110b5: mov dword ptr [0x70e6908], eax
  W32((uint32_t)(0x70e6908u),eax);
  // 0x6110ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6110bb: mov eax, dword ptr [0x71671c0]
  eax=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x6110c0: mov dword ptr [0x70e6904], ecx
  W32((uint32_t)(0x70e6904u),ecx);
  // 0x6110c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6110c7: call 0x611aa0
  esp-=4; W32(esp,0x6110ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6110cc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6110ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6110d1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6110d3: jge 0x6110ea
  if ((!((fr>>31)&1u))) goto L_006110ea;
  // 0x6110d5: mov ecx, dword ptr [0x71671c0]
  ecx=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x6110db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6110dc: call 0x611780
  esp-=4; W32(esp,0x6110e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6110e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6110e4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6110e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6110e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6110e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6110e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006110ea:;
  // 0x6110ea: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x6110f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006110f3:;
  // 0x6110f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6110f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6110f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6110f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611100: mov eax, dword ptr [0x71671c0]
  eax=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x611105: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611106: call 0x611780
  esp-=4; W32(esp,0x61110bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61110b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61110d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611110: mov dword ptr [0x71671c0], eax
  W32((uint32_t)(0x71671c0u),eax);
  // 0x611115: mov dword ptr [0x71671c8], 0xffffffff
  W32((uint32_t)(0x71671c8u),0xffffffffu);
  // 0x61111f: mov dword ptr [0x7166820], eax
  W32((uint32_t)(0x7166820u),eax);
  // 0x611124: mov dword ptr [0x70e6908], eax
  W32((uint32_t)(0x70e6908u),eax);
  // 0x611129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611180: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611183: mov eax, dword ptr [0x71671c8]
  eax=(uint32_t)(R32((uint32_t)(0x71671c8u)));
  // 0x611188: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611189: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x61118a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61118b: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x61118f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611190: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x611192: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611194: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x611198: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x61119c: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6111a0: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x6111a4: je 0x6111c0
  if ((fa==fb)) goto L_006111c0;
  // 0x6111a6: push 0x722980
  { uint32_t v=0x722980u; esp-=4; W32(esp,v); }
  // 0x6111ab: call 0x613e20
  esp-=4; W32(esp,0x6111b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6111b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6111b3: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x6111b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6111b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6111ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6111bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6111bc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6111bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006111c0:;
  // 0x6111c0: mov eax, dword ptr [0x71671c0]
  eax=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x6111c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6111c6: call 0x611e50
  esp-=4; W32(esp,0x6111cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6111cb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6111ce: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6111d1: jne 0x611461
  if ((fa!=fb)) goto L_00611461;
  // 0x6111d7: mov ebp, dword ptr [esi*4 + 0x7166840]
  ebp=(uint32_t)(R32((uint32_t)(esi*4u+0x7166840u)));
  // 0x6111de: mov al, byte ptr [ebp + 0xf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfu)))&0xffu);
  // 0x6111e1: mov byte ptr [esp + 0x2c], al
  W8((uint32_t)(esp+0x2cu),(eax&0xffu));
  // 0x6111e5: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6111e7: lea eax, [ebp + 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0x118u));
  // 0x6111ed: jne 0x6111fc
  if ((fa!=fb)) goto L_006111fc;
  // 0x6111ef: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x6111f3: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6111f6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x6111fa: jmp 0x611207
  goto L_00611207;
L_006111fc:;
  // 0x6111fc: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x611200: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611203: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_00611207:;
  // 0x611207: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61120a: jne 0x61133e
  if ((fa!=fb)) goto L_0061133e;
  // 0x611210: mov eax, dword ptr [0x70e6904]
  eax=(uint32_t)(R32((uint32_t)(0x70e6904u)));
  // 0x611215: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x61121a: mov edi, 0x72297c
  edi=(uint32_t)(0x72297cu);
  // 0x61121f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x611221: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611223: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x611225: je 0x611231
  if (zf) goto L_00611231;
  // 0x611227: push 0x722948
  { uint32_t v=0x722948u; esp-=4; W32(esp,v); }
  // 0x61122c: jmp 0x6113fa
  goto L_006113fa;
L_00611231:;
  // 0x611231: mov cl, byte ptr [eax + 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7u)))&0xffu);
  // 0x611234: mov dl, byte ptr [eax + 6]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x611237: mov bl, byte ptr [eax + 5]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x61123a: mov al, byte ptr [eax + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x61123d: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x611241: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611243: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x611247: mov ah, cl
  eax=(eax&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x611249: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x61124b: mov byte ptr [esp + 0x24], bl
  W8((uint32_t)(esp+0x24u),(ebx&0xffu));
  // 0x61124f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611252: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x611258: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x61125e: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611260: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611263: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611265: cmp eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61126a: jle 0x611276
  if (((int32_t)fa<=(int32_t)fb)) goto L_00611276;
  // 0x61126c: push 0x722914
  { uint32_t v=0x722914u; esp-=4; W32(esp,v); }
  // 0x611271: jmp 0x6113fa
  goto L_006113fa;
L_00611276:;
  // 0x611276: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611278: mov ah, cl
  eax=(eax&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x61127a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61127c: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x61127e: movzx dx, byte ptr [esp + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x611284: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x611286: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611288: mov cl, byte ptr [esp + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x24u)))&0xffu);
  // 0x61128c: mov ah, cl
  eax=(eax&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x61128e: mov cl, byte ptr [esp + 0x2c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x2cu)))&0xffu);
  // 0x611292: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611294: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x611298: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61129d: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6112a0: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6112a3: jne 0x6112b7
  if ((fa!=fb)) goto L_006112b7;
  // 0x6112a5: lea eax, [eax*4 + 0x120]
  eax=(uint32_t)((uint32_t)(eax*4u+0x120u));
  // 0x6112ac: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6112af: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6112b2: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x6112b5: jmp 0x6112c7
  goto L_006112c7;
L_006112b7:;
  // 0x6112b7: lea edx, [eax + eax + 0x11c]
  edx=(uint32_t)((uint32_t)(eax+eax+0x11cu));
  // 0x6112be: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6112c1: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6112c4: mov dword ptr [ebp + 4], edx
  W32((uint32_t)(ebp+0x4u),edx);
L_006112c7:;
  // 0x6112c7: mov eax, dword ptr [0x70e6904]
  eax=(uint32_t)(R32((uint32_t)(0x70e6904u)));
  // 0x6112cc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6112ce: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6112d1: jne 0x611308
  if ((fa!=fb)) goto L_00611308;
  // 0x6112d3: mov dl, byte ptr [eax + 9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x9u)))&0xffu);
  // 0x6112d6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6112d8: mov ch, byte ptr [eax + 0xb]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xbu)))&0xffu)<<8);
  // 0x6112db: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x6112e0: mov cl, byte ptr [eax + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x6112e3: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6112e6: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6112e8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6112ea: mov dl, byte ptr [eax + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu);
  // 0x6112ed: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6112f0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6112f2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6112f4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6112f8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6112f9: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6112ff: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611301: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611304: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x611306: jmp 0x611343
  goto L_00611343;
L_00611308:;
  // 0x611308: mov dh, byte ptr [eax + 0xb]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+0xbu)))&0xffu)<<8);
  // 0x61130b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61130d: mov dl, byte ptr [eax + 0xa]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x611310: mov cl, byte ptr [eax + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x9u)))&0xffu);
  // 0x611313: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x611316: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611318: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61131a: mov cl, byte ptr [eax + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu);
  // 0x61131d: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x611322: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x611325: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611327: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x611329: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61132a: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611330: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611332: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x611336: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611339: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x61133c: jmp 0x611343
  goto L_00611343;
L_0061133e:;
  // 0x61133e: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00611343:;
  // 0x611343: mov eax, dword ptr [0x70e6908]
  eax=(uint32_t)(R32((uint32_t)(0x70e6908u)));
  // 0x611348: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x61134b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x61134c: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61134f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611351: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x611353: sar ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x611356: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611358: jge 0x611422
  if (((int32_t)fa>=(int32_t)fb)) goto L_00611422;
  // 0x61135e: mov edi, dword ptr [0x7166820]
  edi=(uint32_t)(R32((uint32_t)(0x7166820u)));
L_00611364:;
  // 0x611364: mov al, byte ptr [ebp + 0xf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfu)))&0xffu);
  // 0x611367: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611369: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61136b: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61136d: mov eax, dword ptr [0x70e6904]
  eax=(uint32_t)(R32((uint32_t)(0x70e6904u)));
  // 0x611372: jne 0x6113a1
  if ((fa!=fb)) goto L_006113a1;
  // 0x611374: mov ch, byte ptr [eax + esi*4 + 3]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi*4u+0x3u)))&0xffu)<<8);
  // 0x611378: mov dl, byte ptr [eax + esi*4 + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u+0x1u)))&0xffu);
  // 0x61137c: mov cl, byte ptr [eax + esi*4 + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u+0x2u)))&0xffu);
  // 0x611380: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x611383: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x611385: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611387: mov dl, byte ptr [eax + esi*4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u)))&0xffu);
  // 0x61138a: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x61138d: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x61138f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611390: call 0x610c80
  esp-=4; W32(esp,0x611395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611395: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x611399: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61139c: mov dword ptr [ecx + edi*4], eax
  W32((uint32_t)(ecx+edi*4u),eax);
  // 0x61139f: jmp 0x6113d4
  goto L_006113d4;
L_006113a1:;
  // 0x6113a1: mov dh, byte ptr [eax + esi*4 + 3]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax+esi*4u+0x3u)))&0xffu)<<8);
  // 0x6113a5: mov cl, byte ptr [eax + esi*4 + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u+0x1u)))&0xffu);
  // 0x6113a9: mov dl, byte ptr [eax + esi*4 + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u+0x2u)))&0xffu);
  // 0x6113ad: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6113b0: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6113b2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6113b4: mov cl, byte ptr [eax + esi*4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi*4u)))&0xffu);
  // 0x6113b7: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6113ba: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6113bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6113bd: call 0x610c80
  esp-=4; W32(esp,0x6113c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6113c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6113c5: test eax, 0xffff0000
  { uint32_t r=eax&0xffff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6113ca: jne 0x6113f5
  if ((fr!=0)) goto L_006113f5;
  // 0x6113cc: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6113d0: mov word ptr [edx + edi*2], ax
  W16((uint32_t)(edx+edi*2u),(eax&0xffffu));
L_006113d4:;
  // 0x6113d4: mov edi, dword ptr [0x7166820]
  edi=(uint32_t)(R32((uint32_t)(0x7166820u)));
  // 0x6113da: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6113db: mov dword ptr [0x7166820], edi
  W32((uint32_t)(0x7166820u),edi);
  // 0x6113e1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6113e4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6113e6: jge 0x611414
  if (((int32_t)fa>=(int32_t)fb)) goto L_00611414;
  // 0x6113e8: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6113eb: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6113ed: jl 0x611364
  if (((int32_t)fa<(int32_t)fb)) goto L_00611364;
  // 0x6113f3: jmp 0x611422
  goto L_00611422;
L_006113f5:;
  // 0x6113f5: push 0x7228d0
  { uint32_t v=0x7228d0u; esp-=4; W32(esp,v); }
L_006113fa:;
  // 0x6113fa: call 0x613e20
  esp-=4; W32(esp,0x6113ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6113ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611402: call 0x611100
  esp-=4; W32(esp,0x611407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611407: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611408: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611409: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x61140a: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x61140f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611410: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611413: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611414:;
  // 0x611414: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x611419: call 0x611100
  esp-=4; W32(esp,0x61141eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61141e: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611420: jl 0x61145f
  if (((int32_t)fa<(int32_t)fb)) goto L_0061145f;
L_00611422:;
  // 0x611422: mov eax, dword ptr [0x70e6904]
  eax=(uint32_t)(R32((uint32_t)(0x70e6904u)));
  // 0x611427: mov ecx, dword ptr [0x70e6908]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6908u)));
  // 0x61142d: mov edx, dword ptr [0x71671c0]
  edx=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x611433: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611434: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611435: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611436: call 0x611aa0
  esp-=4; W32(esp,0x61143bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61143b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61143e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611440: jge 0x611456
  if ((!((fr>>31)&1u))) goto L_00611456;
  // 0x611442: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x611447: call 0x611100
  esp-=4; W32(esp,0x61144cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61144c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x61144e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x61144f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611450: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611451: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611452: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611455: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611456:;
  // 0x611456: mov eax, dword ptr [0x71671c0]
  eax=(uint32_t)(R32((uint32_t)(0x71671c0u)));
  // 0x61145b: movsx edi, byte ptr [eax + 1]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x1u)));
L_0061145f:;
  // 0x61145f: mov eax, edi
  eax=(uint32_t)(edi);
L_00611461:;
  // 0x611461: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611462: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611463: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611464: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611465: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611468: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611480: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611482: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611484: mov ecx, 0x7166d80
  ecx=(uint32_t)(0x7166d80u);
L_00611489:;
  // 0x611489: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61148c: je 0x61149b
  if ((fa==fb)) goto L_0061149b;
  // 0x61148e: add ecx, 0x44
  { uint32_t a=ecx, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x611491: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611492: cmp ecx, 0x71671c0
  { uint32_t a=ecx, b=0x71671c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611498: jl 0x611489
  if (((int32_t)fa<(int32_t)fb)) goto L_00611489;
  // 0x61149a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061149b:;
  // 0x61149b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x61149d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6114a0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6114a2: lea eax, [eax*4 + 0x7166d80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x7166d80u));
  // 0x6114a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006114b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6114b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6114b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6114b2: call 0x611480
  esp-=4; W32(esp,0x6114b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6114b7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6114b9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6114bb: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6114bd: jne 0x6114c4
  if ((fa!=fb)) goto L_006114c4;
  // 0x6114bf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6114c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6114c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6114c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006114c4:;
  // 0x6114c4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x6114c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6114ca: call 0x615390
  esp-=4; W32(esp,0x6114cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6114cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6114d2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6114d4: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6114d7: jne 0x6114eb
  if ((fa!=fb)) goto L_006114eb;
  // 0x6114d9: push 0x7229b4
  { uint32_t v=0x7229b4u; esp-=4; W32(esp,v); }
  // 0x6114de: call 0x613e20
  esp-=4; W32(esp,0x6114e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6114e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6114e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6114e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6114e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6114ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006114eb:;
  // 0x6114eb: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x6114ef: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x6114f2: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x6114f5: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x6114f8: mov dword ptr [esi + 0x2c], 0x200
  W32((uint32_t)(esi+0x2cu),0x200u);
  // 0x6114ff: mov byte ptr [esi + 2], bl
  W8((uint32_t)(esi+0x2u),(ebx&0xffu));
  // 0x611502: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x611505: mov byte ptr [esi + 3], bl
  W8((uint32_t)(esi+0x3u),(ebx&0xffu));
  // 0x611508: mov byte ptr [esi], 1
  W8((uint32_t)(esi),0x1u);
  // 0x61150b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61150d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61150e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61150f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611510: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611514: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611515: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611517: jne 0x61152b
  if ((fr!=0)) goto L_0061152b;
  // 0x611519: push 0x7229ec
  { uint32_t v=0x7229ecu; esp-=4; W32(esp,v); }
  // 0x61151e: call 0x613e20
  esp-=4; W32(esp,0x611523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611523: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611526: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61152a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061152b:;
  // 0x61152b: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61152f: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611533: push 0xfffff
  { uint32_t v=0xfffffu; esp-=4; W32(esp,v); }
  // 0x611538: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61153a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61153b: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x61153e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61153f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611542: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611543: mov dword ptr [esi + 0x34], ecx
  W32((uint32_t)(esi+0x34u),ecx);
  // 0x611546: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x61154d: call 0x6155b0
  esp-=4; W32(esp,0x611552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006155b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611552: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611555: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611556: call 0x615650
  esp-=4; W32(esp,0x61155bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61155b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61155e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611561: jne 0x611574
  if ((fa!=fb)) goto L_00611574;
  // 0x611563: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611566: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611567: call 0x615610
  esp-=4; W32(esp,0x61156cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61156c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61156f: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611572: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611573: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611574:;
  // 0x611574: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611577: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611578: call 0x615d30
  esp-=4; W32(esp,0x61157du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61157d: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x611580: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611583: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x611584: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x61158a: mov dword ptr [esi + 0x3c], 0
  W32((uint32_t)(esi+0x3cu),0x0u);
  // 0x611591: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611593: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611596: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x611599: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x61159c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61159e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61159f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006115a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6115a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6115a1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6115a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6115a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6115a7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6115ab: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6115ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6115ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6115af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6115b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6115b3: call 0x610cb0
  esp-=4; W32(esp,0x6115b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6115b8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6115bb: call 0x6114b0
  esp-=4; W32(esp,0x6115c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006114b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6115c0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6115c2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6115c4: je 0x6115e0
  if ((fr==0)) goto L_006115e0;
  // 0x6115c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6115c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6115c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6115c9: call 0x611510
  esp-=4; W32(esp,0x6115ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6115ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6115d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6115d3: jge 0x6115e0
  if ((!((fr>>31)&1u))) goto L_006115e0;
  // 0x6115d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6115d6: call 0x611780
  esp-=4; W32(esp,0x6115dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6115db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6115de: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006115e0:;
  // 0x6115e0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6115e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6115e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6115e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6115e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6115e8: call 0x610cb0
  esp-=4; W32(esp,0x6115edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6115ed: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6115f0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6115f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6115f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6115f4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6115f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611600: sub esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611606: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x61160a: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x61160e: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x611612: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611613: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611614: mov edi, dword ptr [esp + 0x11c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x61161b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61161c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61161d: mov ecx, dword ptr [esp + 0x128]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x611624: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x611628: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611629: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61162a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61162b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61162c: call 0x611ef0
  esp-=4; W32(esp,0x611631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611631: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611636: jge 0x611646
  if ((!((fr>>31)&1u))) goto L_00611646;
  // 0x611638: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611639: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x61163e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61163f: add esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611645: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611646:;
  // 0x611646: mov esi, dword ptr [esp + 0x118]
  esi=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x61164d: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611651: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x611655: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611656: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x611659: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x61165c: call 0x611fd0
  esp-=4; W32(esp,0x611661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611661: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611665: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x611669: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x61166c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61166d: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x611670: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x611673: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611674: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611677: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611678: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611679: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61167a: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x61167d: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x611684: call 0x6155b0
  esp-=4; W32(esp,0x611689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006155b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611689: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61168c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61168d: call 0x615650
  esp-=4; W32(esp,0x611692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611692: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611695: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611698: jne 0x6116b2
  if ((fa!=fb)) goto L_006116b2;
  // 0x61169a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61169d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61169e: call 0x615610
  esp-=4; W32(esp,0x6116a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6116a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6116a6: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6116a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6116aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6116ab: add esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6116b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006116b2:;
  // 0x6116b2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6116b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6116b7: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x6116ba: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6116bd: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x6116c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6116c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6116c3: add esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6116c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006116d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6116d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6116d1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6116d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6116d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6116d7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6116db: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6116dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6116de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6116df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6116e1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6116e3: call 0x610cb0
  esp-=4; W32(esp,0x6116e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6116e8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6116eb: call 0x6114b0
  esp-=4; W32(esp,0x6116f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006114b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6116f0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6116f2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6116f4: je 0x611710
  if ((fr==0)) goto L_00611710;
  // 0x6116f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6116f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6116f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6116f9: call 0x611600
  esp-=4; W32(esp,0x6116feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6116fe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611701: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611703: jge 0x611710
  if ((!((fr>>31)&1u))) goto L_00611710;
  // 0x611705: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611706: call 0x611780
  esp-=4; W32(esp,0x61170bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61170b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61170e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00611710:;
  // 0x611710: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611712: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611713: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611714: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x611716: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x611718: call 0x610cb0
  esp-=4; W32(esp,0x61171du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61171d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611720: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x611722: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611723: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611724: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611730: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611731: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611735: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x611738: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61173a: je 0x611770
  if ((fr==0)) goto L_00611770;
  // 0x61173c: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x61173f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x611741: jne 0x611770
  if ((fr!=0)) goto L_00611770;
  // 0x611743: cmp dword ptr [0x7166c40], 1
  { uint32_t a=R32((uint32_t)(0x7166c40u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61174a: jne 0x61175c
  if ((fa!=fb)) goto L_0061175c;
  // 0x61174c: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x61174f: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x611752: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611753: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611754: call 0x61bfd0
  esp-=4; W32(esp,0x611759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611759: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061175c:;
  // 0x61175c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x61175f: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x611766: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611767: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x61176b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61176d: jmp dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_00611770:;
  // 0x611770: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611771: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611781: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611785: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611787: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611789: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61178a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61178c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x61178e: call 0x610cb0
  esp-=4; W32(esp,0x611793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611793: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611796: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611798: je 0x6117e7
  if ((fr==0)) goto L_006117e7;
  // 0x61179a: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61179e: jne 0x6117a9
  if ((fa!=fb)) goto L_006117a9;
  // 0x6117a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6117a1: call 0x611ab0
  esp-=4; W32(esp,0x6117a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6117a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006117a9:;
  // 0x6117a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6117aa: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6117ad: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6117af: je 0x6117ca
  if ((fr==0)) goto L_006117ca;
  // 0x6117b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6117b2: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
  // 0x6117b5: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6117bc: call 0x615610
  esp-=4; W32(esp,0x6117c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6117c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6117c2: call 0x615540
  esp-=4; W32(esp,0x6117c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6117c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006117ca:;
  // 0x6117ca: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6117cc: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x6117ce: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x6117d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6117d5: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6117d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6117d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6117da: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6117dc: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6117de: call 0x610cb0
  esp-=4; W32(esp,0x6117e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6117e3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6117e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006117e7:;
  // 0x6117e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6117e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006117f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6117f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6117f1: mov esi, 0x7166d80
  esi=(uint32_t)(0x7166d80u);
L_006117f6:;
  // 0x6117f6: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6117f9: jne 0x611804
  if ((fa!=fb)) goto L_00611804;
  // 0x6117fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6117fc: call 0x611780
  esp-=4; W32(esp,0x611801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611801: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611804:;
  // 0x611804: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x611807: cmp esi, 0x71671c0
  { uint32_t a=esi, b=0x71671c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61180d: jl 0x6117f6
  if (((int32_t)fa<(int32_t)fb)) goto L_006117f6;
  // 0x61180f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611810: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611821: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611825: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611828: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611829: call 0x615650
  esp-=4; W32(esp,0x61182eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61182e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611831: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611834: je 0x611842
  if ((fa==fb)) goto L_00611842;
  // 0x611836: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611839: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61183a: call 0x6157b0
  esp-=4; W32(esp,0x61183fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61183f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611842:;
  // 0x611842: call 0x6164e0
  esp-=4; W32(esp,0x611847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611847: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x61184a: mov edx, dword ptr [esi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x61184d: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x611850: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x611852: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611854: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611858: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61185a: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x61185d: jge 0x611861
  if (((int32_t)fa>=(int32_t)fb)) goto L_00611861;
  // 0x61185f: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00611861:;
  // 0x611861: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611863: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x611866: mov dword ptr [esi + 0x20], 0
  W32((uint32_t)(esi+0x20u),0x0u);
  // 0x61186d: jne 0x61187e
  if ((fr!=0)) goto L_0061187e;
  // 0x61186f: mov byte ptr [esi + 1], 3
  W8((uint32_t)(esi+0x1u),0x3u);
  // 0x611873: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x611875: call 0x6164f0
  esp-=4; W32(esp,0x61187au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61187a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x61187c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61187d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061187e:;
  // 0x61187e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611881: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611883: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611884: call 0x615800
  esp-=4; W32(esp,0x611889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611889: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61188d: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611890: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611891: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611892: call 0x615df0
  esp-=4; W32(esp,0x611897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611897: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x61189a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x61189d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61189e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61189f: call 0x615d00
  esp-=4; W32(esp,0x6118a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118a4: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6118a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6118a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6118aa: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x6118ae: mov byte ptr [esi + 3], 0
  W8((uint32_t)(esi+0x3u),0x0u);
  // 0x6118b2: call 0x615d40
  esp-=4; W32(esp,0x6118b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118b7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6118ba: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6118bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6118be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6118bf: call 0x615660
  esp-=4; W32(esp,0x6118c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118c4: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6118c7: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6118ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6118cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6118cc: call 0x615740
  esp-=4; W32(esp,0x6118d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118d1: mov esi, dword ptr [esi + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6118d4: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6118d7: call 0x6164f0
  esp-=4; W32(esp,0x6118dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118dc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6118de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6118df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006118e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6118e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6118e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6118e5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6118e7: jne 0x6118fd
  if ((fr!=0)) goto L_006118fd;
  // 0x6118e9: push 0x722a74
  { uint32_t v=0x722a74u; esp-=4; W32(esp,v); }
  // 0x6118ee: call 0x613e20
  esp-=4; W32(esp,0x6118f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6118f3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6118f6: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x6118fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6118fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006118fd:;
  // 0x6118fd: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611901: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611903: jge 0x611919
  if ((!((fr>>31)&1u))) goto L_00611919;
  // 0x611905: push 0x722a48
  { uint32_t v=0x722a48u; esp-=4; W32(esp,v); }
  // 0x61190a: call 0x613e20
  esp-=4; W32(esp,0x61190fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61190f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611912: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611917: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611918: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611919:;
  // 0x611919: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61191d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61191f: jne 0x611935
  if ((fr!=0)) goto L_00611935;
  // 0x611921: push 0x722a20
  { uint32_t v=0x722a20u; esp-=4; W32(esp,v); }
  // 0x611926: call 0x613e20
  esp-=4; W32(esp,0x61192bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61192b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61192e: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611933: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611934: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611935:;
  // 0x611935: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611939: jne 0x61193f
  if ((fa!=fb)) goto L_0061193f;
  // 0x61193b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61193d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61193e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061193f:;
  // 0x61193f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611940: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611941: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611942: call 0x611820
  esp-=4; W32(esp,0x611947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611947: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61194a: mov byte ptr [esi + 2], 1
  W8((uint32_t)(esi+0x2u),0x1u);
  // 0x61194e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61194f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611960: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611961: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611962: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x611966: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611967: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61196b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61196c: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x611970: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611971: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611973: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x611975: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x611977: call 0x610cb0
  esp-=4; W32(esp,0x61197cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61197c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61197f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611981: jne 0x61199a
  if ((fr!=0)) goto L_0061199a;
  // 0x611983: push 0x722b1c
  { uint32_t v=0x722b1cu; esp-=4; W32(esp,v); }
  // 0x611988: call 0x613e20
  esp-=4; W32(esp,0x61198du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61198d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611990: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611995: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611996: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611997: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611998: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611999: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061199a:;
  // 0x61199a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61199c: jge 0x6119b5
  if ((!((fr>>31)&1u))) goto L_006119b5;
  // 0x61199e: push 0x722af0
  { uint32_t v=0x722af0u; esp-=4; W32(esp,v); }
  // 0x6119a3: call 0x613e20
  esp-=4; W32(esp,0x6119a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6119a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6119ab: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x6119b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6119b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6119b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6119b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6119b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006119b5:;
  // 0x6119b5: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6119b7: jne 0x6119d0
  if ((fr!=0)) goto L_006119d0;
  // 0x6119b9: push 0x722ac8
  { uint32_t v=0x722ac8u; esp-=4; W32(esp,v); }
  // 0x6119be: call 0x613e20
  esp-=4; W32(esp,0x6119c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6119c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6119c6: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x6119cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6119cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6119cd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6119ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6119cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006119d0:;
  // 0x6119d0: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6119d4: jne 0x6119dd
  if ((fa!=fb)) goto L_006119dd;
  // 0x6119d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6119d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6119d8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6119d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6119db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6119dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006119dd:;
  // 0x6119dd: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6119e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6119e2: je 0x6119f9
  if ((fr==0)) goto L_006119f9;
  // 0x6119e4: push 0x722a9c
  { uint32_t v=0x722a9cu; esp-=4; W32(esp,v); }
  // 0x6119e9: call 0x613e20
  esp-=4; W32(esp,0x6119eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6119ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6119f1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6119f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6119f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6119f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6119f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6119f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006119f9:;
  // 0x6119f9: shl edi, 0xb
  { uint32_t n=0xbu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6119fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6119fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6119ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611a00: call 0x615f40
  esp-=4; W32(esp,0x611a05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a05: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x611a07: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611a0a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611a0c: jne 0x611a18
  if ((fr!=0)) goto L_00611a18;
  // 0x611a0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611a0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611a10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611a11: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x611a16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611a17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611a18:;
  // 0x611a18: call 0x6164e0
  esp-=4; W32(esp,0x611a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a1d: mov dword ptr [esi + 0x24], ebp
  W32((uint32_t)(esi+0x24u),ebp);
  // 0x611a20: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
  // 0x611a23: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x611a26: mov eax, dword ptr [0x7166c40]
  eax=(uint32_t)(R32((uint32_t)(0x7166c40u)));
  // 0x611a2b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611a2e: jne 0x611a3a
  if ((fa!=fb)) goto L_00611a3a;
  // 0x611a30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611a31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611a32: call 0x61bfd0
  esp-=4; W32(esp,0x611a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a37: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611a3a:;
  // 0x611a3a: call 0x6164f0
  esp-=4; W32(esp,0x611a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a3f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x611a42: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x611a46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611a47: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611a48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611a49: call 0x611820
  esp-=4; W32(esp,0x611a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a4e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x611a50: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611a53: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611a55: jg 0x611a78
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00611a78;
  // 0x611a57: call 0x6164e0
  esp-=4; W32(esp,0x611a5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a5c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x611a5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611a61: je 0x611a73
  if ((fr==0)) goto L_00611a73;
  // 0x611a63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x611a65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611a66: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x611a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x611a69: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611a6c: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
L_00611a73:;
  // 0x611a73: call 0x6164f0
  esp-=4; W32(esp,0x611a78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00611a78:;
  // 0x611a78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611a79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611a7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611a7b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x611a7d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x611a7f: mov byte ptr [esi + 2], 0
  W8((uint32_t)(esi+0x2u),0x0u);
  // 0x611a83: call 0x610cb0
  esp-=4; W32(esp,0x611a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611a88: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611a8b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x611a8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611a8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611a8f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611a90: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611a91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611ab0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611ab1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611ab5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611ab7: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611ab9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611aba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x611abc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x611abe: call 0x610cb0
  esp-=4; W32(esp,0x611ac3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611ac3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611ac6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611ac8: jne 0x611ade
  if ((fr!=0)) goto L_00611ade;
  // 0x611aca: push 0x722b70
  { uint32_t v=0x722b70u; esp-=4; W32(esp,v); }
  // 0x611acf: call 0x613e20
  esp-=4; W32(esp,0x611ad4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611ad4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611ad7: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611adc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611add: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611ade:;
  // 0x611ade: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x611ae1: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611ae3: je 0x611b47
  if ((fa==fb)) goto L_00611b47;
  // 0x611ae5: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611ae7: jne 0x611af2
  if ((fa!=fb)) goto L_00611af2;
  // 0x611ae9: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611aec: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x611af0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611af1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611af2:;
  // 0x611af2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611af5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611af7: jne 0x611b0b
  if ((fr!=0)) goto L_00611b0b;
  // 0x611af9: push 0x722b44
  { uint32_t v=0x722b44u; esp-=4; W32(esp,v); }
  // 0x611afe: call 0x613e20
  esp-=4; W32(esp,0x611b03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611b06: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611b09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611b0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611b0b:;
  // 0x611b0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611b0c: call 0x6157b0
  esp-=4; W32(esp,0x611b11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006157b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b11: call 0x6164e0
  esp-=4; W32(esp,0x611b16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b16: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611b19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611b1a: call 0x6156b0
  esp-=4; W32(esp,0x611b1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006156b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b1f: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611b23: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611b25: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x611b28: call 0x611730
  esp-=4; W32(esp,0x611b2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b2d: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x611b31: call 0x6164f0
  esp-=4; W32(esp,0x611b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b36: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611b38: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x611b3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611b3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x611b3d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x611b3f: call 0x610cb0
  esp-=4; W32(esp,0x611b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611b44: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611b47:;
  // 0x611b47: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611b4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611b4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611bd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611bd1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611bd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611bd6: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611bda: jne 0x611c17
  if ((fa!=fb)) goto L_00611c17;
  // 0x611bdc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611bdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611be0: call 0x615650
  esp-=4; W32(esp,0x611be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611be5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611be8: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611beb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611bec: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x611bef: call 0x6156b0
  esp-=4; W32(esp,0x611bf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006156b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611bf4: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x611bf7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611bfa: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611bfc: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611bff: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x611c02: je 0x611c09
  if ((fa==fb)) goto L_00611c09;
  // 0x611c04: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611c07: jne 0x611c17
  if ((fa!=fb)) goto L_00611c17;
L_00611c09:;
  // 0x611c09: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611c0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611c0c: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x611c0f: call 0x611730
  esp-=4; W32(esp,0x611c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611c17:;
  // 0x611c17: cmp byte ptr [esi + 3], 1
  { uint32_t a=R8((uint32_t)(esi+0x3u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611c1b: jne 0x611c50
  if ((fa!=fb)) goto L_00611c50;
  // 0x611c1d: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611c20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611c21: call 0x615650
  esp-=4; W32(esp,0x611c26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611c29: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611c2c: jne 0x611c50
  if ((fa!=fb)) goto L_00611c50;
  // 0x611c2e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611c31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611c32: call 0x6156b0
  esp-=4; W32(esp,0x611c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006156b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c37: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611c3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611c3b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611c3d: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x611c40: call 0x611730
  esp-=4; W32(esp,0x611c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611c48: mov byte ptr [esi + 1], 1
  W8((uint32_t)(esi+0x1u),0x1u);
  // 0x611c4c: mov byte ptr [esi + 3], 0
  W8((uint32_t)(esi+0x3u),0x0u);
L_00611c50:;
  // 0x611c50: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611c51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611c52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611c60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611c61: call 0x6164e0
  esp-=4; W32(esp,0x611c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c66: mov esi, 0x7166d80
  esi=(uint32_t)(0x7166d80u);
L_00611c6b:;
  // 0x611c6b: cmp byte ptr [esi], 1
  { uint32_t a=R8((uint32_t)(esi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611c6e: jne 0x611c79
  if ((fa!=fb)) goto L_00611c79;
  // 0x611c70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611c71: call 0x611bd0
  esp-=4; W32(esp,0x611c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611c76: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611c79:;
  // 0x611c79: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x611c7c: cmp esi, 0x71671c0
  { uint32_t a=esi, b=0x71671c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611c82: jl 0x611c6b
  if (((int32_t)fa<(int32_t)fb)) goto L_00611c6b;
  // 0x611c84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611c85: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
}

void F_00611c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611c90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611c91: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611c95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611c96: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611c9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611c9b: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x611c9f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611ca0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611ca1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611ca2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x611ca4: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x611ca6: call 0x610cb0
  esp-=4; W32(esp,0x611cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611cab: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611cae: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611cb0: jne 0x611cc8
  if ((fr!=0)) goto L_00611cc8;
  // 0x611cb2: push 0x722c10
  { uint32_t v=0x722c10u; esp-=4; W32(esp,v); }
  // 0x611cb7: call 0x613e20
  esp-=4; W32(esp,0x611cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611cbc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611cbf: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611cc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611cc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611cc6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611cc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611cc8:;
  // 0x611cc8: cmp byte ptr [esi + 1], 2
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611ccc: jne 0x611cd7
  if ((fa!=fb)) goto L_00611cd7;
  // 0x611cce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611ccf: call 0x611ab0
  esp-=4; W32(esp,0x611cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611cd4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00611cd7:;
  // 0x611cd7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611cd9: jne 0x611ce0
  if ((fr!=0)) goto L_00611ce0;
  // 0x611cdb: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x611cde: jmp 0x611cf7
  goto L_00611cf7;
L_00611ce0:;
  // 0x611ce0: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611ce3: jne 0x611cea
  if ((fa!=fb)) goto L_00611cea;
  // 0x611ce5: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611ce8: jmp 0x611cf2
  goto L_00611cf2;
L_00611cea:;
  // 0x611cea: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611ced: jne 0x611d27
  if ((fa!=fb)) goto L_00611d27;
  // 0x611cef: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
L_00611cf2:;
  // 0x611cf2: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611cf4: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
L_00611cf7:;
  // 0x611cf7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611cfa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611cfc: jge 0x611d07
  if ((!((fr>>31)&1u))) goto L_00611d07;
  // 0x611cfe: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x611d05: jmp 0x611d11
  goto L_00611d11;
L_00611d07:;
  // 0x611d07: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x611d0a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611d0c: jle 0x611d11
  if (((int32_t)fa<=(int32_t)fb)) goto L_00611d11;
  // 0x611d0e: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
L_00611d11:;
  // 0x611d11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611d12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611d13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611d14: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x611d16: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x611d18: call 0x610cb0
  esp-=4; W32(esp,0x611d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611d1d: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x611d20: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611d23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611d24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611d25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611d26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611d27:;
  // 0x611d27: push 0x722be8
  { uint32_t v=0x722be8u; esp-=4; W32(esp,v); }
  // 0x611d2c: call 0x613e20
  esp-=4; W32(esp,0x611d31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611d31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611d34: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611d39: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611d3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611d3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611d3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611d60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611d61: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611d65: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611d67: jne 0x611d7d
  if ((fr!=0)) goto L_00611d7d;
  // 0x611d69: push 0x722c58
  { uint32_t v=0x722c58u; esp-=4; W32(esp,v); }
  // 0x611d6e: call 0x613e20
  esp-=4; W32(esp,0x611d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611d73: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611d76: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611d7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611d7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611d7d:;
  // 0x611d7d: cmp dword ptr [esi + 0xc], 0xfffff
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=0xfffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611d84: jl 0x611da0
  if (((int32_t)fa<(int32_t)fb)) goto L_00611da0;
  // 0x611d86: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611d89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611d8a: call 0x615e80
  esp-=4; W32(esp,0x611d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615e80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611d8f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611d92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x611d93: call 0x615650
  esp-=4; W32(esp,0x611d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611d98: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611d9b: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611d9e: je 0x611dc2
  if ((fa==fb)) goto L_00611dc2;
L_00611da0:;
  // 0x611da0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x611da3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611da4: call 0x615d30
  esp-=4; W32(esp,0x611da9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611da9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x611daa: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611db0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611db3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611db5: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x611db8: cmp eax, 0xfffff
  { uint32_t a=eax, b=0xfffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611dbd: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x611dc0: jl 0x611dc7
  if (((int32_t)fa<(int32_t)fb)) goto L_00611dc7;
L_00611dc2:;
  // 0x611dc2: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
L_00611dc7:;
  // 0x611dc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611dc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611e50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x611e54: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611e56: jne 0x611e6b
  if ((fr!=0)) goto L_00611e6b;
  // 0x611e58: push 0x722ce0
  { uint32_t v=0x722ce0u; esp-=4; W32(esp,v); }
  // 0x611e5d: call 0x613e20
  esp-=4; W32(esp,0x611e62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611e62: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611e65: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611e6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611e6b:;
  // 0x611e6b: movsx eax, byte ptr [eax + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x1u)));
  // 0x611e6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611e70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x611e74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611e76: jl 0x611ead
  if ((((fr>>31)&1u))) goto L_00611ead;
  // 0x611e78: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611e7d: jge 0x611ead
  if (((int32_t)fa>=(int32_t)fb)) goto L_00611ead;
  // 0x611e7f: mov eax, dword ptr [eax*4 + 0x7166840]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7166840u)));
  // 0x611e86: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611e88: je 0x611ead
  if ((fr==0)) goto L_00611ead;
  // 0x611e8a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x611e8e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611e90: jl 0x611e9a
  if ((((fr>>31)&1u))) goto L_00611e9a;
  // 0x611e92: cmp ecx, dword ptr [eax + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611e95: jge 0x611e9a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00611e9a;
  // 0x611e97: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611e99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611e9a:;
  // 0x611e9a: push 0x722d2c
  { uint32_t v=0x722d2cu; esp-=4; W32(esp,v); }
  // 0x611e9f: call 0x613e20
  esp-=4; W32(esp,0x611ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611ea4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611ea7: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611eac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611ead:;
  // 0x611ead: push 0x722d08
  { uint32_t v=0x722d08u; esp-=4; W32(esp,v); }
  // 0x611eb2: call 0x613e20
  esp-=4; W32(esp,0x611eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611eb7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611eba: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x611ebf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611ef0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611ef1: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x611ef5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x611ef6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611ef7: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x611efb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x611efc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x611efd: call 0x611e70
  esp-=4; W32(esp,0x611f02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611f02: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x611f04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611f07: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611f09: jge 0x611f2f
  if ((!((fr>>31)&1u))) goto L_00611f2f;
  // 0x611f0b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x611f0f: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x611f13: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x611f17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611f18: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x611f1e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x611f20: mov dword ptr [ecx], 0xffffffff
  W32((uint32_t)(ecx),0xffffffffu);
  // 0x611f26: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611f27: mov dword ptr [edx], 0xffffffff
  W32((uint32_t)(edx),0xffffffffu);
  // 0x611f2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611f2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00611f2f:;
  // 0x611f2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x611f30: mov edi, dword ptr [esi*4 + 0x7166840]
  edi=(uint32_t)(R32((uint32_t)(esi*4u+0x7166840u)));
  // 0x611f37: cmp byte ptr [edi + 0xf], 1
  { uint32_t a=R8((uint32_t)(edi+0xfu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611f3b: jne 0x611f60
  if ((fa!=fb)) goto L_00611f60;
  // 0x611f3d: mov esi, dword ptr [edi + 0x118]
  esi=(uint32_t)(R32((uint32_t)(edi+0x118u)));
  // 0x611f43: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611f45: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611f47: jle 0x611f57
  if (((fr==0||((fr>>31)&1u)))) goto L_00611f57;
L_00611f49:;
  // 0x611f49: mov ecx, dword ptr [edi + eax*4 + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax*4u+0x11cu)));
  // 0x611f50: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x611f52: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611f53: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611f55: jl 0x611f49
  if (((int32_t)fa<(int32_t)fb)) goto L_00611f49;
L_00611f57:;
  // 0x611f57: mov eax, dword ptr [edi + ebx*4 + 0x11c]
  eax=(uint32_t)(R32((uint32_t)(edi+ebx*4u+0x11cu)));
  // 0x611f5e: jmp 0x611f8a
  goto L_00611f8a;
L_00611f60:;
  // 0x611f60: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x611f62: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611f64: mov si, word ptr [edi + 0x118]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x118u)))&0xffffu);
  // 0x611f6b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x611f6d: jle 0x611f80
  if (((fr==0||((fr>>31)&1u)))) goto L_00611f80;
L_00611f6f:;
  // 0x611f6f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x611f71: mov dx, word ptr [edi + eax*2 + 0x11a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+eax*2u+0x11au)))&0xffffu);
  // 0x611f79: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x611f7b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611f7c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x611f7e: jl 0x611f6f
  if (((int32_t)fa<(int32_t)fb)) goto L_00611f6f;
L_00611f80:;
  // 0x611f80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x611f82: mov ax, word ptr [edi + ebx*2 + 0x11a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ebx*2u+0x11au)))&0xffffu);
L_00611f8a:;
  // 0x611f8a: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x611f8e: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x611f91: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x611f96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x611f97: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x611f99: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x611f9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x611f9e: call 0x6644d0
  esp-=4; W32(esp,0x611fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x611fa3: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x611fa7: mov ecx, dword ptr [edi + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x110u)));
  // 0x611fad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x611fb0: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x611fb2: mov eax, dword ptr [edi + 0x114]
  eax=(uint32_t)(R32((uint32_t)(edi+0x114u)));
  // 0x611fb8: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x611fbc: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611fbe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x611fbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x611fc0: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x611fc2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x611fc4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x611fc5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x611fc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00611fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x611fd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x611fd4: mov eax, dword ptr [eax*4 + 0x7166840]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7166840u)));
  // 0x611fdb: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x611fde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612030: push 0x7175de0
  { uint32_t v=0x7175de0u; esp-=4; W32(esp,v); }
  // 0x612035: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x61203bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61203b: mov eax, dword ptr [0x70e697c]
  eax=(uint32_t)(R32((uint32_t)(0x70e697cu)));
  // 0x612040: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612041: mov dword ptr [0x70e697c], eax
  W32((uint32_t)(0x70e697cu),eax);
  // 0x612046: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612050: mov eax, dword ptr [0x70e697c]
  eax=(uint32_t)(R32((uint32_t)(0x70e697cu)));
  // 0x612055: push 0x7175de0
  { uint32_t v=0x7175de0u; esp-=4; W32(esp,v); }
  // 0x61205a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61205b: mov dword ptr [0x70e697c], eax
  W32((uint32_t)(0x70e697cu),eax);
  // 0x612060: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x612066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612066: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612070: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x612074: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612076: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612077: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x61207du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61207d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61207f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x612081: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612082: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612090: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612091: mov ebx, dword ptr [0x68a1e8]
  ebx=(uint32_t)(R32((uint32_t)(0x68a1e8u)));
  // 0x612097: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612098: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x612099: mov edi, dword ptr [0x68a174]
  edi=(uint32_t)(R32((uint32_t)(0x68a174u)));
  // 0x61209f: mov dword ptr [0x70e6980], 1
  W32((uint32_t)(0x70e6980u),0x1u);
  // 0x6120a9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006120ab:;
  // 0x6120ab: mov eax, dword ptr [0x70e6964]
  eax=(uint32_t)(R32((uint32_t)(0x70e6964u)));
  // 0x6120b0: mov ecx, dword ptr [0x7175dd4]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x6120b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6120b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6120b8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6120bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6120ba: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x6120c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6120c1: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x6120c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6120c3: mov eax, dword ptr [0x70e6980]
  eax=(uint32_t)(R32((uint32_t)(0x70e6980u)));
  // 0x6120c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6120ca: je 0x6120d5
  if ((fr==0)) goto L_006120d5;
  // 0x6120cc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6120cd: cmp esi, 0x2dc6c0
  { uint32_t a=esi, b=0x2dc6c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6120d3: jl 0x6120ab
  if (((int32_t)fa<(int32_t)fb)) goto L_006120ab;
L_006120d5:;
  // 0x6120d5: cmp esi, 0x2dc6c0
  { uint32_t a=esi, b=0x2dc6c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6120db: jne 0x6120ea
  if ((fa!=fb)) goto L_006120ea;
  // 0x6120dd: push 0x722d80
  { uint32_t v=0x722d80u; esp-=4; W32(esp,v); }
  // 0x6120e2: call 0x61b920
  esp-=4; W32(esp,0x6120e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6120e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006120ea:;
  // 0x6120ea: mov eax, dword ptr [0x70e6978]
  eax=(uint32_t)(R32((uint32_t)(0x70e6978u)));
  // 0x6120ef: mov ecx, dword ptr [0x7175dd4]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x6120f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6120f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6120f7: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6120f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6120f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6120fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6120fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6120fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612140: mov eax, dword ptr [0x70e69a4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69a4u)));
  // 0x612145: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612147: jne 0x61219c
  if ((fr!=0)) goto L_0061219c;
  // 0x612149: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x61214a: mov esi, dword ptr [0x68a1e8]
  esi=(uint32_t)(R32((uint32_t)(0x68a1e8u)));
L_00612150:;
  // 0x612150: call 0x612ad0
  esp-=4; W32(esp,0x612155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612155: mov eax, dword ptr [0x70e6988]
  eax=(uint32_t)(R32((uint32_t)(0x70e6988u)));
  // 0x61215a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61215b: mov dword ptr [0x70e6988], eax
  W32((uint32_t)(0x70e6988u),eax);
  // 0x612160: call 0x61b800
  esp-=4; W32(esp,0x612165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612165: call 0x61bd50
  esp-=4; W32(esp,0x61216au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61216a: call 0x61b810
  esp-=4; W32(esp,0x61216fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61216f: mov ecx, dword ptr [0x7175dd4]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x612175: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612176: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612178: mov eax, dword ptr [0x70e6994]
  eax=(uint32_t)(R32((uint32_t)(0x70e6994u)));
  // 0x61217d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61217f: je 0x612192
  if ((fr==0)) goto L_00612192;
  // 0x612181: mov edx, dword ptr [0x70e6998]
  edx=(uint32_t)(R32((uint32_t)(0x70e6998u)));
  // 0x612187: mov eax, dword ptr [0x70e6994]
  eax=(uint32_t)(R32((uint32_t)(0x70e6994u)));
  // 0x61218c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61218d: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x61218fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61218f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00612192:;
  // 0x612192: mov eax, dword ptr [0x70e69a4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69a4u)));
  // 0x612197: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612199: je 0x612150
  if ((fr==0)) goto L_00612150;
  // 0x61219b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0061219c:;
  // 0x61219c: mov dword ptr [0x70e69a8], 1
  W32((uint32_t)(0x70e69a8u),0x1u);
  // 0x6121a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6121a8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006121b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6121b0: mov eax, dword ptr [0x70e69ac]
  eax=(uint32_t)(R32((uint32_t)(0x70e69acu)));
  // 0x6121b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6121b7: jne 0x6121cc
  if ((fr!=0)) goto L_006121cc;
L_006121b9:;
  // 0x6121b9: call 0x612ad0
  esp-=4; W32(esp,0x6121beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6121be: call 0x61bd70
  esp-=4; W32(esp,0x6121c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6121c3: mov eax, dword ptr [0x70e69ac]
  eax=(uint32_t)(R32((uint32_t)(0x70e69acu)));
  // 0x6121c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6121ca: je 0x6121b9
  if ((fr==0)) goto L_006121b9;
L_006121cc:;
  // 0x6121cc: mov dword ptr [0x70e69b0], 1
  W32((uint32_t)(0x70e69b0u),0x1u);
  // 0x6121d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6121d8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006121e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6121e0: mov eax, dword ptr [0x70e69b4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69b4u)));
  // 0x6121e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6121e7: jne 0x612279
  if ((fr!=0)) goto L_00612279;
  // 0x6121ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6121ee: mov ebp, dword ptr [0x68a1ec]
  ebp=(uint32_t)(R32((uint32_t)(0x68a1ecu)));
  // 0x6121f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6121f5: mov esi, dword ptr [0x68a174]
  esi=(uint32_t)(R32((uint32_t)(0x68a174u)));
  // 0x6121fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6121fc: mov edi, 1
  edi=(uint32_t)(0x1u);
L_00612201:;
  // 0x612201: mov eax, dword ptr [0x70e698c]
  eax=(uint32_t)(R32((uint32_t)(0x70e698cu)));
  // 0x612206: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612207: mov dword ptr [0x70e698c], eax
  W32((uint32_t)(0x70e698cu),eax);
  // 0x61220c: call 0x61bd90
  esp-=4; W32(esp,0x612211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612211: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612213: je 0x61221d
  if ((fr==0)) goto L_0061221d;
  // 0x612215: cmp dword ptr [0x70e6980], edi
  { uint32_t a=R32((uint32_t)(0x70e6980u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61221b: jne 0x612262
  if ((fa!=fb)) goto L_00612262;
L_0061221d:;
  // 0x61221d: cmp dword ptr [0x70e6980], edi
  { uint32_t a=R32((uint32_t)(0x70e6980u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612223: jne 0x61223f
  if ((fa!=fb)) goto L_0061223f;
  // 0x612225: mov dword ptr [0x70e6980], 0
  W32((uint32_t)(0x70e6980u),0x0u);
  // 0x61222f: mov ecx, dword ptr [0x70e6978]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6978u)));
  // 0x612235: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61223b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61223c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61223d: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x61223fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0061223f:;
  // 0x61223f: mov eax, dword ptr [0x70e6994]
  eax=(uint32_t)(R32((uint32_t)(0x70e6994u)));
  // 0x612244: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612246: je 0x612259
  if ((fr==0)) goto L_00612259;
  // 0x612248: mov eax, dword ptr [0x70e6998]
  eax=(uint32_t)(R32((uint32_t)(0x70e6998u)));
  // 0x61224d: mov ecx, dword ptr [0x70e6994]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6994u)));
  // 0x612253: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612254: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x612256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612256: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00612259:;
  // 0x612259: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61225f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612260: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x612262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00612262:;
  // 0x612262: mov eax, dword ptr [0x70e69b4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69b4u)));
  // 0x612267: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612269: je 0x612201
  if ((fr==0)) goto L_00612201;
  // 0x61226b: mov dword ptr [0x70e69b8], edi
  W32((uint32_t)(0x70e69b8u),edi);
  // 0x612271: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612272: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612273: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x612274: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612276: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00612279:;
  // 0x612279: mov dword ptr [0x70e69b8], 1
  W32((uint32_t)(0x70e69b8u),0x1u);
  // 0x612283: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612285: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006122d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6122d0: mov eax, dword ptr [0x70e6960]
  eax=(uint32_t)(R32((uint32_t)(0x70e6960u)));
  // 0x6122d5: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6122d7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6122d9: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6122db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006122f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6122f0: mov eax, dword ptr [0x70e6960]
  eax=(uint32_t)(R32((uint32_t)(0x70e6960u)));
  // 0x6122f5: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6122f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6122f9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6122fb: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6122fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6122fe: jne 0x61248b
  if ((fa!=fb)) goto L_0061248b;
  // 0x612304: mov dword ptr [0x70e699c], ebx
  W32((uint32_t)(0x70e699cu),ebx);
  // 0x61230a: mov dword ptr [0x70e69a0], ebx
  W32((uint32_t)(0x70e69a0u),ebx);
  // 0x612310: mov dword ptr [0x70e69a4], ebx
  W32((uint32_t)(0x70e69a4u),ebx);
  // 0x612316: mov dword ptr [0x70e69a8], ebx
  W32((uint32_t)(0x70e69a8u),ebx);
  // 0x61231c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61231d: mov dword ptr [0x70e69b4], ebx
  W32((uint32_t)(0x70e69b4u),ebx);
  // 0x612323: mov dword ptr [0x70e69b8], ebx
  W32((uint32_t)(0x70e69b8u),ebx);
  // 0x612329: push 0x7175de0
  { uint32_t v=0x7175de0u; esp-=4; W32(esp,v); }
  // 0x61232e: mov dword ptr [0x70e6988], ebx
  W32((uint32_t)(0x70e6988u),ebx);
  // 0x612334: call dword ptr [0x68a108]
  esp-=4; W32(esp,0x61233au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InitializeCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61233a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x61233e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61233f: call dword ptr [0x68a194]
  esp-=4; W32(esp,0x612345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceFrequency(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612345: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x612349: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x61234d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x612351: mov dword ptr [0x70e69d8], ecx
  W32((uint32_t)(0x70e69d8u),ecx);
  // 0x612357: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612358: mov dword ptr [0x70e69dc], edx
  W32((uint32_t)(0x70e69dcu),edx);
  // 0x61235e: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x612364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612364: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x612368: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x61236c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61236d: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x612372: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612373: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x612374: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612375: mov dword ptr [0x70e69d0], ecx
  W32((uint32_t)(0x70e69d0u),ecx);
  // 0x61237b: mov dword ptr [0x70e69d4], edx
  W32((uint32_t)(0x70e69d4u),edx);
  // 0x612381: mov dword ptr [0x70e69c8], ebx
  W32((uint32_t)(0x70e69c8u),ebx);
  // 0x612387: mov dword ptr [0x70e69cc], ebx
  W32((uint32_t)(0x70e69ccu),ebx);
  // 0x61238d: call dword ptr [0x68a130]
  esp-=4; W32(esp,0x612393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateEventA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612393: mov dword ptr [0x7175df8], eax
  W32((uint32_t)(0x7175df8u),eax);
  // 0x612398: mov eax, dword ptr [0x70e69e0]
  eax=(uint32_t)(R32((uint32_t)(0x70e69e0u)));
  // 0x61239d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61239f: jne 0x6123bc
  if ((fa!=fb)) goto L_006123bc;
  // 0x6123a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6123a2: call dword ptr [0x68a3c4]
  esp-=4; W32(esp,0x6123a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeBeginPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6123a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6123aa: push 0x612bf0
  { uint32_t v=0x612bf0u; esp-=4; W32(esp,v); }
  // 0x6123af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6123b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6123b1: call dword ptr [0x68a3a0]
  esp-=4; W32(esp,0x6123b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeSetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123b7: mov dword ptr [0x7175dc0], eax
  W32((uint32_t)(0x7175dc0u),eax);
L_006123bc:;
  // 0x6123bc: call 0x61be20
  esp-=4; W32(esp,0x6123c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6123c2: push 0x612030
  { uint32_t v=0x612030u; esp-=4; W32(esp,v); }
  // 0x6123c7: call 0x61bc10
  esp-=4; W32(esp,0x6123ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6123cd: push 0x612050
  { uint32_t v=0x612050u; esp-=4; W32(esp,v); }
  // 0x6123d2: call 0x61bc30
  esp-=4; W32(esp,0x6123d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123d7: push 0x612070
  { uint32_t v=0x612070u; esp-=4; W32(esp,v); }
  // 0x6123dc: call 0x61bea0
  esp-=4; W32(esp,0x6123e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6123e1: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6123e5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6123e8: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6123ea: jne 0x61241e
  if ((fa!=fb)) goto L_0061241e;
  // 0x6123ec: mov dword ptr [0x70e6974], ebx
  W32((uint32_t)(0x70e6974u),ebx);
  // 0x6123f2: mov dword ptr [0x70e6964], 0xf
  W32((uint32_t)(0x70e6964u),0xfu);
  // 0x6123fc: mov dword ptr [0x70e6968], 2
  W32((uint32_t)(0x70e6968u),0x2u);
  // 0x612406: mov dword ptr [0x70e696c], edi
  W32((uint32_t)(0x70e696cu),edi);
  // 0x61240c: mov dword ptr [0x70e6970], edi
  W32((uint32_t)(0x70e6970u),edi);
  // 0x612412: mov dword ptr [0x70e6978], 0xfffffffe
  W32((uint32_t)(0x70e6978u),0xfffffffeu);
  // 0x61241c: jmp 0x61242a
  goto L_0061242a;
L_0061241e:;
  // 0x61241e: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x612423: mov edi, 0x70e6964
  edi=(uint32_t)(0x70e6964u);
  // 0x612428: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0061242a:;
  // 0x61242a: call 0x6126c0
  esp-=4; W32(esp,0x61242fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006126c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61242f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612431: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612432: jge 0x612443
  if ((!((fr>>31)&1u))) goto L_00612443;
  // 0x612434: call 0x612800
  esp-=4; W32(esp,0x612439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612439: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61243a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x61243b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61243e: jmp 0x61be40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be40(c); return;
L_00612443:;
  // 0x612443: call 0x6129b0
  esp-=4; W32(esp,0x612448u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006129b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612448: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61244a: jge 0x61245b
  if ((!((fr>>31)&1u))) goto L_0061245b;
  // 0x61244c: call 0x612800
  esp-=4; W32(esp,0x612451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612452: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x612453: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612456: jmp 0x61be40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be40(c); return;
L_0061245b:;
  // 0x61245b: mov eax, dword ptr [0x7175e00]
  eax=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x612460: mov esi, dword ptr [0x68a1e8]
  esi=(uint32_t)(R32((uint32_t)(0x68a1e8u)));
  // 0x612466: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612467: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612469: mov ecx, dword ptr [0x7175dc8]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x61246f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612470: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612472: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x612478: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612479: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x61247bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61247b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61247c: push 0x612090
  { uint32_t v=0x612090u; esp-=4; W32(esp,v); }
  // 0x612481: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x612483: call 0x61bba0
  esp-=4; W32(esp,0x612488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612488: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0061248b:;
  // 0x61248b: mov eax, dword ptr [0x70e6960]
  eax=(uint32_t)(R32((uint32_t)(0x70e6960u)));
  // 0x612490: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612491: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612492: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x612493: mov dword ptr [0x70e6960], eax
  W32((uint32_t)(0x70e6960u),eax);
  // 0x612498: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61249b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006124a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6124a0: mov eax, dword ptr [0x70e6960]
  eax=(uint32_t)(R32((uint32_t)(0x70e6960u)));
  // 0x6124a5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6124a6: mov dword ptr [0x70e6960], eax
  W32((uint32_t)(0x70e6960u),eax);
  // 0x6124ab: jne 0x6124f9
  if (!zf) goto L_006124f9;
  // 0x6124ad: call 0x612800
  esp-=4; W32(esp,0x6124b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6124b2: mov dword ptr [0x70e69bc], 1
  W32((uint32_t)(0x70e69bcu),0x1u);
  // 0x6124bc: mov eax, dword ptr [0x7175df8]
  eax=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x6124c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6124c3: je 0x6124e9
  if ((fr==0)) goto L_006124e9;
  // 0x6124c5: mov ecx, dword ptr [0x7175df8]
  ecx=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x6124cb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6124cc: call dword ptr [0x68a1f0]
  esp-=4; W32(esp,0x6124d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_PulseEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6124d2: mov edx, dword ptr [0x7175df8]
  edx=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x6124d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6124d9: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x6124dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6124df: mov dword ptr [0x7175df8], 0
  W32((uint32_t)(0x7175df8u),0x0u);
L_006124e9:;
  // 0x6124e9: call 0x61be40
  esp-=4; W32(esp,0x6124eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6124ee: push 0x7175de0
  { uint32_t v=0x7175de0u; esp-=4; W32(esp,v); }
  // 0x6124f3: call dword ptr [0x68a10c]
  esp-=4; W32(esp,0x6124f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_DeleteCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006124f9:;
  // 0x6124f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006126c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6126c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6126c1: push 0x7175dcc
  { uint32_t v=0x7175dccu; esp-=4; W32(esp,v); }
  // 0x6126c6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6126c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6126ca: push 0x612140
  { uint32_t v=0x612140u; esp-=4; W32(esp,v); }
  // 0x6126cf: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x6126d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6126d6: call 0x66513b
  esp-=4; W32(esp,0x6126dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066513b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6126db: mov dword ptr [0x7175e00], eax
  W32((uint32_t)(0x7175e00u),eax);
  // 0x6126e0: mov eax, dword ptr [0x7175e00]
  eax=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x6126e5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6126e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6126ea: jne 0x6126fe
  if ((fr!=0)) goto L_006126fe;
  // 0x6126ec: push 0x722ee0
  { uint32_t v=0x722ee0u; esp-=4; W32(esp,v); }
  // 0x6126f1: call 0x61b920
  esp-=4; W32(esp,0x6126f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6126f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6126f9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6126fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6126fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006126fe:;
  // 0x6126fe: push 0x7175dc4
  { uint32_t v=0x7175dc4u; esp-=4; W32(esp,v); }
  // 0x612703: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x612705: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612707: push 0x6121b0
  { uint32_t v=0x6121b0u; esp-=4; W32(esp,v); }
  // 0x61270c: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x612711: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612713: call 0x66513b
  esp-=4; W32(esp,0x612718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066513b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612718: mov dword ptr [0x7175dc8], eax
  W32((uint32_t)(0x7175dc8u),eax);
  // 0x61271d: mov eax, dword ptr [0x7175dc8]
  eax=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x612722: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612725: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612727: jne 0x61273b
  if ((fr!=0)) goto L_0061273b;
  // 0x612729: push 0x722e98
  { uint32_t v=0x722e98u; esp-=4; W32(esp,v); }
  // 0x61272e: call 0x61b920
  esp-=4; W32(esp,0x612733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612733: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612736: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612739: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61273a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061273b:;
  // 0x61273b: push 0x7175e04
  { uint32_t v=0x7175e04u; esp-=4; W32(esp,v); }
  // 0x612740: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x612742: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612744: push 0x6121e0
  { uint32_t v=0x6121e0u; esp-=4; W32(esp,v); }
  // 0x612749: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x61274e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612750: call 0x66513b
  esp-=4; W32(esp,0x612755u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066513b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612755: mov dword ptr [0x7175dd4], eax
  W32((uint32_t)(0x7175dd4u),eax);
  // 0x61275a: mov eax, dword ptr [0x7175dd4]
  eax=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61275f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612762: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612764: jne 0x612778
  if ((fr!=0)) goto L_00612778;
  // 0x612766: push 0x722e50
  { uint32_t v=0x722e50u; esp-=4; W32(esp,v); }
  // 0x61276b: call 0x61b920
  esp-=4; W32(esp,0x612770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612770: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612773: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612776: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00612778:;
  // 0x612778: call dword ptr [0x68a17c]
  esp-=4; W32(esp,0x61277eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThread(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61277e: mov dword ptr [0x7175dd0], eax
  W32((uint32_t)(0x7175dd0u),eax);
  // 0x612783: mov eax, dword ptr [0x7175dd0]
  eax=(uint32_t)(R32((uint32_t)(0x7175dd0u)));
  // 0x612788: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61278a: jne 0x61279e
  if ((fr!=0)) goto L_0061279e;
  // 0x61278c: push 0x722e08
  { uint32_t v=0x722e08u; esp-=4; W32(esp,v); }
  // 0x612791: call 0x61b920
  esp-=4; W32(esp,0x612796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612796: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612799: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61279c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x61279d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0061279e:;
  // 0x61279e: mov eax, dword ptr [0x7175e00]
  eax=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x6127a3: mov esi, dword ptr [0x68a1f4]
  esi=(uint32_t)(R32((uint32_t)(0x68a1f4u)));
  // 0x6127a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6127ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6127ac: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6127aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6127ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6127b0: je 0x6127de
  if ((fr==0)) goto L_006127de;
  // 0x6127b2: mov ecx, dword ptr [0x7175dc8]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x6127b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6127ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6127bb: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6127bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6127bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6127bf: je 0x6127de
  if ((fr==0)) goto L_006127de;
  // 0x6127c1: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x6127c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6127c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6127ca: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6127ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6127cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6127ce: je 0x6127de
  if ((fr==0)) goto L_006127de;
  // 0x6127d0: mov eax, dword ptr [0x7175dd0]
  eax=(uint32_t)(R32((uint32_t)(0x7175dd0u)));
  // 0x6127d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6127d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6127d8: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6127dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6127da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6127dc: jne 0x6127f0
  if ((fr!=0)) goto L_006127f0;
L_006127de:;
  // 0x6127de: push 0x722db8
  { uint32_t v=0x722db8u; esp-=4; W32(esp,v); }
  // 0x6127e3: call 0x61b920
  esp-=4; W32(esp,0x6127e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6127e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6127eb: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6127ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6127ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006127f0:;
  // 0x6127f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6127f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6127f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612800: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612803: mov ecx, dword ptr [0x7175e00]
  ecx=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x612809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x61280a: mov ebx, dword ptr [0x68a0f8]
  ebx=(uint32_t)(R32((uint32_t)(0x68a0f8u)));
  // 0x612810: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x612811: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612813: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612814: mov esi, dword ptr [0x68a174]
  esi=(uint32_t)(R32((uint32_t)(0x68a174u)));
  // 0x61281a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x61281b: mov edi, dword ptr [0x68a1e8]
  edi=(uint32_t)(R32((uint32_t)(0x68a1e8u)));
  // 0x612821: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612823: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x612827: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x61282c: je 0x6128a4
  if ((fa==fb)) goto L_006128a4;
  // 0x61282e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_00612832:;
  // 0x612832: mov dword ptr [0x70e69a4], ebp
  W32((uint32_t)(0x70e69a4u),ebp);
  // 0x612838: mov eax, dword ptr [0x7175e00]
  eax=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x61283d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x61283f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612840: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612842u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612842: mov ecx, dword ptr [0x7175e00]
  ecx=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x612848: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612849: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x61284bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x61284b: mov edx, dword ptr [0x7175e00]
  edx=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x612851: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x612856: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612857: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x612859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612859: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61285e: jne 0x61286e
  if ((fa!=fb)) goto L_0061286e;
  // 0x612860: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x612864: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612865: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612868: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x61286c: jl 0x612832
  if (((int32_t)fa<(int32_t)fb)) goto L_00612832;
L_0061286e:;
  // 0x61286e: cmp dword ptr [esp + 0x10], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612873: jne 0x61288a
  if ((fa!=fb)) goto L_0061288a;
  // 0x612875: push 0x722f88
  { uint32_t v=0x722f88u; esp-=4; W32(esp,v); }
  // 0x61287a: call 0x61b920
  esp-=4; W32(esp,0x61287fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61287f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612882: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
L_0061288a:;
  // 0x61288a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61288c: mov dword ptr [0x70e69a8], eax
  W32((uint32_t)(0x70e69a8u),eax);
  // 0x612891: mov dword ptr [0x70e69a4], eax
  W32((uint32_t)(0x70e69a4u),eax);
  // 0x612896: mov eax, dword ptr [0x7175e00]
  eax=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x61289b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x61289c: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x6128a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6128a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006128a4:;
  // 0x6128a4: cmp dword ptr [0x7175dc8], eax
  { uint32_t a=R32((uint32_t)(0x7175dc8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6128aa: je 0x612924
  if ((fa==fb)) goto L_00612924;
  // 0x6128ac: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_006128b0:;
  // 0x6128b0: mov dword ptr [0x70e69ac], ebp
  W32((uint32_t)(0x70e69acu),ebp);
  // 0x6128b6: mov ecx, dword ptr [0x7175dc8]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x6128bc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6128be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6128bf: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6128c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6128c1: mov edx, dword ptr [0x7175dc8]
  edx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x6128c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6128c8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6128cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6128ca: mov eax, dword ptr [0x7175dc8]
  eax=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x6128cf: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x6128d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6128d5: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x6128d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6128d7: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6128dc: jne 0x6128ec
  if ((fa!=fb)) goto L_006128ec;
  // 0x6128de: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6128e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6128e3: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6128e6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6128ea: jl 0x6128b0
  if (((int32_t)fa<(int32_t)fb)) goto L_006128b0;
L_006128ec:;
  // 0x6128ec: cmp dword ptr [esp + 0x10], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6128f1: jne 0x612909
  if ((fa!=fb)) goto L_00612909;
  // 0x6128f3: push 0x722f58
  { uint32_t v=0x722f58u; esp-=4; W32(esp,v); }
  // 0x6128f8: call 0x61b920
  esp-=4; W32(esp,0x6128fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6128fd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x612901: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612904: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612905: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00612909:;
  // 0x612909: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61290b: mov dword ptr [0x70e69b0], eax
  W32((uint32_t)(0x70e69b0u),eax);
  // 0x612910: mov dword ptr [0x70e69ac], eax
  W32((uint32_t)(0x70e69acu),eax);
  // 0x612915: mov ecx, dword ptr [0x7175dc8]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x61291b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x61291c: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x612922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612922: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00612924:;
  // 0x612924: cmp dword ptr [0x7175dd4], eax
  { uint32_t a=R32((uint32_t)(0x7175dd4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61292a: je 0x6129a2
  if ((fa==fb)) goto L_006129a2;
  // 0x61292c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_00612930:;
  // 0x612930: mov dword ptr [0x70e69b4], ebp
  W32((uint32_t)(0x70e69b4u),ebp);
  // 0x612936: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61293c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x61293e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61293f: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612941u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612941: mov eax, dword ptr [0x7175dd4]
  eax=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x612946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612947: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x612949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612949: mov ecx, dword ptr [0x7175dd4]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61294f: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x612954: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612955: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x612957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612957: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61295c: jne 0x61296c
  if ((fa!=fb)) goto L_0061296c;
  // 0x61295e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x612962: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612963: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612966: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x61296a: jl 0x612930
  if (((int32_t)fa<(int32_t)fb)) goto L_00612930;
L_0061296c:;
  // 0x61296c: cmp dword ptr [esp + 0x10], 0x1e
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612971: jne 0x612989
  if ((fa!=fb)) goto L_00612989;
  // 0x612973: push 0x722f24
  { uint32_t v=0x722f24u; esp-=4; W32(esp,v); }
  // 0x612978: call 0x61b920
  esp-=4; W32(esp,0x61297du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61297d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x612981: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612984: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612985: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00612989:;
  // 0x612989: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x61298b: mov dword ptr [0x70e69b8], eax
  W32((uint32_t)(0x70e69b8u),eax);
  // 0x612990: mov dword ptr [0x70e69b4], eax
  W32((uint32_t)(0x70e69b4u),eax);
  // 0x612995: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x61299b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x61299c: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x6129a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006129a2:;
  // 0x6129a2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6129a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6129a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6129a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6129a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6129aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6129ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006129b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6129b0: mov eax, dword ptr [0x70e696c]
  eax=(uint32_t)(R32((uint32_t)(0x70e696cu)));
  // 0x6129b5: mov ecx, dword ptr [0x7175e00]
  ecx=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x6129bb: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6129c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6129c2: mov esi, dword ptr [0x68a174]
  esi=(uint32_t)(R32((uint32_t)(0x68a174u)));
  // 0x6129c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6129c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6129ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6129cb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6129cd: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6129cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6129cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6129d1: jne 0x6129e3
  if ((fr!=0)) goto L_006129e3;
  // 0x6129d3: push 0x723190
  { uint32_t v=0x723190u; esp-=4; W32(esp,v); }
  // 0x6129d8: call 0x61b920
  esp-=4; W32(esp,0x6129ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6129dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6129e0: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006129e3:;
  // 0x6129e3: mov edx, dword ptr [0x70e6970]
  edx=(uint32_t)(R32((uint32_t)(0x70e6970u)));
  // 0x6129e9: mov eax, dword ptr [0x7175dc8]
  eax=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x6129ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6129ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6129f0: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x6129f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6129f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6129f4: jne 0x612a04
  if ((fr!=0)) goto L_00612a04;
  // 0x6129f6: push 0x723148
  { uint32_t v=0x723148u; esp-=4; W32(esp,v); }
  // 0x6129fb: call 0x61b920
  esp-=4; W32(esp,0x612a00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a00: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612a03: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612a04:;
  // 0x612a04: mov ecx, dword ptr [0x70e6978]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6978u)));
  // 0x612a0a: mov edx, dword ptr [0x7175dd4]
  edx=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x612a10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612a11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612a12: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612a14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612a16: jne 0x612a26
  if ((fr!=0)) goto L_00612a26;
  // 0x612a18: push 0x723100
  { uint32_t v=0x723100u; esp-=4; W32(esp,v); }
  // 0x612a1d: call 0x61b920
  esp-=4; W32(esp,0x612a22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612a25: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612a26:;
  // 0x612a26: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x612a2a: mov dword ptr [esp + 8], 0x94
  W32((uint32_t)(esp+0x8u),0x94u);
  // 0x612a32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612a33: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x612a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a39: cmp dword ptr [esp + 0x18], 2
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612a3e: jne 0x612ab9
  if ((fa!=fb)) goto L_00612ab9;
  // 0x612a40: mov ecx, dword ptr [0x7175e00]
  ecx=(uint32_t)(R32((uint32_t)(0x7175e00u)));
  // 0x612a46: mov esi, dword ptr [0x68a1f8]
  esi=(uint32_t)(R32((uint32_t)(0x68a1f8u)));
  // 0x612a4c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612a4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612a4f: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612a51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612a51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612a53: jne 0x612a63
  if ((fr!=0)) goto L_00612a63;
  // 0x612a55: push 0x7230b0
  { uint32_t v=0x7230b0u; esp-=4; W32(esp,v); }
  // 0x612a5a: call 0x61b920
  esp-=4; W32(esp,0x612a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612a62: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612a63:;
  // 0x612a63: mov edx, dword ptr [0x7175dc8]
  edx=(uint32_t)(R32((uint32_t)(0x7175dc8u)));
  // 0x612a69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612a6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612a6c: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612a6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612a70: jne 0x612a80
  if ((fr!=0)) goto L_00612a80;
  // 0x612a72: push 0x723060
  { uint32_t v=0x723060u; esp-=4; W32(esp,v); }
  // 0x612a77: call 0x61b920
  esp-=4; W32(esp,0x612a7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612a7f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612a80:;
  // 0x612a80: mov eax, dword ptr [0x7175dd4]
  eax=(uint32_t)(R32((uint32_t)(0x7175dd4u)));
  // 0x612a85: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612a87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612a88: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612a8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612a8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612a8c: jne 0x612a9c
  if ((fr!=0)) goto L_00612a9c;
  // 0x612a8e: push 0x723010
  { uint32_t v=0x723010u; esp-=4; W32(esp,v); }
  // 0x612a93: call 0x61b920
  esp-=4; W32(esp,0x612a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612a98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612a9b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612a9c:;
  // 0x612a9c: mov ecx, dword ptr [0x7175dd0]
  ecx=(uint32_t)(R32((uint32_t)(0x7175dd0u)));
  // 0x612aa2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612aa4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612aa5: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x612aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612aa7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612aa9: jne 0x612ab9
  if ((fr!=0)) goto L_00612ab9;
  // 0x612aab: push 0x722fc0
  { uint32_t v=0x722fc0u; esp-=4; W32(esp,v); }
  // 0x612ab0: call 0x61b920
  esp-=4; W32(esp,0x612ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061b920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612ab5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612ab8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00612ab9:;
  // 0x612ab9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x612abb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612abc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612abd: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612ac3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612ad0: mov eax, dword ptr [0x7175df8]
  eax=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x612ad5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612ad7: je 0x612ae7
  if ((fr==0)) goto L_00612ae7;
  // 0x612ad9: mov eax, dword ptr [0x7175df8]
  eax=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x612ade: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x612ae0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612ae1: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x612ae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00612ae7:;
  // 0x612ae7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612bf0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612bf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612bf4: mov ebx, dword ptr [0x722d7c]
  ebx=(uint32_t)(R32((uint32_t)(0x722d7cu)));
  // 0x612bfa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x612bfb: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x612bff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612c00: mov esi, dword ptr [0x70e69ec]
  esi=(uint32_t)(R32((uint32_t)(0x70e69ecu)));
  // 0x612c06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612c07: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x612c0b: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x612c11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612c11: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x612c15: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x612c19: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x612c1d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612c1f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x612c23: je 0x612dad
  if ((fr==0)) goto L_00612dad;
  // 0x612c29: mov edx, dword ptr [0x70e69f0]
  edx=(uint32_t)(R32((uint32_t)(0x70e69f0u)));
  // 0x612c2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x612c30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612c31: call 0x612f50
  esp-=4; W32(esp,0x612c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612c36: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612c39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612c3b: je 0x612d19
  if ((fr==0)) goto L_00612d19;
  // 0x612c41: mov eax, dword ptr [0x70e69e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69e4u)));
  // 0x612c46: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612c48: je 0x612d0a
  if ((fr==0)) goto L_00612d0a;
  // 0x612c4e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x612c50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612c50: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x612c54: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x612c58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612c59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612c5a: call 0x612fa0
  esp-=4; W32(esp,0x612c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612c5f: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x612c63: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612c66: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612c68: jbe 0x612c70
  if ((fa<=fb)) goto L_00612c70;
  // 0x612c6a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x612c6c: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00612c70:;
  // 0x612c70: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612c72: je 0x612d0a
  if ((fr==0)) goto L_00612d0a;
  // 0x612c78: mov eax, 0x5f5e100
  eax=(uint32_t)(0x5f5e100u);
  // 0x612c7d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x612c7f: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x612c7fu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x612c81: lea ecx, [esi + 0x32]
  ecx=(uint32_t)((uint32_t)(esi+0x32u));
  // 0x612c84: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x612c86: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x612c89: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x612c89u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x612c8b: mov ecx, dword ptr [0x70e69e8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69e8u)));
  // 0x612c91: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x612c94: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x612c97: lea edx, [ecx + ecx*4]
  edx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x612c9a: mov ecx, dword ptr [0x70e69dc]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69dcu)));
  // 0x612ca0: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x612ca3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612ca4: mov ecx, dword ptr [0x70e69d8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69d8u)));
  // 0x612caa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612cab: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x612cad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x612cae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612caf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612cb0: call 0x662ec0
  esp-=4; W32(esp,0x612cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612cb5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x612cb7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612cb8: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x612cbd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612cbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612cbf: call 0x662d00
  esp-=4; W32(esp,0x612cc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612cc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612cc5: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x612cca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612ccb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612ccc: call 0x662d00
  esp-=4; W32(esp,0x612cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612cd1: mov ecx, dword ptr [0x70e69e8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69e8u)));
  // 0x612cd7: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x612cd9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x612cdd: mov dword ptr [0x70e69d0], ebp
  W32((uint32_t)(0x70e69d0u),ebp);
  // 0x612ce3: sbb eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x612ce5: mov dword ptr [0x70e69d4], eax
  W32((uint32_t)(0x70e69d4u),eax);
  // 0x612cea: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x612cef: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612cf1: jg 0x612cfe
  if (((int32_t)fa>(int32_t)fb)) goto L_00612cfe;
  // 0x612cf3: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x612cf5: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612cf7: mov dword ptr [0x70e69c8], eax
  W32((uint32_t)(0x70e69c8u),eax);
  // 0x612cfc: ja 0x612d04
  if ((fa>fb)) goto L_00612d04;
L_00612cfe:;
  // 0x612cfe: mov dword ptr [0x70e69c8], ebx
  W32((uint32_t)(0x70e69c8u),ebx);
L_00612d04:;
  // 0x612d04: mov dword ptr [0x70e69cc], ebx
  W32((uint32_t)(0x70e69ccu),ebx);
L_00612d0a:;
  // 0x612d0a: mov ecx, dword ptr [0x70e69f0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69f0u)));
  // 0x612d10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612d11: call 0x612f90
  esp-=4; W32(esp,0x612d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00612d19:;
  // 0x612d19: mov ebp, dword ptr [0x70e69dc]
  ebp=(uint32_t)(R32((uint32_t)(0x70e69dcu)));
  // 0x612d1f: mov ebx, dword ptr [0x70e69cc]
  ebx=(uint32_t)(R32((uint32_t)(0x70e69ccu)));
  // 0x612d25: mov edi, dword ptr [0x70e69c8]
  edi=(uint32_t)(R32((uint32_t)(0x70e69c8u)));
L_00612d2b:;
  // 0x612d2b: mov esi, dword ptr [0x70e69d8]
  esi=(uint32_t)(R32((uint32_t)(0x70e69d8u)));
  // 0x612d31: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x612d34: adc ebx, 0
  { uint32_t a=ebx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x612d37: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x612d38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612d39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x612d3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x612d3b: call 0x662ec0
  esp-=4; W32(esp,0x612d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612d42: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x612d44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612d45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612d46: call 0x662ec0
  esp-=4; W32(esp,0x612d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d4b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x612d4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612d4e: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x612d52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x612d53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612d54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612d55: call 0x662d00
  esp-=4; W32(esp,0x612d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d5a: mov ecx, dword ptr [0x70e69d0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69d0u)));
  // 0x612d60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612d62: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x612d64: mov ecx, dword ptr [0x70e69d4]
  ecx=(uint32_t)(R32((uint32_t)(0x70e69d4u)));
  // 0x612d6a: adc edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x612d6c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x612d70: mov dword ptr [0x70e69c0], eax
  W32((uint32_t)(0x70e69c0u),eax);
  // 0x612d75: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x612d77: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x612d7b: mov dword ptr [0x70e69c4], edx
  W32((uint32_t)(0x70e69c4u),edx);
  // 0x612d81: sbb edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x612d83: push 0x3e8
  { uint32_t v=0x3e8u; esp-=4; W32(esp,v); }
  // 0x612d88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612d89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612d8a: call 0x662ec0
  esp-=4; W32(esp,0x612d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d8f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x612d90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612d91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612d92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612d93: call 0x662d00
  esp-=4; W32(esp,0x612d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612d98: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x612d9a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612d9c: jle 0x612d2b
  if (((fr==0||((fr>>31)&1u)))) goto L_00612d2b;
  // 0x612d9e: mov dword ptr [0x70e69c8], edi
  W32((uint32_t)(0x70e69c8u),edi);
  // 0x612da4: mov dword ptr [0x70e69cc], ebx
  W32((uint32_t)(0x70e69ccu),ebx);
  // 0x612daa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612dab: jmp 0x612db2
  goto L_00612db2;
L_00612dad:;
  // 0x612dad: mov esi, 0x10
  esi=(uint32_t)(0x10u);
L_00612db2:;
  // 0x612db2: mov edx, dword ptr [0x7175dc0]
  edx=(uint32_t)(R32((uint32_t)(0x7175dc0u)));
  // 0x612db8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x612db9: call dword ptr [0x68a394]
  esp-=4; W32(esp,0x612dbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeKillEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612dbf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612dc1: call dword ptr [0x68a398]
  esp-=4; W32(esp,0x612dc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeEndPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612dc7: mov eax, dword ptr [0x70e69bc]
  eax=(uint32_t)(R32((uint32_t)(0x70e69bcu)));
  // 0x612dcc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612dce: jne 0x612e0f
  if ((fr!=0)) goto L_00612e0f;
  // 0x612dd0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612dd2: call dword ptr [0x68a3c4]
  esp-=4; W32(esp,0x612dd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeBeginPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612dd8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612dda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612ddc: push 0x612bf0
  { uint32_t v=0x612bf0u; esp-=4; W32(esp,v); }
  // 0x612de1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x612de3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612de4: call dword ptr [0x68a3a0]
  esp-=4; W32(esp,0x612deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeSetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612dea: mov dword ptr [0x7175dc0], eax
  W32((uint32_t)(0x7175dc0u),eax);
  // 0x612def: mov eax, dword ptr [0x7175df8]
  eax=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x612df4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612df6: je 0x612e19
  if ((fr==0)) goto L_00612e19;
  // 0x612df8: mov eax, dword ptr [0x7175df8]
  eax=(uint32_t)(R32((uint32_t)(0x7175df8u)));
  // 0x612dfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612dfe: call dword ptr [0x68a1f0]
  esp-=4; W32(esp,0x612e04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_PulseEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612e04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612e05: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x612e06: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612e08: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x612e09: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612e0c: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00612e0f:;
  // 0x612e0f: mov dword ptr [0x70e69bc], 0
  W32((uint32_t)(0x70e69bcu),0x0u);
L_00612e19:;
  // 0x612e19: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612e1a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x612e1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612e1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x612e1e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612e21: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612f50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x612f51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x612f52: mov edi, dword ptr [0x68a064]
  edi=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x612f58: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00612f5a:;
  // 0x612f5a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x612f5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x612f5f: call 0x61be70
  esp-=4; W32(esp,0x612f64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x612f64: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x612f67: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612f6a: je 0x612f7e
  if ((fa==fb)) goto L_00612f7e;
  // 0x612f6c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x612f6e: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x612f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x612f70: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x612f71: cmp esi, 0x3e8
  { uint32_t a=esi, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612f77: jl 0x612f5a
  if (((int32_t)fa<(int32_t)fb)) goto L_00612f5a;
  // 0x612f79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612f7a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x612f7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612f7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00612f7e:;
  // 0x612f7e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x612f7f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x612f84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x612f85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612f90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00612fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x612fa0: mov eax, dword ptr [0x70e69f4]
  eax=(uint32_t)(R32((uint32_t)(0x70e69f4u)));
  // 0x612fa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612fa7: je 0x612fde
  if ((fr==0)) goto L_00612fde;
  // 0x612fa9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x612fad: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x612fb1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x612fb3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612fb5: jae 0x612fde
  if ((fa>=fb)) goto L_00612fde;
  // 0x612fb7: mov edx, dword ptr [0x70e69f4]
  edx=(uint32_t)(R32((uint32_t)(0x70e69f4u)));
  // 0x612fbd: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x612fbf: jge 0x612fd4
  if ((!((fr>>31)&1u))) goto L_00612fd4;
  // 0x612fc1: mov edx, dword ptr [0x70e69f4]
  edx=(uint32_t)(R32((uint32_t)(0x70e69f4u)));
  // 0x612fc7: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x612fc9: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x612fcb: jae 0x612fd4
  if ((fa>=fb)) goto L_00612fd4;
  // 0x612fcd: mov dword ptr [ecx], 0xffffffff
  W32((uint32_t)(ecx),0xffffffffu);
  // 0x612fd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00612fd4:;
  // 0x612fd4: mov edx, dword ptr [0x70e69f4]
  edx=(uint32_t)(R32((uint32_t)(0x70e69f4u)));
  // 0x612fda: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x612fdc: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00612fde:;
  // 0x612fde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613340: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x613344: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x613345: call 0x613e20
  esp-=4; W32(esp,0x61334au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61334a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x61334b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613350: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x613354: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x613355: call 0x613e20
  esp-=4; W32(esp,0x61335au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61335a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x61335b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613370: call 0x60ed80
  esp-=4; W32(esp,0x613375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ed80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613375: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x613377: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613380: call 0x61bfe0
  esp-=4; W32(esp,0x613385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613385: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x613387: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613390: mov eax, dword ptr [0x69a000]
  eax=(uint32_t)(R32((uint32_t)(0x69a000u)));
  // 0x613395: mov eax, dword ptr [0x70e6a18]
  eax=(uint32_t)(R32((uint32_t)(0x70e6a18u)));
  // 0x61339a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61339c: jne 0x613477
  if ((fr!=0)) goto L_00613477;
  // 0x6133a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6133a3: call 0x6164d0
  esp-=4; W32(esp,0x6133a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133a8: call 0x6164e0
  esp-=4; W32(esp,0x6133adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133ad: call 0x61c1b0
  esp-=4; W32(esp,0x6133b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133b2: call 0x615ee0
  esp-=4; W32(esp,0x6133b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133b7: call 0x61a090
  esp-=4; W32(esp,0x6133bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133bc: call 0x613dc0
  esp-=4; W32(esp,0x6133c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133c1: call 0x615350
  esp-=4; W32(esp,0x6133c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133c6: call 0x6147a0
  esp-=4; W32(esp,0x6133cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006147a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133cb: call 0x61bee0
  esp-=4; W32(esp,0x6133d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133d0: call 0x614560
  esp-=4; W32(esp,0x6133d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133d5: call 0x61c0f0
  esp-=4; W32(esp,0x6133dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133da: call 0x61be20
  esp-=4; W32(esp,0x6133dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6133e1: push 0x613340
  { uint32_t v=0x613340u; esp-=4; W32(esp,v); }
  // 0x6133e6: call 0x614580
  esp-=4; W32(esp,0x6133ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6133ed: push 0x613350
  { uint32_t v=0x613350u; esp-=4; W32(esp,v); }
  // 0x6133f2: call 0x61c060
  esp-=4; W32(esp,0x6133f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6133f7: mov ecx, 0x300
  ecx=(uint32_t)(0x300u);
  // 0x6133fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6133fe: mov edi, 0x71751c0
  edi=(uint32_t)(0x71751c0u);
  // 0x613403: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x613406: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x613408: call 0x6122d0
  esp-=4; W32(esp,0x61340du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006122d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61340d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x613410: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x613411: jne 0x613452
  if ((fa!=fb)) goto L_00613452;
  // 0x613413: cmp dword ptr [0x7231e8], 1
  { uint32_t a=R32((uint32_t)(0x7231e8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x61341a: jne 0x613452
  if ((fa!=fb)) goto L_00613452;
  // 0x61341c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61341e: push 0x613370
  { uint32_t v=0x613370u; esp-=4; W32(esp,v); }
  // 0x613423: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x613425: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x613427: call 0x61bb20
  esp-=4; W32(esp,0x61342cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61342c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61342e: push 0x613380
  { uint32_t v=0x613380u; esp-=4; W32(esp,v); }
  // 0x613433: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x613435: call 0x61ba70
  esp-=4; W32(esp,0x61343au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61343a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x61343c: push 0x613480
  { uint32_t v=0x613480u; esp-=4; W32(esp,v); }
  // 0x613441: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x613443: mov dword ptr [0x70e6a24], eax
  W32((uint32_t)(0x70e6a24u),eax);
  // 0x613448: call 0x61ba70
  esp-=4; W32(esp,0x61344du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61344d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x613450: jmp 0x613463
  goto L_00613463;
L_00613452:;
  // 0x613452: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613454: push 0x613490
  { uint32_t v=0x613490u; esp-=4; W32(esp,v); }
  // 0x613459: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x61345b: call 0x61ba70
  esp-=4; W32(esp,0x613460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613460: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00613463:;
  // 0x613463: mov dword ptr [0x70e6a20], eax
  W32((uint32_t)(0x70e6a20u),eax);
  // 0x613468: mov dword ptr [0x70e6a28], 0
  W32((uint32_t)(0x70e6a28u),0x0u);
  // 0x613472: call 0x6164f0
  esp-=4; W32(esp,0x613477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00613477:;
  // 0x613477: inc dword ptr [0x70e6a18]
  { uint32_t r=(R32((uint32_t)(0x70e6a18u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e6a18u),r); }
  // 0x61347d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613480: call 0x6142b0
  esp-=4; W32(esp,0x613485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006142b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613485: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x613487: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613490: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613492: call 0x613370
  esp-=4; W32(esp,0x613497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613497: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613499: call 0x613380
  esp-=4; W32(esp,0x61349eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61349e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6134a0: call 0x613480
  esp-=4; W32(esp,0x6134a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6134a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6134aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006134c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6134c0: mov eax, dword ptr [0x70e6a18]
  eax=(uint32_t)(R32((uint32_t)(0x70e6a18u)));
  // 0x6134c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6134c6: mov dword ptr [0x70e6a18], eax
  W32((uint32_t)(0x70e6a18u),eax);
  // 0x6134cb: jne 0x613530
  if (!zf) goto L_00613530;
  // 0x6134cd: call 0x614570
  esp-=4; W32(esp,0x6134d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00614570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134d2: call 0x61bf60
  esp-=4; W32(esp,0x6134d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bf60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134d7: call 0x615380
  esp-=4; W32(esp,0x6134dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134dc: call 0x61c150
  esp-=4; W32(esp,0x6134e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134e1: call 0x6164e0
  esp-=4; W32(esp,0x6134e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134e6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6134e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6134ea: call 0x61bad0
  esp-=4; W32(esp,0x6134efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134ef: mov eax, dword ptr [0x70e6a24]
  eax=(uint32_t)(R32((uint32_t)(0x70e6a24u)));
  // 0x6134f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6134f5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6134f7: call 0x61bad0
  esp-=4; W32(esp,0x6134fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6134fc: mov ecx, dword ptr [0x70e6a20]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6a20u)));
  // 0x613502: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x613503: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x613505: call 0x61bad0
  esp-=4; W32(esp,0x61350au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61350a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x61350d: call 0x61be40
  esp-=4; W32(esp,0x613512u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061be40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613512: call 0x6147c0
  esp-=4; W32(esp,0x613517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006147c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613517: call 0x613de0
  esp-=4; W32(esp,0x61351cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61351c: call 0x61a0b0
  esp-=4; W32(esp,0x613521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061a0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613521: call 0x615f10
  esp-=4; W32(esp,0x613526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00615f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613526: call 0x61c1d0
  esp-=4; W32(esp,0x61352bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61352b: jmp 0x6164f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006164f0(c); return;
L_00613530:;
  // 0x613530: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613540: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x613544: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x613545: call 0x613e20
  esp-=4; W32(esp,0x61354au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x61354a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x61354b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00613550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x613550: call 0x613940
  esp-=4; W32(esp,0x613555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613555: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613557: push 0x613540
  { uint32_t v=0x613540u; esp-=4; W32(esp,v); }
  // 0x61355c: call 0x61ea50
  esp-=4; W32(esp,0x613561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061ea50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613561: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613563: push 0x61f140
  { uint32_t v=0x61f140u; esp-=4; W32(esp,v); }
  // 0x613568: push 0x723220
  { uint32_t v=0x723220u; esp-=4; W32(esp,v); }
  // 0x61356d: call 0x61d9b0
  esp-=4; W32(esp,0x613572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061d9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613572: call 0x61c6e0
  esp-=4; W32(esp,0x613577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061c6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613577: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x613579: push 0x61c6d0
  { uint32_t v=0x61c6d0u; esp-=4; W32(esp,v); }
  // 0x61357e: push 0x72321c
  { uint32_t v=0x72321cu; esp-=4; W32(esp,v); }
  // 0x613583: call 0x61d9b0
  esp-=4; W32(esp,0x613588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061d9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613588: push 0x72321c
  { uint32_t v=0x72321cu; esp-=4; W32(esp,v); }
  // 0x61358d: call 0x61db80
  esp-=4; W32(esp,0x613592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061db80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x613592: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x613596: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x613599: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x61359b: je 0x6135a8
  if ((fr==0)) goto L_006135a8;
  // 0x61359d: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x61359f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x6135a3: jmp 0x61d7c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061d7c0(c); return;
L_006135a8:;
  // 0x6135a8: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x6135b0: jmp 0x61d7c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0061d7c0(c); return;
}
