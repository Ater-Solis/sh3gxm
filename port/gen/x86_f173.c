#include "x86rt.h"
#include "x86_funcs.h"

void F_00648010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648010: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648011: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x648013: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x648016: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648017: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648018: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648019: mov esi, 0x6a0f70
  esi=(uint32_t)(0x6a0f70u);
  // 0x64801e: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x648021: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648022: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648023: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648024: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x648025: mov esi, 0x6a0f60
  esi=(uint32_t)(0x6a0f60u);
  // 0x64802a: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x64802d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64802e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64802f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648030: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x648031: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648033: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x648035: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648037: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x648039: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x64803b: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x648042: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648044: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x648046: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x648049: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x64804c: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x64804f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648051: je 0x6480db
  if ((fr==0)) goto L_006480db;
  // 0x648057: or dword ptr [ebp - 4], 2
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64805b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x648060: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x648062: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x648065: mov ecx, 0x800000
  ecx=(uint32_t)(0x800000u);
  // 0x64806a: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64806c: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64806e: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648070: and ecx, 0x20
  { uint32_t r=ecx&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648073: or dword ptr [ebp - 4], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x648076: mov eax, 0x80000000
  eax=(uint32_t)(0x80000000u);
  // 0x64807b: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x64807d: cmp eax, 0x80000000
  { uint32_t a=eax, b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648082: jbe 0x6480db
  if ((fa<=fb)) goto L_006480db;
  // 0x648084: or dword ptr [ebp - 4], 4
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x648088: mov eax, 0x80000001
  eax=(uint32_t)(0x80000001u);
  // 0x64808d: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x64808f: mov ecx, 0x80000000
  ecx=(uint32_t)(0x80000000u);
  // 0x648094: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648096: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648098: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64809a: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480a0: or dword ptr [ebp - 4], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6480a3: lea esi, [ebp - 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6480a6: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6480a9: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x6480ae: cld 
  c->df=0;
  // 0x6480af: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x6480b1: mov ecx, 0x40000000
  ecx=(uint32_t)(0x40000000u);
  // 0x6480b6: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480b8: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480ba: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6480bc: and ecx, 0x100
  { uint32_t r=ecx&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480c2: or dword ptr [ebp - 4], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6480c5: mov ecx, 0x400000
  ecx=(uint32_t)(0x400000u);
  // 0x6480ca: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480cc: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480ce: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6480d0: and ecx, 0x200
  { uint32_t r=ecx&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6480d6: or dword ptr [ebp - 4], ecx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6480d9: jmp 0x6480db
  goto L_006480db;
L_006480db:;
  // 0x6480db: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6480de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6480df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6480e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6480e1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6480e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006480e3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6480e3: call 0x648010
  esp-=4; W32(esp,0x6480e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6480e8: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6480ea: je 0x648308
  if ((fr==0)) goto L_00648308;
  // 0x6480f0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6480f2: jns 0x648308
  if ((!((fr>>7)&1u))) goto L_00648308;
  // 0x6480f8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6480fb: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6480ff: mov dword ptr [ecx], 0x655c78
  W32((uint32_t)(ecx),0x655c78u);
  // 0x648105: mov dword ptr [ecx + 4], 0x6551ba
  W32((uint32_t)(ecx+0x4u),0x6551bau);
  // 0x64810c: mov dword ptr [ecx + 8], 0x655f39
  W32((uint32_t)(ecx+0x8u),0x655f39u);
  // 0x648113: mov dword ptr [ecx + 0xc], 0x65102c
  W32((uint32_t)(ecx+0xcu),0x65102cu);
  // 0x64811a: mov dword ptr [ecx + 0x14], 0x655ccd
  W32((uint32_t)(ecx+0x14u),0x655ccdu);
  // 0x648121: mov dword ptr [ecx + 0x18], 0x65522b
  W32((uint32_t)(ecx+0x18u),0x65522bu);
  // 0x648128: mov dword ptr [ecx + 0x1c], 0x655292
  W32((uint32_t)(ecx+0x1cu),0x655292u);
  // 0x64812f: mov dword ptr [ecx + 0x20], 0x655fbb
  W32((uint32_t)(ecx+0x20u),0x655fbbu);
  // 0x648136: mov dword ptr [ecx + 0x24], 0x655d06
  W32((uint32_t)(ecx+0x24u),0x655d06u);
  // 0x64813d: mov dword ptr [ecx + 0x28], 0x655772
  W32((uint32_t)(ecx+0x28u),0x655772u);
  // 0x648144: mov dword ptr [ecx + 0x2c], 0x65125e
  W32((uint32_t)(ecx+0x2cu),0x65125eu);
  // 0x64814b: mov dword ptr [ecx + 0x30], 0x656363
  W32((uint32_t)(ecx+0x30u),0x656363u);
  // 0x648152: mov dword ptr [ecx + 0x34], 0x6563a6
  W32((uint32_t)(ecx+0x34u),0x6563a6u);
  // 0x648159: mov dword ptr [ecx + 0x38], 0x655777
  W32((uint32_t)(ecx+0x38u),0x655777u);
  // 0x648160: mov dword ptr [ecx + 0x3c], 0x6558ff
  W32((uint32_t)(ecx+0x3cu),0x6558ffu);
  // 0x648167: mov dword ptr [ecx + 0x40], 0x65601a
  W32((uint32_t)(ecx+0x40u),0x65601au);
  // 0x64816e: mov dword ptr [ecx + 0x44], 0x655d6a
  W32((uint32_t)(ecx+0x44u),0x655d6au);
  // 0x648175: mov dword ptr [ecx + 0x48], 0x65519e
  W32((uint32_t)(ecx+0x48u),0x65519eu);
  // 0x64817c: mov dword ptr [ecx + 0x4c], 0x64fa40
  W32((uint32_t)(ecx+0x4cu),0x64fa40u);
  // 0x648183: mov dword ptr [ecx + 0x50], 0x64fad9
  W32((uint32_t)(ecx+0x50u),0x64fad9u);
  // 0x64818a: mov dword ptr [ecx + 0x54], 0x656548
  W32((uint32_t)(ecx+0x54u),0x656548u);
  // 0x648191: mov dword ptr [ecx + 0x58], 0x65648a
  W32((uint32_t)(ecx+0x58u),0x65648au);
  // 0x648198: mov dword ptr [ecx + 0x5c], 0x64fb36
  W32((uint32_t)(ecx+0x5cu),0x64fb36u);
  // 0x64819f: mov dword ptr [ecx + 0x60], 0x64fbe9
  W32((uint32_t)(ecx+0x60u),0x64fbe9u);
  // 0x6481a6: mov dword ptr [ecx + 0x64], 0x65001a
  W32((uint32_t)(ecx+0x64u),0x65001au);
  // 0x6481ad: mov dword ptr [ecx + 0x68], 0x65132d
  W32((uint32_t)(ecx+0x68u),0x65132du);
  // 0x6481b4: mov dword ptr [ecx + 0x6c], 0x65137d
  W32((uint32_t)(ecx+0x6cu),0x65137du);
  // 0x6481bb: mov dword ptr [ecx + 0x70], 0x651468
  W32((uint32_t)(ecx+0x70u),0x651468u);
  // 0x6481c2: mov dword ptr [ecx + 0x74], 0x6500df
  W32((uint32_t)(ecx+0x74u),0x6500dfu);
  // 0x6481c9: mov dword ptr [ecx + 0x78], 0x651544
  W32((uint32_t)(ecx+0x78u),0x651544u);
  // 0x6481d0: mov dword ptr [ecx + 0x7c], 0x6515a7
  W32((uint32_t)(ecx+0x7cu),0x6515a7u);
  // 0x6481d7: mov dword ptr [ecx + 0x80], 0x651605
  W32((uint32_t)(ecx+0x80u),0x651605u);
  // 0x6481e1: mov dword ptr [ecx + 0x84], 0x65165e
  W32((uint32_t)(ecx+0x84u),0x65165eu);
  // 0x6481eb: mov dword ptr [ecx + 0x88], 0x6565ac
  W32((uint32_t)(ecx+0x88u),0x6565acu);
  // 0x6481f5: mov dword ptr [ecx + 0x8c], 0x65014b
  W32((uint32_t)(ecx+0x8cu),0x65014bu);
  // 0x6481ff: mov dword ptr [ecx + 0x90], 0x650282
  W32((uint32_t)(ecx+0x90u),0x650282u);
  // 0x648209: mov dword ptr [ecx + 0x94], 0x6516a5
  W32((uint32_t)(ecx+0x94u),0x6516a5u);
  // 0x648213: mov dword ptr [ecx + 0x98], 0x65174d
  W32((uint32_t)(ecx+0x98u),0x65174du);
  // 0x64821d: mov dword ptr [ecx + 0x9c], 0x6518d4
  W32((uint32_t)(ecx+0x9cu),0x6518d4u);
  // 0x648227: mov dword ptr [ecx + 0xa0], 0x652a6c
  W32((uint32_t)(ecx+0xa0u),0x652a6cu);
  // 0x648231: mov dword ptr [ecx + 0xa4], 0x652c11
  W32((uint32_t)(ecx+0xa4u),0x652c11u);
  // 0x64823b: mov dword ptr [ecx + 0xa8], 0x653145
  W32((uint32_t)(ecx+0xa8u),0x653145u);
  // 0x648245: mov dword ptr [ecx + 0xac], 0x65030f
  W32((uint32_t)(ecx+0xacu),0x65030fu);
  // 0x64824f: mov dword ptr [ecx + 0xb0], 0x6503a1
  W32((uint32_t)(ecx+0xb0u),0x6503a1u);
  // 0x648259: mov dword ptr [ecx + 0xd8], 0x65614c
  W32((uint32_t)(ecx+0xd8u),0x65614cu);
  // 0x648263: mov dword ptr [ecx + 0xcc], 0x6552f1
  W32((uint32_t)(ecx+0xccu),0x6552f1u);
  // 0x64826d: mov dword ptr [ecx + 0xc0], 0x655e02
  W32((uint32_t)(ecx+0xc0u),0x655e02u);
  // 0x648277: mov dword ptr [ecx + 0xb8], 0x655e4b
  W32((uint32_t)(ecx+0xb8u),0x655e4bu);
  // 0x648281: mov dword ptr [ecx + 0xd0], 0x6561bd
  W32((uint32_t)(ecx+0xd0u),0x6561bdu);
  // 0x64828b: mov dword ptr [ecx + 0xc4], 0x655362
  W32((uint32_t)(ecx+0xc4u),0x655362u);
  // 0x648295: mov dword ptr [ecx + 0xdc], 0x650405
  W32((uint32_t)(ecx+0xdcu),0x650405u);
  // 0x64829f: mov dword ptr [ecx + 0xe0], 0x6504ac
  W32((uint32_t)(ecx+0xe0u),0x6504acu);
  // 0x6482a9: mov dword ptr [ecx + 0xd4], 0x656285
  W32((uint32_t)(ecx+0xd4u),0x656285u);
  // 0x6482b3: mov dword ptr [ecx + 0xbc], 0x655e8e
  W32((uint32_t)(ecx+0xbcu),0x655e8eu);
  // 0x6482bd: mov dword ptr [ecx + 0xc8], 0x655436
  W32((uint32_t)(ecx+0xc8u),0x655436u);
  // 0x6482c7: mov dword ptr [ecx + 0x10], 0x654a72
  W32((uint32_t)(ecx+0x10u),0x654a72u);
  // 0x6482ce: mov dword ptr [ecx + 0xb4], 0x6505f3
  W32((uint32_t)(ecx+0xb4u),0x6505f3u);
  // 0x6482d8: je 0x648308
  if ((fr==0)) goto L_00648308;
  // 0x6482da: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6482dd: je 0x648308
  if ((fr==0)) goto L_00648308;
  // 0x6482df: mov dword ptr [ecx + 0x3c], 0x655b25
  W32((uint32_t)(ecx+0x3cu),0x655b25u);
  // 0x6482e6: mov dword ptr [ecx + 0x48], 0x654790
  W32((uint32_t)(ecx+0x48u),0x654790u);
  // 0x6482ed: mov dword ptr [ecx + 0x98], 0x65181f
  W32((uint32_t)(ecx+0x98u),0x65181fu);
  // 0x6482f7: mov dword ptr [ecx + 0x9c], 0x65363c
  W32((uint32_t)(ecx+0x9cu),0x65363cu);
  // 0x648301: mov dword ptr [ecx + 0x60], 0x64fe05
  W32((uint32_t)(ecx+0x60u),0x64fe05u);
L_00648308:;
  // 0x648308: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648309(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648309: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64830d: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x648311: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x648315: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648317: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x648319: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x64831b: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x64831e: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648320: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x648323: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648325: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x648328: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x64832a: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x64832d: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y5=y5*v; }
  // 0x648330: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x648333: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y6=y6*v; }
  // 0x648336: fld dword ptr [eax + 4]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x648339: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y7=y7*v; }
  // 0x64833c: fld dword ptr [eax + 4]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x64833f: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y8=y8*v; }
  // 0x648342: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x648344: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x648346: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x648348: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x64834a: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x64834c: fld dword ptr [edx + 0x30]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x64834f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x648351: fld dword ptr [edx + 0x34]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x648354: faddp st(2)
  y3=y3+y5; (void)0;
  // 0x648356: fld dword ptr [edx + 0x38]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x648359: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x64835b: fld dword ptr [edx + 0x3c]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x64835e: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x648360: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x648362: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x648365: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x648368: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x64836b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64836f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00648372(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648372: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x648376: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64837a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64837e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648380: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x648382: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648384: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x648387: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x648389: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x64838c: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y3=y3*v; }
  // 0x64838f: fld dword ptr [eax + 4]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x648392: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y4=y4*v; }
  // 0x648395: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x648397: faddp st(2)
  y2=y2+y4; (void)0;
  // 0x648399: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x64839b: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x64839d: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6483a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6483a4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006483a7(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6483a7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6483ab: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6483af: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6483b3: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6483b5: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x6483b7: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6483b9: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x6483bc: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6483be: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x6483c1: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6483c3: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x6483c6: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x6483c8: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6483cb: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y5=y5*v; }
  // 0x6483ce: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6483d1: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y6=y6*v; }
  // 0x6483d4: fld dword ptr [eax + 4]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6483d7: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y7=y7*v; }
  // 0x6483da: fld dword ptr [eax + 4]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6483dd: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y8=y8*v; }
  // 0x6483e0: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x6483e2: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x6483e4: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x6483e6: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x6483e8: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x6483ea: fld dword ptr [eax + 8]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6483ed: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y5=y5*v; }
  // 0x6483f0: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6483f3: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y6=y6*v; }
  // 0x6483f6: fld dword ptr [eax + 8]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6483f9: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y7=y7*v; }
  // 0x6483fc: fld dword ptr [eax + 8]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6483ff: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y8=y8*v; }
  // 0x648402: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x648404: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x648406: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x648408: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x64840a: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x64840c: fld dword ptr [edx + 0x30]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x30u))));
  // 0x64840f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x648411: fld dword ptr [edx + 0x34]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x34u))));
  // 0x648414: faddp st(2)
  y3=y3+y5; (void)0;
  // 0x648416: fld dword ptr [edx + 0x38]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x38u))));
  // 0x648419: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x64841b: fld dword ptr [edx + 0x3c]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x3cu))));
  // 0x64841e: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x648420: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x648422: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x648425: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x648428: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x64842b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64842f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00648432(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648432: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x648436: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64843a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64843e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648440: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x648442: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648444: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2*v; }
  // 0x648447: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x648449: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3*v; }
  // 0x64844c: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x64844e: fld dword ptr [eax + 4]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x648451: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y4=y4*v; }
  // 0x648454: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x648457: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y5=y5*v; }
  // 0x64845a: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x64845d: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y6=y6*v; }
  // 0x648460: fxch st(2)
  { double v=y6; y6=y4; y4=v; }
  // 0x648462: faddp st(3)
  y3=y3+y6; (void)0;
  // 0x648464: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x648466: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x648468: fld dword ptr [eax + 8]
  y4=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x64846b: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y4=y4*v; }
  // 0x64846e: fld dword ptr [eax + 8]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x648471: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y5=y5*v; }
  // 0x648474: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x648477: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y6=y6*v; }
  // 0x64847a: fxch st(2)
  { double v=y6; y6=y4; y4=v; }
  // 0x64847c: faddp st(3)
  y3=y3+y6; (void)0;
  // 0x64847e: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x648480: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x648482: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y3)); (void)0;
  // 0x648484: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x648487: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x64848a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64848e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00648491(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648491: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x648495: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x648499: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64849d: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x64849f: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1*v; }
  // 0x6484a1: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6484a3: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2*v; }
  // 0x6484a6: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6484a8: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3*v; }
  // 0x6484ab: fld dword ptr [eax]
  y4=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6484ad: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y4=y4*v; }
  // 0x6484b0: fxch st(3)
  { double v=y4; y4=y1; y1=v; }
  // 0x6484b2: fld dword ptr [eax + 4]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6484b5: fmul dword ptr [edx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x10u))); y5=y5*v; }
  // 0x6484b8: fld dword ptr [eax + 4]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6484bb: fmul dword ptr [edx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x18u))); y6=y6*v; }
  // 0x6484be: fld dword ptr [eax + 4]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6484c1: fmul dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); y7=y7*v; }
  // 0x6484c4: fld dword ptr [eax + 4]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6484c7: fmul dword ptr [edx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x1cu))); y8=y8*v; }
  // 0x6484ca: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x6484cc: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x6484ce: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x6484d0: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x6484d2: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x6484d4: fld dword ptr [eax + 8]
  y5=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6484d7: fmul dword ptr [edx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x20u))); y5=y5*v; }
  // 0x6484da: fld dword ptr [eax + 8]
  y6=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6484dd: fmul dword ptr [edx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x28u))); y6=y6*v; }
  // 0x6484e0: fld dword ptr [eax + 8]
  y7=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6484e3: fmul dword ptr [edx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x24u))); y7=y7*v; }
  // 0x6484e6: fld dword ptr [eax + 8]
  y8=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6484e9: fmul dword ptr [edx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x2cu))); y8=y8*v; }
  // 0x6484ec: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x6484ee: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x6484f0: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x6484f2: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x6484f4: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x6484f6: fld dword ptr [eax + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x6484f9: fmul dword ptr [edx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x30u))); y5=y5*v; }
  // 0x6484fc: fld dword ptr [eax + 0xc]
  y6=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x6484ff: fmul dword ptr [edx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x38u))); y6=y6*v; }
  // 0x648502: fld dword ptr [eax + 0xc]
  y7=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x648505: fmul dword ptr [edx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x34u))); y7=y7*v; }
  // 0x648508: fld dword ptr [eax + 0xc]
  y8=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x64850b: fmul dword ptr [edx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x3cu))); y8=y8*v; }
  // 0x64850e: fxch st(3)
  { double v=y8; y8=y5; y5=v; }
  // 0x648510: faddp st(4)
  y4=y4+y8; (void)0;
  // 0x648512: faddp st(4)
  y3=y3+y7; (void)0;
  // 0x648514: faddp st(4)
  y2=y2+y6; (void)0;
  // 0x648516: faddp st(4)
  y1=y1+y5; (void)0;
  // 0x648518: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y4)); (void)0;
  // 0x64851a: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x64851d: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x648520: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x648523: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x648527: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0064856f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64856f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648570: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x648572: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648573: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648574: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648575: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648578: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64857b: fld dword ptr [edx]
  FPUSH((double)rt_f32(R32((uint32_t)(edx))));
  // 0x64857d: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); ST(0)=ST(0)*v; }
  // 0x64857f: fld dword ptr [edx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x648582: fmul dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); ST(0)=ST(0)*v; }
  // 0x648585: fld dword ptr [edx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x648588: fmul dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); ST(0)=ST(0)*v; }
  // 0x64858b: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x64858d: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x64858f: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x648591: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)ST(0)));
  // 0x648594: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x648597: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648599: jne 0x6485aa
  if ((fr!=0)) goto L_006485aa;
  // 0x64859b: ffree st(0)
  
  // 0x64859d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x64859f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x6485a2: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x6485a5: jmp 0x648631
  goto L_00648631;
L_006485aa:;
  // 0x6485aa: fld1 
  FPUSH(1.0);
  // 0x6485ac: fsubp st(1)
  ST(1)=ST(1)-ST(0); FPOP();
  // 0x6485ae: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)ST(0))); FPOP();
  // 0x6485b1: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6485b4: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6485b9: cmp eax, 0x3727c5ac
  { uint32_t a=eax, b=0x3727c5acu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6485be: jg 0x6485d6
  if (((int32_t)fa>(int32_t)fb)) goto L_006485d6;
  // 0x6485c0: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6485c2: je 0x648631
  if ((fa==fb)) goto L_00648631;
  // 0x6485c4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6485c6: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6485c8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6485cb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x6485ce: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6485d1: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x6485d4: jmp 0x648631
  goto L_00648631;
L_006485d6:;
  // 0x6485d6: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6485d9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6485db: shr edi, 0xc
  { uint32_t n=0xcu, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6485de: and eax, 0xffffff
  { uint32_t r=eax&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6485e3: and edi, 0xff8
  { uint32_t r=edi&0xff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6485e9: or eax, 0x3f000000
  { uint32_t r=eax|0x3f000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6485ee: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6485f1: fld dword ptr [ebp - 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6485f4: fmul dword ptr [edi + 0x726820]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x726820u))); ST(0)=ST(0)*v; }
  // 0x6485fa: mov eax, 0xbeffffff
  eax=(uint32_t)(0xbeffffffu);
  // 0x6485ff: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648602: fadd dword ptr [edi + 0x726824]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x726824u))); ST(0)=ST(0)+v; }
  // 0x648608: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64860a: and eax, 0xff800000
  { uint32_t r=eax&0xff800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64860f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x648612: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); ST(0)=ST(0)*v; }
  // 0x648615: fld dword ptr [edx]
  FPUSH((double)rt_f32(R32((uint32_t)(edx))));
  // 0x648617: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x648619: fld dword ptr [edx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x64861c: fmul st(2)
  { double v=ST(2); ST(0)=ST(0)*v; }
  // 0x64861e: fld dword ptr [edx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x648621: fmul st(3)
  { double v=ST(3); ST(0)=ST(0)*v; }
  // 0x648623: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x648625: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)ST(0))); FPOP();
  // 0x648627: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x64862a: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x64862d: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x64862f: jmp 0x648631
  goto L_00648631;
L_00648631:;
  // 0x648631: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648634: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x648635: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x648636: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648639(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648639: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64863a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64863c: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64863f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648642: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648644: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x648647: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648649: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64864a: jne 0x6486bd
  if ((fa!=fb)) goto L_006486bd;
  // 0x64864c: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64864f: je 0x6486af
  if ((fa==fb)) goto L_006486af;
  // 0x648651: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648654: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x648657: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64865a: mov edi, 0xfffffffc
  edi=(uint32_t)(0xfffffffcu);
L_0064865f:;
  // 0x64865f: mov esi, 0xfffffff0
  esi=(uint32_t)(0xfffffff0u);
  // 0x648664: fld dword ptr [edx + edi*4 + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+edi*4u+0x10u))));
  // 0x648668: fld dword ptr [edx + edi*4 + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+edi*4u+0x20u))));
  // 0x64866c: fld dword ptr [edx + edi*4 + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+edi*4u+0x30u))));
  // 0x648670: fld dword ptr [edx + edi*4 + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(edx+edi*4u+0x40u))));
L_00648674:;
  // 0x648674: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x648676: fmul dword ptr [ecx + esi*4 + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+esi*4u+0x40u))); ST(0)=ST(0)*v; }
  // 0x64867a: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x64867c: fmul dword ptr [ecx + esi*4 + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+esi*4u+0x44u))); ST(0)=ST(0)*v; }
  // 0x648680: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x648682: fmul dword ptr [ecx + esi*4 + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+esi*4u+0x48u))); ST(0)=ST(0)*v; }
  // 0x648686: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x648688: fmul dword ptr [ecx + esi*4 + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+esi*4u+0x4cu))); ST(0)=ST(0)*v; }
  // 0x64868c: fxch st(3)
  { double v=ST(0); ST(0)=ST(3); ST(3)=v; }
  // 0x64868e: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x648690: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x648692: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x648694: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x648696: fstp dword ptr [ebx + esi*4 + 0x40]
  W32((uint32_t)(ebx+esi*4u+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x64869a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x64869d: jne 0x648674
  if (!zf) goto L_00648674;
  // 0x64869f: ffree st(3)
  
  // 0x6486a1: ffree st(2)
  
  // 0x6486a3: ffree st(1)
  
  // 0x6486a5: ffree st(0)
  
  // 0x6486a7: lea ebx, [ebx + 4]
  ebx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x6486aa: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6486ab: jne 0x64865f
  if (!zf) goto L_0064865f;
  // 0x6486ad: jmp 0x648715
  goto L_00648715;
L_006486af:;
  // 0x6486af: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6486b1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6486b2: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x6486b5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6486b7: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x6486ba: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
L_006486bd:;
  // 0x6486bd: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6486c0: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6486c3: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6486c6: mov edi, 0xfffffffc
  edi=(uint32_t)(0xfffffffcu);
L_006486cb:;
  // 0x6486cb: mov esi, 0xfffffffc
  esi=(uint32_t)(0xfffffffcu);
  // 0x6486d0: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6486d2: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x6486d5: fld dword ptr [ecx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6486d8: fld dword ptr [ecx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
L_006486db:;
  // 0x6486db: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x6486dd: fmul dword ptr [edx + esi*4 + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x10u))); ST(0)=ST(0)*v; }
  // 0x6486e1: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x6486e3: fmul dword ptr [edx + esi*4 + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x20u))); ST(0)=ST(0)*v; }
  // 0x6486e7: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x6486e9: fmul dword ptr [edx + esi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x30u))); ST(0)=ST(0)*v; }
  // 0x6486ed: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x6486ef: fmul dword ptr [edx + esi*4 + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x40u))); ST(0)=ST(0)*v; }
  // 0x6486f3: fxch st(3)
  { double v=ST(0); ST(0)=ST(3); ST(3)=v; }
  // 0x6486f5: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x6486f7: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x6486f9: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x6486fb: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x6486fd: fstp dword ptr [ebx + esi*4 + 0x10]
  W32((uint32_t)(ebx+esi*4u+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x648701: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648702: jne 0x6486db
  if (!zf) goto L_006486db;
  // 0x648704: ffree st(3)
  
  // 0x648706: ffree st(2)
  
  // 0x648708: ffree st(1)
  
  // 0x64870a: ffree st(0)
  
  // 0x64870c: lea ecx, [ecx + 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x64870f: lea ebx, [ebx + 0x10]
  ebx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x648712: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648713: jne 0x6486cb
  if (!zf) goto L_006486cb;
L_00648715:;
  // 0x648715: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x648716: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648717: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x648718: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x648719: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064871c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64871c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64871d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64871f: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x648722: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648725: cmp eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648728: je 0x64872f
  if ((fa==fb)) goto L_0064872f;
  // 0x64872a: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64872d: jne 0x648732
  if ((fa!=fb)) goto L_00648732;
L_0064872f:;
  // 0x64872f: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
L_00648732:;
  // 0x648732: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648733: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648734: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x648737: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648738: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64873b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64873e: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x648741: mov edi, 0xfffffffc
  edi=(uint32_t)(0xfffffffcu);
L_00648746:;
  // 0x648746: mov esi, 0xfffffffc
  esi=(uint32_t)(0xfffffffcu);
  // 0x64874b: lea ebx, [eax + edi*4 + 0x10]
  ebx=(uint32_t)((uint32_t)(eax+edi*4u+0x10u));
  // 0x64874f: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x648751: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x648754: fld dword ptr [ecx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x648757: fld dword ptr [ecx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
L_0064875a:;
  // 0x64875a: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x64875c: fmul dword ptr [edx + esi*4 + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x10u))); ST(0)=ST(0)*v; }
  // 0x648760: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x648762: fmul dword ptr [edx + esi*4 + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x20u))); ST(0)=ST(0)*v; }
  // 0x648766: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x648768: fmul dword ptr [edx + esi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x30u))); ST(0)=ST(0)*v; }
  // 0x64876c: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x64876e: fmul dword ptr [edx + esi*4 + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edx+esi*4u+0x40u))); ST(0)=ST(0)*v; }
  // 0x648772: fxch st(3)
  { double v=ST(0); ST(0)=ST(3); ST(3)=v; }
  // 0x648774: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x648776: fxch st(2)
  { double v=ST(0); ST(0)=ST(2); ST(2)=v; }
  // 0x648778: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x64877a: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x64877c: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)ST(0))); FPOP();
  // 0x64877e: lea ebx, [ebx + 0x10]
  ebx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x648781: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648782: jne 0x64875a
  if (!zf) goto L_0064875a;
  // 0x648784: ffree st(3)
  
  // 0x648786: ffree st(2)
  
  // 0x648788: ffree st(1)
  
  // 0x64878a: ffree st(0)
  
  // 0x64878c: lea ecx, [ecx + 0x10]
  ecx=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x64878f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648790: jne 0x648746
  if (!zf) goto L_00648746;
  // 0x648792: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x648795: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648798: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64879a: je 0x6487a3
  if ((fa==fb)) goto L_006487a3;
  // 0x64879c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64879e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64879f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6487a1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_006487a3:;
  // 0x6487a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6487a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6487a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6487a6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6487a7: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006487aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6487aa: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6487ae: mov dword ptr [eax], 0x648309
  W32((uint32_t)(eax),0x648309u);
  // 0x6487b4: mov dword ptr [eax + 4], 0x6483a7
  W32((uint32_t)(eax+0x4u),0x6483a7u);
  // 0x6487bb: mov dword ptr [eax + 8], 0x648491
  W32((uint32_t)(eax+0x8u),0x648491u);
  // 0x6487c2: mov dword ptr [eax + 0xc], 0x648639
  W32((uint32_t)(eax+0xcu),0x648639u);
  // 0x6487c9: mov dword ptr [eax + 0x10], 0x64871c
  W32((uint32_t)(eax+0x10u),0x64871cu);
  // 0x6487d0: mov dword ptr [eax + 0x14], 0x648372
  W32((uint32_t)(eax+0x14u),0x648372u);
  // 0x6487d7: mov dword ptr [eax + 0x18], 0x648432
  W32((uint32_t)(eax+0x18u),0x648432u);
  // 0x6487de: mov dword ptr [eax + 0x1c], 0x64856f
  W32((uint32_t)(eax+0x1cu),0x64856fu);
  // 0x6487e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006487e6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6487e6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6487e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6487e9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6487eb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6487ed: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x6487f3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x6487f6: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x6487f9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x6487fc: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x6487ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00648800:;
  // 0x648800: mov dword ptr [ecx - 0x20], edx
  W32((uint32_t)(ecx+0xffffffe0u),edx);
  // 0x648803: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x648805: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648808: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648809: jne 0x648800
  if (!zf) goto L_00648800;
  // 0x64880b: mov dword ptr [eax + 0x60], edx
  W32((uint32_t)(eax+0x60u),edx);
  // 0x64880e: mov dword ptr [eax + 0x64], edx
  W32((uint32_t)(eax+0x64u),edx);
  // 0x648811: mov dword ptr [eax + 0x68], edx
  W32((uint32_t)(eax+0x68u),edx);
  // 0x648814: mov dword ptr [eax + 0x98], edx
  W32((uint32_t)(eax+0x98u),edx);
  // 0x64881a: mov dword ptr [eax + 0x9c], edx
  W32((uint32_t)(eax+0x9cu),edx);
  // 0x648820: mov dword ptr [eax + 0xa8], edx
  W32((uint32_t)(eax+0xa8u),edx);
  // 0x648826: mov dword ptr [eax + 0x6c], edx
  W32((uint32_t)(eax+0x6cu),edx);
  // 0x648829: mov dword ptr [eax + 0xac], edx
  W32((uint32_t)(eax+0xacu),edx);
  // 0x64882f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648830: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648831(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648831: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648832: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648833: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x648835: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x648838: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x64883a: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64883c: je 0x64884b
  if ((fa==fb)) goto L_0064884b;
  // 0x64883e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648841: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648843: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648844: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648845: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x64884bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0064884b:;
  // 0x64884b: mov ecx, dword ptr [esi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x64884e: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648850: je 0x64885f
  if ((fa==fb)) goto L_0064885f;
  // 0x648852: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648855: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648857: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648858: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648859: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x64885fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0064885f:;
  // 0x64885f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648860: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648861: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x648863: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x648866: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00648867:;
  // 0x648867: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x64886a: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64886c: je 0x648877
  if ((fa==fb)) goto L_00648877;
  // 0x64886e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648870: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648871: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x648874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648874: mov dword ptr [edi + 0x20], ebp
  W32((uint32_t)(edi+0x20u),ebp);
L_00648877:;
  // 0x648877: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x648879: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64887b: je 0x648885
  if ((fa==fb)) goto L_00648885;
  // 0x64887d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64887f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648880: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x648883u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648883: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
L_00648885:;
  // 0x648885: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x648888: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x648889: jne 0x648867
  if (!zf) goto L_00648867;
  // 0x64888b: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x64888e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648890: je 0x64889b
  if ((fa==fb)) goto L_0064889b;
  // 0x648892: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648895: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x648898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648898: mov dword ptr [esi + 0xc], ebp
  W32((uint32_t)(esi+0xcu),ebp);
L_0064889b:;
  // 0x64889b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64889e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488a0: je 0x6488ab
  if ((fa==fb)) goto L_006488ab;
  // 0x6488a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6488a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6488a5: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6488a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6488a8: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
L_006488ab:;
  // 0x6488ab: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x6488ae: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488b0: mov edi, dword ptr [0x68a03c]
  edi=(uint32_t)(R32((uint32_t)(0x68a03cu)));
  // 0x6488b6: je 0x6488c6
  if ((fa==fb)) goto L_006488c6;
  // 0x6488b8: mov ecx, dword ptr [esi + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x6488be: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488c0: je 0x6488c6
  if ((fa==fb)) goto L_006488c6;
  // 0x6488c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6488c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6488c4: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6488c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006488c6:;
  // 0x6488c6: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x6488c9: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488cb: je 0x6488db
  if ((fa==fb)) goto L_006488db;
  // 0x6488cd: mov eax, dword ptr [esi + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x6488d3: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488d5: je 0x6488db
  if ((fa==fb)) goto L_006488db;
  // 0x6488d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6488d8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6488d9: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x6488dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006488db:;
  // 0x6488db: mov eax, dword ptr [esi + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esi+0x98u)));
  // 0x6488e1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6488e4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6488e5: je 0x6488ee
  if ((fa==fb)) goto L_006488ee;
  // 0x6488e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6488e8: call dword ptr [0x68a044]
  esp-=4; W32(esp,0x6488eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_DeleteObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006488ee:;
  // 0x6488ee: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x6488f1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6488f3: je 0x6488fc
  if ((fa==fb)) goto L_006488fc;
  // 0x6488f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6488f6: call dword ptr [0x68a028]
  esp-=4; W32(esp,0x6488fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_DeleteDC(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006488fc:;
  // 0x6488fc: cmp dword ptr [0x70e9700], ebp
  { uint32_t a=R32((uint32_t)(0x70e9700u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648902: mov eax, 0x70e9700
  eax=(uint32_t)(0x70e9700u);
  // 0x648907: je 0x648927
  if ((fa==fb)) goto L_00648927;
L_00648909:;
  // 0x648909: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64890b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64890d: je 0x648919
  if ((fa==fb)) goto L_00648919;
  // 0x64890f: lea eax, [ecx + 0xac]
  eax=(uint32_t)((uint32_t)(ecx+0xacu));
  // 0x648915: cmp dword ptr [eax], ebp
  { uint32_t a=R32((uint32_t)(eax)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648917: jne 0x648909
  if ((fa!=fb)) goto L_00648909;
L_00648919:;
  // 0x648919: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64891b: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64891d: je 0x648927
  if ((fa==fb)) goto L_00648927;
  // 0x64891f: mov ecx, dword ptr [ecx + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xacu)));
  // 0x648925: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00648927:;
  // 0x648927: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648928: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x648929: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064892d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64892d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64892e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x648930: call 0x648831
  esp-=4; W32(esp,0x648935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648831(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648935: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64893a: je 0x648943
  if ((fr==0)) goto L_00648943;
  // 0x64893c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64893d: call 0x66205d
  esp-=4; W32(esp,0x648942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648942: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00648943:;
  // 0x648943: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x648945: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648946: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648949(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648949: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64894a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x64894c: cmp dword ptr [esi + 0x60], 0
  { uint32_t a=R32((uint32_t)(esi+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648950: je 0x648959
  if ((fa==fb)) goto L_00648959;
  // 0x648952: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x648957: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00648959:;
  // 0x648959: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64895a: lea edi, [esi + 0x64]
  edi=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x64895d: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648960: je 0x648968
  if ((fa==fb)) goto L_00648968;
  // 0x648962: cmp dword ptr [esi + 0x68], 0
  { uint32_t a=R32((uint32_t)(esi+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648966: jne 0x6489a4
  if ((fa!=fb)) goto L_006489a4;
L_00648968:;
  // 0x648968: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648969: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0064896b:;
  // 0x64896b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64896e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648970: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648971: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x648977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648977: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64897a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64897c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x64897e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x648980: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648981: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x648987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648987: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648989: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64898b: je 0x648990
  if ((fr==0)) goto L_00648990;
  // 0x64898d: lea ecx, [esi + 0x68]
  ecx=(uint32_t)((uint32_t)(esi+0x68u));
L_00648990:;
  // 0x648990: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648993: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648995: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648997: call dword ptr [edx + 0xd4]
  { uint32_t t=R32((uint32_t)(edx+0xd4u)); esp-=4; W32(esp,0x64899du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64899d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64899e: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6489a1: jb 0x64896b
  if ((fa<fb)) goto L_0064896b;
  // 0x6489a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006489a4:;
  // 0x6489a4: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6489a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6489a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6489aa: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x6489adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6489ad: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6489b0: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x6489b2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6489b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6489b5: call dword ptr [ecx + 0xdc]
  { uint32_t t=R32((uint32_t)(ecx+0xdcu)); esp-=4; W32(esp,0x6489bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6489bb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6489be: push dword ptr [esi + 0x68]
  { uint32_t v=R32((uint32_t)(esi+0x68u)); esp-=4; W32(esp,v); }
  // 0x6489c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6489c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6489c4: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x6489cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6489ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6489cb: mov dword ptr [esi + 0x60], 1
  W32((uint32_t)(esi+0x60u),0x1u);
  // 0x6489d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6489d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6489d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006489d6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6489d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6489d7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6489d9: cmp dword ptr [esi + 0x60], 0
  { uint32_t a=R32((uint32_t)(esi+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6489dd: jne 0x6489e6
  if ((fa!=fb)) goto L_006489e6;
  // 0x6489df: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x6489e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6489e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006489e6:;
  // 0x6489e6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6489e9: push dword ptr [esi + 0x64]
  { uint32_t v=R32((uint32_t)(esi+0x64u)); esp-=4; W32(esp,v); }
  // 0x6489ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6489ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6489ef: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x6489f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6489f5: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6489f8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6489fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6489fb: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x6489feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6489fe: and dword ptr [esi + 0x60], 0
  { uint32_t r=R32((uint32_t)(esi+0x60u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x60u),r); }
  // 0x648a02: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648a04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648a05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648a06(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648a06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648a07: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x648a09: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648a0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648a0d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648a0f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a11: je 0x648a3e
  if ((fa==fb)) goto L_00648a3e;
  // 0x648a13: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x648a16: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a18: je 0x648a27
  if ((fa==fb)) goto L_00648a27;
  // 0x648a1a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648a1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648a1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648a1e: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x648a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648a24: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
L_00648a27:;
  // 0x648a27: mov ecx, dword ptr [esi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x648a2a: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a2c: je 0x648a3e
  if ((fa==fb)) goto L_00648a3e;
  // 0x648a2e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648a31: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648a33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648a34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648a35: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x648a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648a3b: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
L_00648a3e:;
  // 0x648a3e: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x648a41: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a43: je 0x648a4b
  if ((fa==fb)) goto L_00648a4b;
  // 0x648a45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648a47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648a48: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x648a4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00648a4b:;
  // 0x648a4b: cmp dword ptr [esi + 0x50], edi
  { uint32_t a=R32((uint32_t)(esi+0x50u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a4e: je 0x648a7c
  if ((fa==fb)) goto L_00648a7c;
  // 0x648a50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648a51: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x648a53: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x648a56: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00648a57:;
  // 0x648a57: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x648a5a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a5c: je 0x648a67
  if ((fa==fb)) goto L_00648a67;
  // 0x648a5e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648a60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648a61: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x648a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648a64: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
L_00648a67:;
  // 0x648a67: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x648a69: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a6b: je 0x648a75
  if ((fa==fb)) goto L_00648a75;
  // 0x648a6d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648a6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648a70: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x648a73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648a73: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_00648a75:;
  // 0x648a75: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x648a78: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x648a79: jne 0x648a57
  if (!zf) goto L_00648a57;
  // 0x648a7b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00648a7c:;
  // 0x648a7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x648a7d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648a7f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648a80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648a81(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648a81: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648a82: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x648a84: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x648a87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648a88: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x648a8a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648a8c: cmp dword ptr [esi + 0x10], ecx
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a8f: je 0x648a98
  if ((fa==fb)) goto L_00648a98;
  // 0x648a91: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648a93: jmp 0x648b38
  goto L_00648b38;
L_00648a98:;
  // 0x648a98: cmp dword ptr [esi + 0x50], ecx
  { uint32_t a=R32((uint32_t)(esi+0x50u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648a9b: je 0x648ab0
  if ((fa==fb)) goto L_00648ab0;
  // 0x648a9d: mov dword ptr [ebp - 0xc], 0x200
  W32((uint32_t)(ebp+0xfffffff4u),0x200u);
  // 0x648aa4: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x648aa7: mov dword ptr [ebp - 0x14], 1
  W32((uint32_t)(ebp+0xffffffecu),0x1u);
  // 0x648aae: jmp 0x648ac1
  goto L_00648ac1;
L_00648ab0:;
  // 0x648ab0: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x648ab3: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x648aba: mov dword ptr [ebp - 0x14], 8
  W32((uint32_t)(ebp+0xffffffecu),0x8u);
L_00648ac1:;
  // 0x648ac1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648ac2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648ac3: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x648ac6: lea edi, [esi + 0x54]
  edi=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x648ac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648aca: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x648acd: lea ebx, [esi + 0x5c]
  ebx=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x648ad0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648ad1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648ad2: lea eax, [esi + 0x58]
  eax=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x648ad5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648ad6: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x648ad9: call 0x62710d
  esp-=4; W32(esp,0x648adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062710d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648ade: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648ae0: jl 0x648b36
  if ((((fr>>31)&1u))) goto L_00648b36;
  // 0x648ae2: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x648ae6: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648aea: jbe 0x648b34
  if ((fa<=fb)) goto L_00648b34;
  // 0x648aec: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x648aef: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00648af2:;
  // 0x648af2: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x648af5: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x648af8: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x648afa: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x648afd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x648aff: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x648b01: push dword ptr [esi + 0x58]
  { uint32_t v=R32((uint32_t)(esi+0x58u)); esp-=4; W32(esp,v); }
  // 0x648b04: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x648b07: call 0x627186
  esp-=4; W32(esp,0x648b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00627186(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648b0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648b0e: jl 0x648b36
  if ((((fr>>31)&1u))) goto L_00648b36;
  // 0x648b10: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x648b13: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x648b15: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648b17: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648b1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648b1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x648b1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648b1e: call dword ptr [edx + 0x3c]
  { uint32_t t=R32((uint32_t)(edx+0x3cu)); esp-=4; W32(esp,0x648b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648b21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648b23: jl 0x648b36
  if ((((fr>>31)&1u))) goto L_00648b36;
  // 0x648b25: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x648b28: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x648b2b: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x648b2f: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648b32: jb 0x648af2
  if ((fa<fb)) goto L_00648af2;
L_00648b34:;
  // 0x648b34: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00648b36:;
  // 0x648b36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x648b37: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00648b38:;
  // 0x648b38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648b39: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x648b3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648b3b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648b3b: mov edx, dword ptr [ecx + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x6cu)));
  // 0x648b3e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648b40: je 0x648b5b
  if ((fr==0)) goto L_00648b5b;
  // 0x648b42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648b43: lea esi, [ecx + 0xa8]
  esi=(uint32_t)((uint32_t)(ecx+0xa8u));
  // 0x648b49: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x648b4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648b4d: je 0x648b5a
  if ((fr==0)) goto L_00648b5a;
  // 0x648b4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648b50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x648b51: call dword ptr [0x68a03c]
  esp-=4; W32(esp,0x648b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_SelectObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648b57: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_00648b5a:;
  // 0x648b5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00648b5b:;
  // 0x648b5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648b5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648b5e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648b5e: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x648b60: jne 0x648b69
  if (!zf) goto L_00648b69;
  // 0x648b62: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x648b64: call 0x64892d
  esp-=4; W32(esp,0x648b69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064892d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00648b69:;
  // 0x648b69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648b6a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648b6a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648b6b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x648b6d: sub esp, 0xe4
  { uint32_t a=esp, b=0xe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x648b73: mov eax, dword ptr [0x70e9700]
  eax=(uint32_t)(R32((uint32_t)(0x70e9700u)));
  // 0x648b78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648b79: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x648b7b: mov dword ptr [esi + 0xac], eax
  W32((uint32_t)(esi+0xacu),eax);
  // 0x648b81: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x648b84: mov dword ptr [0x70e9700], esi
  W32((uint32_t)(0x70e9700u),esi);
  // 0x648b8a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x648b8d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648b8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648b90: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x648b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648b93: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648b96: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648b98: lea edx, [ebp - 0xe4]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x648b9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x648b9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648ba0: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x648ba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648ba3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x648ba6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648ba8: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x648bab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x648bac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648bad: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x648bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x648bb0: mov eax, dword ptr [ebp - 0xd8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff28u)));
  // 0x648bb6: and eax, 0x20000000
  { uint32_t r=eax&0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648bbb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x648bbd: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x648bc0: mov dword ptr [esi + 0x58], 0x40
  W32((uint32_t)(esi+0x58u),0x40u);
  // 0x648bc7: mov dword ptr [esi + 0x5c], 0x10
  W32((uint32_t)(esi+0x5cu),0x10u);
  // 0x648bce: mov dword ptr [esi + 0x54], 0x15
  W32((uint32_t)(esi+0x54u),0x15u);
  // 0x648bd5: call 0x648a81
  esp-=4; W32(esp,0x648bdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648a81(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648bda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648bdc: jl 0x648ca6
  if ((((fr>>31)&1u))) goto L_00648ca6;
  // 0x648be2: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x648be5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648be6: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x648be9: call 0x62ee15
  esp-=4; W32(esp,0x648beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ee15(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648bee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648bf0: jl 0x648ca6
  if ((((fr>>31)&1u))) goto L_00648ca6;
  // 0x648bf6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648bf7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648bf8: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x648bfa: lea ebx, [esi + 0x70]
  ebx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x648bfd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x648bfe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648c00: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x648c02: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x648c04: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x648c09: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648c0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648c0c: mov dword ptr [ebx], 0x28
  W32((uint32_t)(ebx),0x28u);
  // 0x648c12: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x648c15: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x648c18: mov word ptr [esi + 0x7c], 1
  W16((uint32_t)(esi+0x7cu),0x1u);
  // 0x648c1e: mov dword ptr [esi + 0x80], edi
  W32((uint32_t)(esi+0x80u),edi);
  // 0x648c24: mov word ptr [esi + 0x7e], 0x20
  W16((uint32_t)(esi+0x7eu),0x20u);
  // 0x648c2a: mov dword ptr [esi + 0xa4], 0x15
  W32((uint32_t)(esi+0xa4u),0x15u);
  // 0x648c34: call dword ptr [0x68a048]
  esp-=4; W32(esp,0x648c3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_CreateCompatibleDC(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c3a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648c3c: mov dword ptr [esi + 0x6c], eax
  W32((uint32_t)(esi+0x6cu),eax);
  // 0x648c3f: jne 0x648c48
  if ((fa!=fb)) goto L_00648c48;
L_00648c41:;
  // 0x648c41: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x648c46: jmp 0x648ca4
  goto L_00648ca4;
L_00648c48:;
  // 0x648c48: neg dword ptr [esi + 0x78]
  { uint32_t a=R32((uint32_t)(esi+0x78u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x78u),r); }
  // 0x648c4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648c4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648c4d: lea ecx, [esi + 0xa0]
  ecx=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x648c53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x648c54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648c55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648c56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648c57: call dword ptr [0x68a04c]
  esp-=4; W32(esp,0x648c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_CreateDIBSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c5d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648c5f: mov dword ptr [esi + 0x98], eax
  W32((uint32_t)(esi+0x98u),eax);
  // 0x648c65: je 0x648c41
  if ((fa==fb)) goto L_00648c41;
  // 0x648c67: neg dword ptr [esi + 0x78]
  { uint32_t a=R32((uint32_t)(esi+0x78u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x78u),r); }
  // 0x648c6a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x648c6c: push dword ptr [esi + 0x6c]
  { uint32_t v=R32((uint32_t)(esi+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648c6f: call dword ptr [0x68a038]
  esp-=4; W32(esp,0x648c75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_SetBkMode(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648c76: push dword ptr [esi + 0x6c]
  { uint32_t v=R32((uint32_t)(esi+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648c79: call dword ptr [0x68a034]
  esp-=4; W32(esp,0x648c7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_SetBkColor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c7f: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x648c84: push dword ptr [esi + 0x6c]
  { uint32_t v=R32((uint32_t)(esi+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648c87: call dword ptr [0x68a030]
  esp-=4; W32(esp,0x648c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_SetTextColor(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c8d: push dword ptr [esi + 0x98]
  { uint32_t v=R32((uint32_t)(esi+0x98u)); esp-=4; W32(esp,v); }
  // 0x648c93: push dword ptr [esi + 0x6c]
  { uint32_t v=R32((uint32_t)(esi+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648c96: call dword ptr [0x68a03c]
  esp-=4; W32(esp,0x648c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_SelectObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x648c9c: mov dword ptr [esi + 0x9c], eax
  W32((uint32_t)(esi+0x9cu),eax);
  // 0x648ca2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00648ca4:;
  // 0x648ca4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x648ca5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00648ca6:;
  // 0x648ca6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x648ca7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x648ca8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00648cab(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x648cab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x648cac: lea ebp, [esp - 0x5c]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffa4u));
  // 0x648cb0: sub esp, 0x118
  { uint32_t a=esp, b=0x118u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x648cb6: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648cba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x648cbb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648cbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648cbd: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x648cbf: je 0x648ece
  if ((fa==fb)) goto L_00648ece;
  // 0x648cc5: mov edi, dword ptr [ebp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x648cc8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648cca: je 0x648ece
  if ((fr==0)) goto L_00648ece;
  // 0x648cd0: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x648cd3: mov esi, dword ptr [edi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x648cd6: sub eax, dword ptr [edi]
  { uint32_t a=eax, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648cd8: sub esi, dword ptr [edi + 4]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x648cdb: cmp dword ptr [ebp + 0x7c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648cdf: mov dword ptr [ebp + 0x70], eax
  W32((uint32_t)(ebp+0x70u),eax);
  // 0x648ce2: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x648ce5: je 0x648d55
  if ((fa==fb)) goto L_00648d55;
  // 0x648ce7: lea eax, [ebp - 0xbc]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff44u));
  // 0x648ced: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648cee: mov dword ptr [ebp - 0xbc], 0x94
  W32((uint32_t)(ebp+0xffffff44u),0x94u);
  // 0x648cf8: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x648cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648cfe: cmp dword ptr [ebp - 0xac], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffff54u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648d05: je 0x648d55
  if ((fa==fb)) goto L_00648d55;
  // 0x648d07: mov esi, dword ptr [0x68a170]
  esi=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x648d0d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648d0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d13: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648d16: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x648d19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d1b: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x648d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x648d1d: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
  // 0x648d20: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648d23: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648d26: call 0x663d50
  esp-=4; W32(esp,0x648d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648d2b: mov dword ptr [ebp + 0x7c], esp
  W32((uint32_t)(ebp+0x7cu),esp);
  // 0x648d2e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648d30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d32: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x648d35: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x648d38: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648d3b: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x648d3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d40: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x648d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x648d42: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x648d45: and dword ptr [ebp + 0x7c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x7cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x648d49: mov esi, dword ptr [ebp + 0x58]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x648d4c: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x648d4f: mov eax, dword ptr [ebp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x648d52: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
L_00648d55:;
  // 0x648d55: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x648d58: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x648d5b: push dword ptr [ebx + 0x6c]
  { uint32_t v=R32((uint32_t)(ebx+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648d5e: and dword ptr [ebp + 0x40], 0
  { uint32_t r=R32((uint32_t)(ebp+0x40u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x40u),r); }
  // 0x648d62: and dword ptr [ebp + 0x44], 0
  { uint32_t r=R32((uint32_t)(ebp+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x44u),r); }
  // 0x648d66: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x648d69: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x648d6c: call dword ptr [0x68a03c]
  esp-=4; W32(esp,0x648d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_GDI32_SelectObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648d72: lea ecx, [ebx + 0xa8]
  ecx=(uint32_t)((uint32_t)(ebx+0xa8u));
  // 0x648d78: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648d7b: jne 0x648d7f
  if ((fa!=fb)) goto L_00648d7f;
  // 0x648d7d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00648d7f:;
  // 0x648d7f: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x648d82: mov esi, 0x400
  esi=(uint32_t)(0x400u);
  // 0x648d87: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648d89: cmp dword ptr [ebp + 0x7c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648d8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d8e: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x648d91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648d92: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648d95: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x648d98: push dword ptr [ebx + 0x6c]
  { uint32_t v=R32((uint32_t)(ebx+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648d9b: je 0x648da5
  if ((fa==fb)) goto L_00648da5;
  // 0x648d9d: call dword ptr [0x68a2e4]
  esp-=4; W32(esp,0x648da3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_DrawTextW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648da3: jmp 0x648dab
  goto L_00648dab;
L_00648da5:;
  // 0x648da5: call dword ptr [0x68a384]
  esp-=4; W32(esp,0x648dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_DrawTextA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00648dab:;
  // 0x648dab: mov edx, dword ptr [ebp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x648dae: sub edx, dword ptr [ebp + 0x40]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x648db1: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x648db4: and dword ptr [ebp + 0x40], 0
  { uint32_t r=R32((uint32_t)(ebp+0x40u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x40u),r); }
  // 0x648db8: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x648dbb: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x648dbe: sub eax, dword ptr [ebp + 0x44]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x44u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648dc1: and dword ptr [ebp + 0x44], 0
  { uint32_t r=R32((uint32_t)(ebp+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x44u),r); }
  // 0x648dc5: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648dc7: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x648dca: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x648dcd: mov dword ptr [ebp + 0x50], ecx
  W32((uint32_t)(ebp+0x50u),ecx);
  // 0x648dd0: jne 0x648e01
  if ((fr!=0)) goto L_00648e01;
  // 0x648dd2: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x648dd5: and ecx, 0x100
  { uint32_t r=ecx&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648ddb: jne 0x648dea
  if ((fr!=0)) goto L_00648dea;
  // 0x648ddd: cmp edx, dword ptr [ebp + 0x70]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648de0: jb 0x648dea
  if ((fa<fb)) goto L_00648dea;
  // 0x648de2: mov edx, dword ptr [ebp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x648de5: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x648de8: jmp 0x648ded
  goto L_00648ded;
L_00648dea:;
  // 0x648dea: mov dword ptr [ebp + 0x70], edx
  W32((uint32_t)(ebp+0x70u),edx);
L_00648ded:;
  // 0x648ded: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648def: jne 0x648dfe
  if ((fr!=0)) goto L_00648dfe;
  // 0x648df1: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648df4: jb 0x648dfe
  if ((fa<fb)) goto L_00648dfe;
  // 0x648df6: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x648df9: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x648dfc: jmp 0x648e01
  goto L_00648e01;
L_00648dfe:;
  // 0x648dfe: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
L_00648e01:;
  // 0x648e01: test byte ptr [ebp + 0x74], 2
  { uint32_t r=R8((uint32_t)(ebp+0x74u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x648e05: je 0x648e16
  if ((fr==0)) goto L_00648e16;
  // 0x648e07: mov esi, dword ptr [edi + 8]
  esi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x648e0a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x648e0c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e0e: mov dword ptr [ebp + 0x30], ecx
  W32((uint32_t)(ebp+0x30u),ecx);
  // 0x648e11: mov dword ptr [ebp + 0x38], esi
  W32((uint32_t)(ebp+0x38u),esi);
  // 0x648e14: jmp 0x648e2d
  goto L_00648e2d;
L_00648e16:;
  // 0x648e16: test byte ptr [ebp + 0x74], 1
  { uint32_t r=R8((uint32_t)(ebp+0x74u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x648e1a: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x648e1c: je 0x648e25
  if ((fr==0)) goto L_00648e25;
  // 0x648e1e: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e20: add ecx, dword ptr [edi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e23: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_00648e25:;
  // 0x648e25: mov dword ptr [ebp + 0x30], ecx
  W32((uint32_t)(ebp+0x30u),ecx);
  // 0x648e28: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e2a: mov dword ptr [ebp + 0x38], ecx
  W32((uint32_t)(ebp+0x38u),ecx);
L_00648e2d:;
  // 0x648e2d: test byte ptr [ebp + 0x74], 8
  { uint32_t r=R8((uint32_t)(ebp+0x74u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x648e31: je 0x648e42
  if ((fr==0)) goto L_00648e42;
  // 0x648e33: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x648e36: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x648e38: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e3a: mov dword ptr [ebp + 0x34], ecx
  W32((uint32_t)(ebp+0x34u),ecx);
  // 0x648e3d: mov dword ptr [ebp + 0x3c], edx
  W32((uint32_t)(ebp+0x3cu),edx);
  // 0x648e40: jmp 0x648e5a
  goto L_00648e5a;
L_00648e42:;
  // 0x648e42: test byte ptr [ebp + 0x74], 4
  { uint32_t r=R8((uint32_t)(ebp+0x74u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x648e46: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x648e49: je 0x648e52
  if ((fr==0)) goto L_00648e52;
  // 0x648e4b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e4d: add ecx, dword ptr [edi + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e50: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_00648e52:;
  // 0x648e52: mov dword ptr [ebp + 0x34], ecx
  W32((uint32_t)(ebp+0x34u),ecx);
  // 0x648e55: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648e57: mov dword ptr [ebp + 0x3c], ecx
  W32((uint32_t)(ebp+0x3cu),ecx);
L_00648e5a:;
  // 0x648e5a: cmp dword ptr [ebp + 0x50], 0
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648e5e: je 0x648e6c
  if ((fa==fb)) goto L_00648e6c;
  // 0x648e60: lea esi, [ebp + 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x648e63: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648e64: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648e65: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648e66: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x648e67: jmp 0x6491ab
  goto L_006491ab;
L_00648e6c:;
  // 0x648e6c: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x648e6f: cmp eax, dword ptr [ebx + 0x74]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648e72: ja 0x648e80
  if ((fa>fb)) goto L_00648e80;
  // 0x648e74: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x648e77: cmp eax, dword ptr [ebx + 0x78]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x78u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648e7a: jbe 0x648f07
  if ((fa<=fb)) goto L_00648f07;
L_00648e80:;
  // 0x648e80: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x648e83: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x648e85: lea esi, [ebx + 0x70]
  esi=(uint32_t)((uint32_t)(ebx+0x70u));
  // 0x648e88: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x648e89: lea edi, [ebp - 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x648e8c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x648e8e: jmp 0x648e98
  goto L_00648e98;
L_00648e90:;
  // 0x648e90: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x648e93: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x648e95: add dword ptr [ebp - 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
L_00648e98:;
  // 0x648e98: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648e9b: jb 0x648e90
  if ((fa<fb)) goto L_00648e90;
  // 0x648e9d: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x648ea0: jmp 0x648eaa
  goto L_00648eaa;
L_00648ea2:;
  // 0x648ea2: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x648ea5: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x648ea7: add dword ptr [ebp - 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00648eaa:;
  // 0x648eaa: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648ead: jb 0x648ea2
  if ((fa<fb)) goto L_00648ea2;
  // 0x648eaf: neg dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x648eb2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648eb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648eb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648eb6: lea eax, [ebp + 0x64]
  eax=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x648eb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648eba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x648ebb: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x648ebe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648ebf: push dword ptr [ebx + 0x6c]
  { uint32_t v=R32((uint32_t)(ebx+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648ec2: call dword ptr [0x68a04c]
  esp-=4; W32(esp,0x648ec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_GDI32_CreateDIBSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648ec8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x648eca: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648ecc: jne 0x648ed5
  if ((fa!=fb)) goto L_00648ed5;
L_00648ece:;
  // 0x648ece: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648ed0: jmp 0x6491ae
  goto L_006491ae;
L_00648ed5:;
  // 0x648ed5: neg dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x648ed8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x648ed9: push dword ptr [ebx + 0x6c]
  { uint32_t v=R32((uint32_t)(ebx+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648edc: call dword ptr [0x68a03c]
  esp-=4; W32(esp,0x648ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_GDI32_SelectObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648ee2: lea esi, [ebx + 0x98]
  esi=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x648ee8: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x648eea: call dword ptr [0x68a044]
  esp-=4; W32(esp,0x648ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_GDI32_DeleteObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648ef0: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x648ef3: mov dword ptr [ebx + 0xa0], eax
  W32((uint32_t)(ebx+0xa0u),eax);
  // 0x648ef9: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x648efc: mov dword ptr [ebx + 0x74], eax
  W32((uint32_t)(ebx+0x74u),eax);
  // 0x648eff: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x648f02: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x648f04: mov dword ptr [ebx + 0x78], eax
  W32((uint32_t)(ebx+0x78u),eax);
L_00648f07:;
  // 0x648f07: movzx eax, word ptr [ebx + 0x7e]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x7eu)));
  // 0x648f0b: mov esi, dword ptr [ebx + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x648f0e: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x648f11: mov edi, dword ptr [ebx + 0xa0]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x648f17: imul esi, eax
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x648f1a: imul eax, dword ptr [ebp + 0x70]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x70u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x648f1e: add esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x648f21: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648f24: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
  // 0x648f27: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x648f29: imul eax, dword ptr [ebp + 0x58]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x58u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x648f2d: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648f2f: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
  // 0x648f32: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648f34: jmp 0x648f51
  goto L_00648f51;
L_00648f36:;
  // 0x648f36: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x648f39: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x648f3b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x648f3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x648f40: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x648f42: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x648f44: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x648f47: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x648f49: mov edi, dword ptr [ebp + 0x64]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x648f4c: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x648f4e: cmp edi, dword ptr [ebp + 0x54]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00648f51:;
  // 0x648f51: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
  // 0x648f54: jb 0x648f36
  if (cf) goto L_00648f36;
  // 0x648f56: cmp dword ptr [ebp + 0x7c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648f5a: push dword ptr [ebp + 0x74]
  { uint32_t v=R32((uint32_t)(ebp+0x74u)); esp-=4; W32(esp,v); }
  // 0x648f5d: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x648f60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x648f61: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648f64: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x648f67: push dword ptr [ebx + 0x6c]
  { uint32_t v=R32((uint32_t)(ebx+0x6cu)); esp-=4; W32(esp,v); }
  // 0x648f6a: je 0x648f74
  if ((fa==fb)) goto L_00648f74;
  // 0x648f6c: call dword ptr [0x68a2e4]
  esp-=4; W32(esp,0x648f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_DrawTextW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x648f72: jmp 0x648f7a
  goto L_00648f7a;
L_00648f74:;
  // 0x648f74: call dword ptr [0x68a384]
  esp-=4; W32(esp,0x648f7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_DrawTextA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00648f7a:;
  // 0x648f7a: cmp dword ptr [ebx + 0x54], 0x15
  { uint32_t a=R32((uint32_t)(ebx+0x54u)), b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648f7e: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x648f81: je 0x648fb5
  if ((fa==fb)) goto L_00648fb5;
  // 0x648f83: mov eax, dword ptr [ebx + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x648f89: cmp eax, dword ptr [ebp + 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648f8c: jae 0x648fb5
  if ((fa>=fb)) goto L_00648fb5;
  // 0x648f8e: mov edx, dword ptr [ebp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
L_00648f91:;
  // 0x648f91: lea ecx, [eax + edx]
  ecx=(uint32_t)((uint32_t)(eax+edx));
  // 0x648f94: jmp 0x648fa6
  goto L_00648fa6;
L_00648f96:;
  // 0x648f96: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x648f98: shl edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x648f9b: or edi, 0xffffff
  { uint32_t r=edi|0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648fa1: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x648fa3: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00648fa6:;
  // 0x648fa6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648fa8: jb 0x648f96
  if ((fa<fb)) goto L_00648f96;
  // 0x648faa: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x648fac: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648fae: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x648fb0: cmp eax, dword ptr [ebp + 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648fb3: jb 0x648f91
  if ((fa<fb)) goto L_00648f91;
L_00648fb5:;
  // 0x648fb5: mov eax, dword ptr [ebx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x60u)));
  // 0x648fb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x648fba: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
  // 0x648fbd: jne 0x648fc6
  if ((fr!=0)) goto L_00648fc6;
  // 0x648fbf: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x648fc1: call 0x648949
  esp-=4; W32(esp,0x648fc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00648949(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00648fc6:;
  // 0x648fc6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x648fc8: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648fcb: mov dword ptr [ebp + 0x7c], edi
  W32((uint32_t)(ebp+0x7cu),edi);
  // 0x648fce: jbe 0x64919e
  if ((fa<=fb)) goto L_0064919e;
L_00648fd4:;
  // 0x648fd4: mov ecx, dword ptr [ebx + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x5cu)));
  // 0x648fd7: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x648fd9: cmp ecx, dword ptr [ebp + 0x58]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648fdc: mov dword ptr [ebp + 0x6c], ecx
  W32((uint32_t)(ebp+0x6cu),ecx);
  // 0x648fdf: jbe 0x648fe7
  if ((fa<=fb)) goto L_00648fe7;
  // 0x648fe1: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x648fe4: mov dword ptr [ebp + 0x6c], ecx
  W32((uint32_t)(ebp+0x6cu),ecx);
L_00648fe7:;
  // 0x648fe7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x648fe9: cmp dword ptr [ebp + 0x70], esi
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x648fec: jbe 0x64918f
  if ((fa<=fb)) goto L_0064918f;
  // 0x648ff2: mov dword ptr [ebp + 0x74], ecx
  W32((uint32_t)(ebp+0x74u),ecx);
  // 0x648ff5: sub dword ptr [ebp + 0x74], edi
  { uint32_t a=R32((uint32_t)(ebp+0x74u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x74u),r); }
  // 0x648ff8: jmp 0x648ffd
  goto L_00648ffd;
L_00648ffa:;
  // 0x648ffa: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
L_00648ffd:;
  // 0x648ffd: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x649000: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649002: cmp eax, dword ptr [ebp + 0x70]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649005: jbe 0x64900a
  if ((fa<=fb)) goto L_0064900a;
  // 0x649007: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
L_0064900a:;
  // 0x64900a: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x64900d: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64900f: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x649012: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649014: cmp dword ptr [ebx + 0x54], 0x15
  { uint32_t a=R32((uint32_t)(ebx+0x54u)), b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649018: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x64901b: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x64901e: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
  // 0x649021: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x649024: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x649027: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x64902a: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x64902d: je 0x64906f
  if ((fa==fb)) goto L_0064906f;
  // 0x64902f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649031: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649032: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x649034: lea ecx, [ebp - 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x649037: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649038: movzx ecx, word ptr [ebx + 0x7e]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x7eu)));
  // 0x64903c: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64903f: imul ecx, dword ptr [ebx + 0x74]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebx+0x74u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x649043: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649045: push dword ptr [ebx + 0xa4]
  { uint32_t v=R32((uint32_t)(ebx+0xa4u)); esp-=4; W32(esp,v); }
  // 0x64904b: lea ecx, [ebp + 0x18]
  ecx=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x64904e: push dword ptr [ebx + 0xa0]
  { uint32_t v=R32((uint32_t)(ebx+0xa0u)); esp-=4; W32(esp,v); }
  // 0x649054: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649055: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649056: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649059: push dword ptr [ebx + eax*4 + 0x30]
  { uint32_t v=R32((uint32_t)(ebx+eax*4u+0x30u)); esp-=4; W32(esp,v); }
  // 0x64905d: call 0x626a32
  esp-=4; W32(esp,0x649062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00626a32(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x649062: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649064: jl 0x64919e
  if ((((fr>>31)&1u))) goto L_0064919e;
  // 0x64906a: jmp 0x64911a
  goto L_0064911a;
L_0064906f:;
  // 0x64906f: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649072: mov eax, dword ptr [ebx + eax*4 + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u+0x30u)));
  // 0x649076: cmp dword ptr [ebx + 0x50], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x50u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649079: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64907b: je 0x649086
  if ((fa==fb)) goto L_00649086;
  // 0x64907d: push 0x2800
  { uint32_t v=0x2800u; esp-=4; W32(esp,v); }
  // 0x649082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x649084: jmp 0x64908f
  goto L_0064908f;
L_00649086:;
  // 0x649086: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x64908b: lea edx, [ebp + 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x64908e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0064908f:;
  // 0x64908f: lea edx, [ebp + 0x28]
  edx=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x649092: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x649093: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649094: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x649097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x649097: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649099: jl 0x64919e
  if ((((fr>>31)&1u))) goto L_0064919e;
  // 0x64909f: mov eax, dword ptr [ebx + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x6490a2: mov ecx, dword ptr [ebx + 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x6490a8: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6490ab: mov edx, dword ptr [ebp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x6490ae: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6490b0: lea ecx, [ecx + eax*4]
  ecx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6490b3: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x6490b6: imul eax, dword ptr [ebp + 0x24]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x24u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6490ba: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6490bc: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6490be: mov dword ptr [ebp + 0x68], edx
  W32((uint32_t)(ebp+0x68u),edx);
  // 0x6490c1: jae 0x64910d
  if ((fa>=fb)) goto L_0064910d;
L_006490c3:;
  // 0x6490c3: mov edi, dword ptr [ebp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6490c6: lea edi, [edx + edi*4]
  edi=(uint32_t)((uint32_t)(edx+edi*4u));
  // 0x6490c9: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6490cb: mov dword ptr [ebp + 0x50], edi
  W32((uint32_t)(ebp+0x50u),edi);
  // 0x6490ce: jae 0x6490eb
  if ((fa>=fb)) goto L_006490eb;
L_006490d0:;
  // 0x6490d0: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6490d2: shl edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6490d5: or edi, 0xffffff
  { uint32_t r=edi|0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6490db: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x6490dd: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6490e0: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6490e3: cmp edx, dword ptr [ebp + 0x50]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x50u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6490e6: jb 0x6490d0
  if ((fa<fb)) goto L_006490d0;
  // 0x6490e8: mov dword ptr [ebp + 0x68], edx
  W32((uint32_t)(ebp+0x68u),edx);
L_006490eb:;
  // 0x6490eb: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6490ee: mov edi, dword ptr [ebx + 0x74]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x6490f1: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6490f3: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6490f6: lea ecx, [ecx + edi*4]
  ecx=(uint32_t)((uint32_t)(ecx+edi*4u));
  // 0x6490f9: mov edi, dword ptr [ebp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x6490fc: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6490fe: mov edx, dword ptr [ebp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x649101: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x649103: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649105: mov dword ptr [ebp + 0x68], edx
  W32((uint32_t)(ebp+0x68u),edx);
  // 0x649108: jb 0x6490c3
  if ((fa<fb)) goto L_006490c3;
  // 0x64910a: mov edi, dword ptr [ebp + 0x7c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
L_0064910d:;
  // 0x64910d: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649110: mov eax, dword ptr [ebx + eax*4 + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u+0x30u)));
  // 0x649114: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649116: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649117: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x64911au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0064911a:;
  // 0x64911a: mov eax, dword ptr [ebp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x64911d: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64911f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649121: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x649124: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x649127: jge 0x64912f
  if ((!((fr>>31)&1u))) goto L_0064912f;
  // 0x649129: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0064912f:;
  // 0x64912f: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x649132: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x649135: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649137: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649139: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x64913c: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x64913f: jge 0x649147
  if ((!((fr>>31)&1u))) goto L_00649147;
  // 0x649141: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00649147:;
  // 0x649147: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x64914a: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x64914d: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x649150: fldz 
  y1=(0.0);
  // 0x649152: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649154: lea edx, [ebp - 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x649157: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x649158: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649159: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x64915c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x64915e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x649160: lea edx, [ebp + 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x649163: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x649164: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649167: push dword ptr [ebx + edx*4 + 0x10]
  { uint32_t v=R32((uint32_t)(ebx+edx*4u+0x10u)); esp-=4; W32(esp,v); }
  // 0x64916b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64916c: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x64916fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x64916f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649171: jl 0x64919e
  if ((((fr>>31)&1u))) goto L_0064919e;
  // 0x649173: cmp dword ptr [ebx + 0x50], 0
  { uint32_t a=R32((uint32_t)(ebx+0x50u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649177: jne 0x649183
  if ((fa!=fb)) goto L_00649183;
  // 0x649179: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x64917c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64917d: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649180: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
L_00649183:;
  // 0x649183: add esi, dword ptr [ebx + 0x58]
  { uint32_t a=esi, b=R32((uint32_t)(ebx+0x58u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x649186: cmp esi, dword ptr [ebp + 0x70]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649189: jb 0x648ffa
  if ((fa<fb)) goto L_00648ffa;
L_0064918f:;
  // 0x64918f: add edi, dword ptr [ebx + 0x5c]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x5cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x649192: cmp edi, dword ptr [ebp + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649195: mov dword ptr [ebp + 0x7c], edi
  W32((uint32_t)(ebp+0x7cu),edi);
  // 0x649198: jb 0x648fd4
  if ((fa<fb)) goto L_00648fd4;
L_0064919e:;
  // 0x64919e: cmp dword ptr [ebp + 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6491a2: jne 0x6491ab
  if ((fa!=fb)) goto L_006491ab;
  // 0x6491a4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6491a6: call 0x6489d6
  esp-=4; W32(esp,0x6491abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006489d6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006491ab:;
  // 0x6491ab: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
L_006491ae:;
  // 0x6491ae: lea esp, [ebp - 0xc8]
  esp=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x6491b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6491b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6491b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6491b7: add ebp, 0x5c
  { uint32_t a=ebp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6491ba: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6491bb: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006491be(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6491be: mov eax, dword ptr [0x70e9700]
  eax=(uint32_t)(R32((uint32_t)(0x70e9700u)));
  // 0x6491c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6491c4: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6491c8: jmp 0x6491d5
  goto L_006491d5;
L_006491ca:;
  // 0x6491ca: cmp dword ptr [eax + 4], edi
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6491cd: je 0x6491f4
  if ((fa==fb)) goto L_006491f4;
  // 0x6491cf: mov eax, dword ptr [eax + 0xac]
  eax=(uint32_t)(R32((uint32_t)(eax+0xacu)));
L_006491d5:;
  // 0x6491d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6491d7: jne 0x6491ca
  if ((fr!=0)) goto L_006491ca;
  // 0x6491d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6491da: push 0xb0
  { uint32_t v=0xb0u; esp-=4; W32(esp,v); }
  // 0x6491df: call 0x662062
  esp-=4; W32(esp,0x6491e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6491e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6491e6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6491e7: je 0x649200
  if ((fr==0)) goto L_00649200;
  // 0x6491e9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6491eb: call 0x6487e6
  esp-=4; W32(esp,0x6491f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006487e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6491f0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6491f2: jmp 0x649202
  goto L_00649202;
L_006491f4:;
  // 0x6491f4: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6491f6: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6491fa: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6491fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6491fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6491ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00649200:;
  // 0x649200: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00649202:;
  // 0x649202: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649204: jne 0x64920d
  if ((fr!=0)) goto L_0064920d;
  // 0x649206: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x64920b: jmp 0x649230
  goto L_00649230;
L_0064920d:;
  // 0x64920d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64920e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x649210: call 0x648b6a
  esp-=4; W32(esp,0x649215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648b6a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649215: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x649217: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649219: jge 0x649228
  if ((!((fr>>31)&1u))) goto L_00649228;
  // 0x64921b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x64921d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64921f: call 0x64892d
  esp-=4; W32(esp,0x649224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064892d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649224: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x649226: jmp 0x649230
  goto L_00649230;
L_00649228:;
  // 0x649228: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x64922c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x64922e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00649230:;
  // 0x649230: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649231: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649232: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649233(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649233: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x649235: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649237: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x649239: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x64923c: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x64923f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x649242: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649243(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649243: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x649245: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649247: je 0x649250
  if ((fr==0)) goto L_00649250;
  // 0x649249: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64924a: call 0x66205d
  esp-=4; W32(esp,0x64924fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64924f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649250:;
  // 0x649250: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649251(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649252: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x649254: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649257: cmp dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64925a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64925b: jne 0x6492a9
  if ((fa!=fb)) goto L_006492a9;
  // 0x64925d: lea eax, [eax*4 + 0x40]
  eax=(uint32_t)((uint32_t)(eax*4u+0x40u));
  // 0x649264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649265: call 0x662062
  esp-=4; W32(esp,0x64926au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64926a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x64926c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64926e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64926f: jne 0x64927b
  if ((fr!=0)) goto L_0064927b;
  // 0x649271: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x649276: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x649279: jmp 0x6492ba
  goto L_006492ba;
L_0064927b:;
  // 0x64927b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64927c: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64927e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649280: je 0x6492a2
  if ((fr==0)) goto L_006492a2;
  // 0x649282: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x649285: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649288: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x64928a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64928b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64928e: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x649290: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x649292: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x649294: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649297: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x649299: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x64929b: call 0x66205d
  esp-=4; W32(esp,0x6492a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6492a0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6492a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006492a2:;
  // 0x6492a2: add dword ptr [ebx + 8], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x8u),r); }
  // 0x6492a6: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x6492a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_006492a9:;
  // 0x6492a9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6492ac: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6492ae: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6492b2: mov dword ptr [ecx + eax*4], edx
  W32((uint32_t)(ecx+eax*4u),edx);
  // 0x6492b5: inc dword ptr [ebx + 4]
  { uint32_t r=(R32((uint32_t)(ebx+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
  // 0x6492b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006492ba:;
  // 0x6492ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6492bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6492bc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006492bf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6492bf: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6492c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6492c4: jne 0x6492db
  if ((fr!=0)) goto L_006492db;
  // 0x6492c6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6492ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6492cc: je 0x6492d1
  if ((fr==0)) goto L_006492d1;
  // 0x6492ce: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_006492d1:;
  // 0x6492d1: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x6492d6: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x6492d9: jmp 0x6492f0
  goto L_006492f0;
L_006492db:;
  // 0x6492db: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6492df: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6492e0: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6492e2: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x6492e5: je 0x6492ee
  if ((fr==0)) goto L_006492ee;
  // 0x6492e7: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6492e9: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x6492ec: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
L_006492ee:;
  // 0x6492ee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006492f0:;
  // 0x6492f0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006492f3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6492f3: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6492f6: and dword ptr [ecx + 0xc], 0
  { uint32_t r=R32((uint32_t)(ecx+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
  // 0x6492fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006492fb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6492fb: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6492fd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6492ff: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x649301: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x649304: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x649307: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x64930a: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x64930d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064930e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64930e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64930f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649311: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649314: je 0x64933d
  if ((fa==fb)) goto L_0064933d;
  // 0x649316: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649317: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x649319: cmp dword ptr [esi + 4], edi
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64931c: jbe 0x649334
  if ((fa<=fb)) goto L_00649334;
L_0064931e:;
  // 0x64931e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649320: mov eax, dword ptr [eax + edi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edi*4u)));
  // 0x649323: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649325: je 0x64932e
  if ((fr==0)) goto L_0064932e;
  // 0x649327: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649328: call 0x66205d
  esp-=4; W32(esp,0x64932du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64932d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064932e:;
  // 0x64932e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64932f: cmp edi, dword ptr [esi + 4]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649332: jb 0x64931e
  if ((fa<fb)) goto L_0064931e;
L_00649334:;
  // 0x649334: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x649336: call 0x66205d
  esp-=4; W32(esp,0x64933bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64933b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64933c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0064933d:;
  // 0x64933d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64933e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064933f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64933f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649340: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x649342: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x649345: cmp dword ptr [ebx + 4], eax
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649348: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649349: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64934a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64934b: jne 0x64938b
  if ((fa!=fb)) goto L_0064938b;
  // 0x64934d: lea eax, [eax*4 + 0x40]
  eax=(uint32_t)((uint32_t)(eax*4u+0x40u));
  // 0x649354: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649355: call 0x662062
  esp-=4; W32(esp,0x64935au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64935a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x64935c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64935e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64935f: je 0x6493b0
  if ((fr==0)) goto L_006493b0;
  // 0x649361: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x649363: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649365: je 0x649385
  if ((fr==0)) goto L_00649385;
  // 0x649367: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x64936a: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64936d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x64936f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649372: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x649374: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x649376: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x649378: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64937b: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x64937d: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x64937f: call 0x66205d
  esp-=4; W32(esp,0x649384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649384: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649385:;
  // 0x649385: add dword ptr [ebx + 8], 0x10
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x8u),r); }
  // 0x649389: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
L_0064938b:;
  // 0x64938b: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x64938f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649391: je 0x6493dd
  if ((fr==0)) goto L_006493dd;
  // 0x649393: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x649395: lea eax, [ebp + 1]
  eax=(uint32_t)((uint32_t)(ebp+0x1u));
L_00649398:;
  // 0x649398: mov cl, byte ptr [ebp]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x64939b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x64939c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64939e: jne 0x649398
  if ((fr!=0)) goto L_00649398;
  // 0x6493a0: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6493a2: lea eax, [ebp + 1]
  eax=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x6493a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6493a6: call 0x662062
  esp-=4; W32(esp,0x6493abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6493ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6493ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6493ae: jne 0x6493ba
  if ((fr!=0)) goto L_006493ba;
L_006493b0:;
  // 0x6493b0: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x6493b5: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x6493b8: jmp 0x6493eb
  goto L_006493eb;
L_006493ba:;
  // 0x6493ba: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x6493bc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6493be: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6493c1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6493c3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6493c5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6493c7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6493ca: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x6493cc: and byte ptr [eax + ebp], 0
  { uint32_t r=R8((uint32_t)(eax+ebp))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebp),r); }
  // 0x6493d0: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6493d3: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6493d5: add dword ptr [ebx + 0x10], ebp
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x10u),r); }
  // 0x6493d8: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x6493db: jmp 0x6493e6
  goto L_006493e6;
L_006493dd:;
  // 0x6493dd: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6493e0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6493e2: and dword ptr [ecx + eax*4], 0
  { uint32_t r=R32((uint32_t)(ecx+eax*4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+eax*4u),r); }
L_006493e6:;
  // 0x6493e6: inc dword ptr [ebx + 4]
  { uint32_t r=(R32((uint32_t)(ebx+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
  // 0x6493e9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006493eb:;
  // 0x6493eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6493ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6493ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6493ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6493ef: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006493f2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6493f2: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6493f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6493f7: jne 0x64940e
  if ((fr!=0)) goto L_0064940e;
  // 0x6493f9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6493fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6493ff: je 0x649404
  if ((fr==0)) goto L_00649404;
  // 0x649401: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00649404:;
  // 0x649404: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x649409: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x64940c: jmp 0x649423
  goto L_00649423;
L_0064940e:;
  // 0x64940e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649412: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649413: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649415: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x649418: je 0x649421
  if ((fr==0)) goto L_00649421;
  // 0x64941a: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x64941c: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x64941f: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
L_00649421:;
  // 0x649421: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00649423:;
  // 0x649423: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649426(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649426: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x649429: and dword ptr [ecx + 0xc], 0
  { uint32_t r=R32((uint32_t)(ecx+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
  // 0x64942d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064942e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64942e: mov eax, 0x689a23
  eax=(uint32_t)(0x689a23u);
  // 0x649433: call 0x665c30
  esp-=4; W32(esp,0x649438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649438: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64943b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64943e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64943f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649440: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x649442: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x649444: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x649446: cmp dword ptr [ebx + 0x10], esi
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649449: jne 0x649452
  if ((fa!=fb)) goto L_00649452;
  // 0x64944b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64944d: jmp 0x649506
  goto L_00649506;
L_00649452:;
  // 0x649452: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649453: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x649455: call 0x662062
  esp-=4; W32(esp,0x64945au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64945a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64945b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x64945e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649460: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x649463: je 0x649473
  if ((fa==fb)) goto L_00649473;
  // 0x649465: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x649467: call 0x6497e6
  esp-=4; W32(esp,0x64946cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006497e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64946c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x64946e: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x649471: jmp 0x649478
  goto L_00649478;
L_00649473:;
  // 0x649473: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x649476: mov edi, esi
  edi=(uint32_t)(esi);
L_00649478:;
  // 0x649478: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64947c: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64947e: jne 0x649487
  if ((fa!=fb)) goto L_00649487;
  // 0x649480: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x649485: jmp 0x649505
  goto L_00649505;
L_00649487:;
  // 0x649487: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x64948a: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x64948d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x64948f: lea ecx, [ecx + edx + 1]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0x1u));
  // 0x649493: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649494: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x649496: call dword ptr [eax + 0x18]
  { uint32_t t=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,0x649499u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649499: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x64949c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64949e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6494a0: jge 0x6494ae
  if (((int32_t)fa>=(int32_t)fb)) goto L_006494ae;
  // 0x6494a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6494a4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6494a6: call dword ptr [eax + 0x14]
  { uint32_t t=R32((uint32_t)(eax+0x14u)); esp-=4; W32(esp,0x6494a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6494a9: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6494ac: jmp 0x649505
  goto L_00649505;
L_006494ae:;
  // 0x6494ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6494af: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x6494b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6494b2: cmp dword ptr [ebx + 4], esi
  { uint32_t a=R32((uint32_t)(ebx+0x4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6494b5: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x6494b8: jbe 0x6494fb
  if ((fa<=fb)) goto L_006494fb;
L_006494ba:;
  // 0x6494ba: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6494bc: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6494bf: mov esi, dword ptr [ecx + edx*4]
  esi=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x6494c2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6494c4: je 0x6494f0
  if ((fr==0)) goto L_006494f0;
  // 0x6494c6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6494c8: lea edi, [ecx + 1]
  edi=(uint32_t)((uint32_t)(ecx+0x1u));
L_006494cb:;
  // 0x6494cb: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6494cd: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6494ce: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6494d0: jne 0x6494cb
  if ((fr!=0)) goto L_006494cb;
  // 0x6494d2: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6494d4: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x6494d7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6494d9: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6494dc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6494de: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6494e0: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6494e2: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6494e5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6494e7: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x6494e9: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6494ec: mov byte ptr [eax], 0xa
  W8((uint32_t)(eax),0xau);
  // 0x6494ef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006494f0:;
  // 0x6494f0: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6494f3: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6494f6: cmp ecx, dword ptr [ebx + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6494f9: jb 0x6494ba
  if ((fa<fb)) goto L_006494ba;
L_006494fb:;
  // 0x6494fb: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x6494fe: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649501: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x649503: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00649505:;
  // 0x649505: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00649506:;
  // 0x649506: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x649509: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64950a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64950b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x649512: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x649513: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649516(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649516: mov dword ptr [ecx], 0x6a0f80
  W32((uint32_t)(ecx),0x6a0f80u);
  // 0x64951c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x64951f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649521: je 0x64952a
  if ((fr==0)) goto L_0064952a;
  // 0x649523: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649524: call 0x66205d
  esp-=4; W32(esp,0x649529u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649529: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064952a:;
  // 0x64952a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064952b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64952b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64952f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649530: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649532: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649533: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x649536: call 0x662062
  esp-=4; W32(esp,0x64953bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64953b: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x64953e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649540: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649542: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649543: and eax, 0x7ff8fff2
  { uint32_t r=eax&0x7ff8fff2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649548: add eax, 0x8007000e
  { uint32_t a=eax, b=0x8007000eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64954d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64954e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649551(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649551: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649555: inc dword ptr [eax + 4]
  { uint32_t r=(R32((uint32_t)(eax+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x649558: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x64955b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064955e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64955e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649562: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x649565: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649568: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649569: lea esi, [eax - 1]
  esi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x64956c: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x64956f: jne 0x649578
  if ((fa!=fb)) goto L_00649578;
  // 0x649571: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x649573: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x649575: call dword ptr [eax + 0x14]
  { uint32_t t=R32((uint32_t)(eax+0x14u)); esp-=4; W32(esp,0x649578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00649578:;
  // 0x649578: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x64957a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64957b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064957e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64957e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649582: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x649585: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649588(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649588: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64958c: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x64958f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006495e7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6495e7: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6495ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6495ec: mov dword ptr [ecx], 0x6a0f9c
  W32((uint32_t)(ecx),0x6a0f9cu);
  // 0x6495f2: je 0x6495fd
  if ((fr==0)) goto L_006495fd;
  // 0x6495f4: movzx edx, byte ptr [eax - 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x6495f8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6495fa: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_006495fd:;
  // 0x6495fd: jmp 0x649516
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649516(c); return;
}

void F_00649602(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649602: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649603: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649605: call 0x6495e7
  esp-=4; W32(esp,0x64960au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006495e7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64960a: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64960f: je 0x649618
  if ((fr==0)) goto L_00649618;
  // 0x649611: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649612: call 0x66205d
  esp-=4; W32(esp,0x649617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649617: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649618:;
  // 0x649618: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x64961a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64961b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064961e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64961e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649622: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649623: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649625: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x649628: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64962b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64962c: call 0x64952b
  esp-=4; W32(esp,0x649631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064952b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649631: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649633: jl 0x64964b
  if ((((fr>>31)&1u))) goto L_0064964b;
  // 0x649635: mov dl, byte ptr [esi + 0xc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xcu)))&0xffu);
  // 0x649638: and dl, 0xf
  { uint32_t r=(edx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64963b: mov cl, 0x10
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x64963d: sub cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64963f: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x649642: add dword ptr [esi + 0xc], edx
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xcu),r); }
  // 0x649645: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x649648: mov byte ptr [esi - 1], cl
  W8((uint32_t)(esi+0xffffffffu),(ecx&0xffu));
L_0064964b:;
  // 0x64964b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64964c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064964f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64964f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649650: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x649654: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649656: call 0x64952b
  esp-=4; W32(esp,0x64965bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064952b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64965b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64965d: jl 0x64966f
  if ((((fr>>31)&1u))) goto L_0064966f;
  // 0x64965f: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x649662: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x649665: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x649667: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x64966a: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x64966d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0064966f:;
  // 0x64966f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649670: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649673(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649673: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649674: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649676: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649679: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64967c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64967d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64967e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64967f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x649681: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
L_00649684:;
  // 0x649684: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x649686: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649687: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x649689: jne 0x649684
  if ((fr!=0)) goto L_00649684;
  // 0x64968b: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x64968e: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649690: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x649692: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x649695: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649697: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649698: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64969b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64969d: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x6496a0: jbe 0x649750
  if ((fa<=fb)) goto L_00649750;
  // 0x6496a6: mov esi, dword ptr [ebx + 8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6496a9: fild dword ptr [ebx + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebx+0x8u)));
  // 0x6496ac: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6496ae: jge 0x6496b6
  if ((!((fr>>31)&1u))) goto L_006496b6;
  // 0x6496b0: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_006496b6:;
  // 0x6496b6: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x6496bc: call 0x665820
  esp-=4; W32(esp,0x6496c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6496c1: lea ecx, [esi + edi]
  ecx=(uint32_t)((uint32_t)(esi+edi));
  // 0x6496c4: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6496c6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6496c9: ja 0x6496ce
  if ((fa>fb)) goto L_006496ce;
  // 0x6496cb: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006496ce:;
  // 0x6496ce: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6496d1: lea eax, [edi + 3]
  eax=(uint32_t)((uint32_t)(edi+0x3u));
  // 0x6496d4: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6496d7: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6496da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6496db: call 0x662062
  esp-=4; W32(esp,0x6496e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6496e0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6496e2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6496e4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6496e5: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x6496e8: jne 0x6496f4
  if ((fr!=0)) goto L_006496f4;
  // 0x6496ea: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x6496ef: jmp 0x649779
  goto L_00649779;
L_006496f4:;
  // 0x6496f4: mov esi, dword ptr [ebx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x6496f7: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6496fa: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6496fc: add ecx, dword ptr [ebx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6496ff: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x649701: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x649703: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x649705: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649708: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x64970a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x64970c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x64970e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649711: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x649713: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x649716: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x649719: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x64971c: sub edx, dword ptr [ebx + 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x64971f: jmp 0x64972d
  goto L_0064972d;
L_00649721:;
  // 0x649721: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649723: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x649725: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x649727: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x64972a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0064972d:;
  // 0x64972d: cmp eax, dword ptr [ebx + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649730: jb 0x649721
  if ((fa<fb)) goto L_00649721;
  // 0x649732: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x649735: call 0x66205d
  esp-=4; W32(esp,0x64973au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64973a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x64973d: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x649740: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649743: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x649746: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x649749: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64974a: mov dword ptr [ebx + 0x10], esi
  W32((uint32_t)(ebx+0x10u),esi);
  // 0x64974d: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
L_00649750:;
  // 0x649750: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649753: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649756: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649759: add dword ptr [ebx + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x14u),r); }
  // 0x64975c: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x64975f: mov edx, eax
  edx=(uint32_t)(eax);
L_00649761:;
  // 0x649761: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x649763: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649764: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x649766: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649767: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x649769: jne 0x649761
  if ((fr!=0)) goto L_00649761;
  // 0x64976b: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x64976e: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x649771: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x649773: add dword ptr [ebx + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x10u),r); }
  // 0x649777: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00649779:;
  // 0x649779: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64977a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64977b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64977c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64977d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00649780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649781: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649783: call 0x649516
  esp-=4; W32(esp,0x649788u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649516(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649788: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64978d: je 0x649796
  if ((fr==0)) goto L_00649796;
  // 0x64978f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649790: call 0x66205d
  esp-=4; W32(esp,0x649795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649795: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649796:;
  // 0x649796: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x649798: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649799: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064979f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64979f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6497a0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6497a2: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6497a5: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6497a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6497a9: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6497ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6497ad: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6497af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6497b0: mov edi, 0x6ab634
  edi=(uint32_t)(0x6ab634u);
  // 0x6497b5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6497b7: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x6497b9: je 0x6497cc
  if (zf) goto L_006497cc;
  // 0x6497bb: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6497be: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6497c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6497c1: mov edi, 0x6a0c40
  edi=(uint32_t)(0x6a0c40u);
  // 0x6497c6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6497c8: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x6497ca: jne 0x6497db
  if (!zf) goto L_006497db;
L_006497cc:;
  // 0x6497cc: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6497cf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6497d1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6497d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6497d4: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6497d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6497d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6497d9: jmp 0x6497e0
  goto L_006497e0;
L_006497db:;
  // 0x6497db: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
L_006497e0:;
  // 0x6497e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6497e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6497e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6497e3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006497e6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6497e6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6497e8: and dword ptr [eax + 0xc], 0
  { uint32_t r=R32((uint32_t)(eax+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
  // 0x6497ec: and dword ptr [eax + 8], 0
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x6497f0: mov dword ptr [eax], 0x6a0f80
  W32((uint32_t)(eax),0x6a0f80u);
  // 0x6497f6: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x6497fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649822(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649822: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649823: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x649825: call 0x64983e
  esp-=4; W32(esp,0x64982au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064983e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64982a: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64982f: je 0x649838
  if ((fr==0)) goto L_00649838;
  // 0x649831: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649832: call 0x66205d
  esp-=4; W32(esp,0x649837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649837: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649838:;
  // 0x649838: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x64983a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64983b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006498eb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6498eb: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6498ef: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6498f3: lea eax, [eax + ecx - 1]
  eax=(uint32_t)((uint32_t)(eax+ecx+0xffffffffu));
  // 0x6498f7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6498f8: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6498f8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6498fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006498fb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6498fb: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6498ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649900: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x649904: lea ecx, [eax + esi - 1]
  ecx=(uint32_t)((uint32_t)(eax+esi+0xffffffffu));
  // 0x649908: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x64990a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x64990b: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x64990bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x64990d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x64990f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649910: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649912: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649913(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649913: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649914: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649916: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649919: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64991c: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64991f: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x649922: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x649925: lea edx, [edx + ecx*4]
  edx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x649928: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64992b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64992d: jle 0x649958
  if (((fr==0||((fr>>31)&1u)))) goto L_00649958;
  // 0x64992f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649930: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649931: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x649934: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00649935:;
  // 0x649935: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x649938: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64993a: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x64993c: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x64993e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649941: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x649943: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x649945: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649948: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64994b: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x64994e: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x649951: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x649953: jne 0x649935
  if (!zf) goto L_00649935;
  // 0x649955: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649956: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649957: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00649958:;
  // 0x649958: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x649959: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064995a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64995a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64995e: shl ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649961: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649962: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x649966: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x649968: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649969: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x64996d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x649970: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x649972: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x649974: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649977: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x649979: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64997a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64997b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064997c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64997c: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x649980: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x649982: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649983: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x649987: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64998a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64998c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64998e: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x649990: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x649993: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x649995: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649997(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649997: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649998: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64999a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x64999b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64999c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64999d: pushfd 
  esp-=4; W32(esp, rt_flags_pack(c,cf,pf,zf,sf,of));
  // 0x64999e: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x64999f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6499a1: xor edx, 0x200000
  { uint32_t r=edx^0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6499a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6499a8: popfd 
  { uint32_t f=R32(esp); esp+=4; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; of=(f>>11)&1u; c->df=(f>>10)&1u; c->eflags_ext=f&0x00240000u; }
  // 0x6499a9: pushfd 
  esp-=4; W32(esp, rt_flags_pack(c,cf,pf,zf,sf,of));
  // 0x6499aa: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x6499ab: xor edx, eax
  { uint32_t r=edx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6499ad: je 0x6499bf
  if ((fr==0)) goto L_006499bf;
  // 0x6499af: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6499b4: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x6499b6: and edx, 0x800000
  { uint32_t r=edx&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6499bc: shr edx, 0x17
  { uint32_t n=0x17u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_006499bf:;
  // 0x6499bf: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x6499c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6499c3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6499c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6499c7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6499c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006499c9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6499c9: mov eax, 0xffdc
  eax=(uint32_t)(0xffdcu);
  // 0x6499ce: cmp dword ptr [esi + 0x1c], eax
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6499d1: jg 0x6499d8
  if (((int32_t)fa>(int32_t)fb)) goto L_006499d8;
  // 0x6499d3: cmp dword ptr [esi + 0x18], eax
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6499d6: jle 0x6499ec
  if (((int32_t)fa<=(int32_t)fb)) goto L_006499ec;
L_006499d8:;
  // 0x6499d8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6499da: mov dword ptr [ecx + 0x14], 0x28
  W32((uint32_t)(ecx+0x14u),0x28u);
  // 0x6499e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6499e3: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x6499e6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6499e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6499e9: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6499ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6499eb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006499ec:;
  // 0x6499ec: lea eax, [esi + 0xc0]
  eax=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x6499f2: cmp dword ptr [eax], 8
  { uint32_t a=R32((uint32_t)(eax)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6499f5: je 0x649a0d
  if ((fa==fb)) goto L_00649a0d;
  // 0x6499f7: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6499f9: mov dword ptr [ecx + 0x14], 0xd
  W32((uint32_t)(ecx+0x14u),0xdu);
  // 0x649a00: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649a02: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a04: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x649a07: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649a0a: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649a0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649a0c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649a0d:;
  // 0x649a0d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x649a0f: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x649a10: cmp dword ptr [esi + 0x20], eax
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a13: jle 0x649a31
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649a31;
  // 0x649a15: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a17: mov dword ptr [ecx + 0x14], 0x18
  W32((uint32_t)(ecx+0x14u),0x18u);
  // 0x649a1e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a20: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x649a23: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x649a26: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a28: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x649a2b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649a2e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649a30: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649a31:;
  // 0x649a31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649a32: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649a34: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649a35: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x649a37: cmp dword ptr [esi + 0x20], ebx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649a3b: mov edi, dword ptr [esi + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x649a41: mov dword ptr [esi + 0x10c], eax
  W32((uint32_t)(esi+0x10cu),eax);
  // 0x649a47: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
  // 0x649a4d: jle 0x649aaa
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649aaa;
  // 0x649a4f: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00649a52:;
  // 0x649a52: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x649a55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649a57: jle 0x649a69
  if (((fr==0||((fr>>31)&1u)))) goto L_00649a69;
  // 0x649a59: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a5c: jg 0x649a69
  if (((int32_t)fa>(int32_t)fb)) goto L_00649a69;
  // 0x649a5e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649a60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649a62: jle 0x649a69
  if (((fr==0||((fr>>31)&1u)))) goto L_00649a69;
  // 0x649a64: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a67: jle 0x649a78
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649a78;
L_00649a69:;
  // 0x649a69: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a6b: mov dword ptr [eax + 0x14], 0x10
  W32((uint32_t)(eax+0x14u),0x10u);
  // 0x649a72: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649a74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649a75: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649a77: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649a78:;
  // 0x649a78: mov eax, dword ptr [esi + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x649a7e: mov ecx, dword ptr [edi - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x649a81: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a83: jg 0x649a87
  if (((int32_t)fa>(int32_t)fb)) goto L_00649a87;
  // 0x649a85: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00649a87:;
  // 0x649a87: mov dword ptr [esi + 0x10c], eax
  W32((uint32_t)(esi+0x10cu),eax);
  // 0x649a8d: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x649a93: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649a95: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649a97: jg 0x649a9b
  if (((int32_t)fa>(int32_t)fb)) goto L_00649a9b;
  // 0x649a99: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00649a9b:;
  // 0x649a9b: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x649a9c: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
  // 0x649aa2: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x649aa5: cmp ebx, dword ptr [esi + 0x20]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649aa8: jl 0x649a52
  if (((int32_t)fa<(int32_t)fb)) goto L_00649a52;
L_00649aaa:;
  // 0x649aaa: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x649ab0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x649ab2: cmp dword ptr [esi + 0x20], ebx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649ab5: mov dword ptr [esi + 0x114], 8
  W32((uint32_t)(esi+0x114u),0x8u);
  // 0x649abf: jle 0x649b3e
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649b3e;
  // 0x649ac1: lea edi, [eax + 0x1c]
  edi=(uint32_t)((uint32_t)(eax+0x1cu));
L_00649ac4:;
  // 0x649ac4: mov dword ptr [edi + 8], 8
  W32((uint32_t)(edi+0x8u),0x8u);
  // 0x649acb: mov eax, dword ptr [esi + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x649ad1: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x649ad4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649ad5: mov eax, dword ptr [edi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0xffffffecu)));
  // 0x649ad8: imul eax, dword ptr [esi + 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x649adc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649add: call 0x6498eb
  esp-=4; W32(esp,0x649ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649ae2: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x649ae4: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x649aea: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x649aed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649aee: mov eax, dword ptr [edi - 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff0u)));
  // 0x649af1: imul eax, dword ptr [esi + 0x1c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x1cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x649af5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649af6: call 0x6498eb
  esp-=4; W32(esp,0x649afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649afb: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x649afe: mov eax, dword ptr [edi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0xffffffecu)));
  // 0x649b01: imul eax, dword ptr [esi + 0x18]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x18u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x649b05: push dword ptr [esi + 0x10c]
  { uint32_t v=R32((uint32_t)(esi+0x10cu)); esp-=4; W32(esp,v); }
  // 0x649b0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649b0c: call 0x6498eb
  esp-=4; W32(esp,0x649b11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649b11: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x649b14: mov eax, dword ptr [edi - 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff0u)));
  // 0x649b17: imul eax, dword ptr [esi + 0x1c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esi+0x1cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x649b1b: push dword ptr [esi + 0x110]
  { uint32_t v=R32((uint32_t)(esi+0x110u)); esp-=4; W32(esp,v); }
  // 0x649b21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649b22: call 0x6498eb
  esp-=4; W32(esp,0x649b27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649b27: and dword ptr [edi + 0x30], 0
  { uint32_t r=R32((uint32_t)(edi+0x30u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x30u),r); }
  // 0x649b2b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649b2e: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x649b31: mov byte ptr [edi + 0x14], 1
  W8((uint32_t)(edi+0x14u),0x1u);
  // 0x649b35: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x649b36: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x649b39: cmp ebx, dword ptr [esi + 0x20]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649b3c: jl 0x649ac4
  if (((int32_t)fa<(int32_t)fb)) goto L_00649ac4;
L_00649b3e:;
  // 0x649b3e: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x649b44: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x649b47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649b48: push dword ptr [esi + 0x1c]
  { uint32_t v=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x649b4b: call 0x6498eb
  esp-=4; W32(esp,0x649b50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649b50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649b51: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649b52: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x649b58: mov eax, dword ptr [esi + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esi+0x120u)));
  // 0x649b5e: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649b61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649b62: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x649b63: jl 0x649b79
  if (((int32_t)fa<(int32_t)fb)) goto L_00649b79;
  // 0x649b65: cmp byte ptr [esi + 0xc8], 0
  { uint32_t a=R8((uint32_t)(esi+0xc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649b6c: jne 0x649b79
  if ((fa!=fb)) goto L_00649b79;
  // 0x649b6e: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x649b74: and byte ptr [eax + 0x10], 0
  { uint32_t r=R8((uint32_t)(eax+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x10u),r); }
  // 0x649b78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00649b79:;
  // 0x649b79: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x649b7f: mov byte ptr [eax + 0x10], 1
  W8((uint32_t)(eax+0x10u),0x1u);
  // 0x649b83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649b84(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649b84: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649b85: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649b87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649b88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649b89: mov eax, dword ptr [esi + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esi+0x120u)));
  // 0x649b8f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649b90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649b91: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x649b93: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x649b94: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649b96: jne 0x649be7
  if ((fa!=fb)) goto L_00649be7;
  // 0x649b98: mov ecx, dword ptr [esi + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x124u)));
  // 0x649b9e: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x649ba1: mov dword ptr [esi + 0x134], eax
  W32((uint32_t)(esi+0x134u),eax);
  // 0x649ba7: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x649baa: mov dword ptr [esi + 0x138], eax
  W32((uint32_t)(esi+0x138u),eax);
  // 0x649bb0: mov eax, dword ptr [ecx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x649bb3: mov ebx, dword ptr [ecx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x649bb6: mov dword ptr [ecx + 0x40], eax
  W32((uint32_t)(ecx+0x40u),eax);
  // 0x649bb9: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x649bbc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649bbe: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x649bbeu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x649bc0: mov dword ptr [ecx + 0x34], edi
  W32((uint32_t)(ecx+0x34u),edi);
  // 0x649bc3: mov dword ptr [ecx + 0x38], edi
  W32((uint32_t)(ecx+0x38u),edi);
  // 0x649bc6: mov dword ptr [ecx + 0x3c], edi
  W32((uint32_t)(ecx+0x3cu),edi);
  // 0x649bc9: mov dword ptr [ecx + 0x44], edi
  W32((uint32_t)(ecx+0x44u),edi);
  // 0x649bcc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649bce: jne 0x649bd2
  if ((fr!=0)) goto L_00649bd2;
  // 0x649bd0: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00649bd2:;
  // 0x649bd2: mov dword ptr [ecx + 0x48], edx
  W32((uint32_t)(ecx+0x48u),edx);
  // 0x649bd5: and dword ptr [esi + 0x140], 0
  { uint32_t r=R32((uint32_t)(esi+0x140u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x140u),r); }
  // 0x649bdc: mov dword ptr [esi + 0x13c], edi
  W32((uint32_t)(esi+0x13cu),edi);
  // 0x649be2: jmp 0x649cf6
  goto L_00649cf6;
L_00649be7:;
  // 0x649be7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x649be9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649beb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x649bed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649bee: jle 0x649bf4
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649bf4;
  // 0x649bf0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649bf2: jle 0x649c13
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649c13;
L_00649bf4:;
  // 0x649bf4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649bf6: mov dword ptr [eax + 0x14], 0x18
  W32((uint32_t)(eax+0x14u),0x18u);
  // 0x649bfd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649bff: mov edx, dword ptr [esi + 0x120]
  edx=(uint32_t)(R32((uint32_t)(esi+0x120u)));
  // 0x649c05: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x649c08: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649c0a: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x649c0d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649c0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649c10: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649c12: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649c13:;
  // 0x649c13: mov eax, dword ptr [esi + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x649c19: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x649c1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649c1d: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x649c20: call 0x6498eb
  esp-=4; W32(esp,0x649c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649c25: mov dword ptr [esi + 0x134], eax
  W32((uint32_t)(esi+0x134u),eax);
  // 0x649c2b: mov eax, dword ptr [esi + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x649c31: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x649c34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649c35: push dword ptr [esi + 0x1c]
  { uint32_t v=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x649c38: call 0x6498eb
  esp-=4; W32(esp,0x649c3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649c3d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649c40: cmp dword ptr [esi + 0x120], edi
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649c46: mov dword ptr [esi + 0x138], eax
  W32((uint32_t)(esi+0x138u),eax);
  // 0x649c4c: mov dword ptr [esi + 0x13c], edi
  W32((uint32_t)(esi+0x13cu),edi);
  // 0x649c52: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x649c55: jle 0x649cf6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649cf6;
  // 0x649c5b: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x649c61: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00649c64:;
  // 0x649c64: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x649c67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649c69: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x649c6c: mov eax, dword ptr [ecx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x649c6f: imul eax, ebx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x649c72: mov edi, dword ptr [ecx + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x649c75: mov dword ptr [ecx + 0x40], eax
  W32((uint32_t)(ecx+0x40u),eax);
  // 0x649c78: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x649c7b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649c7d: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x649c7du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x649c7f: mov dword ptr [ecx + 0x38], edi
  W32((uint32_t)(ecx+0x38u),edi);
  // 0x649c82: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x649c85: mov dword ptr [ecx + 0x34], ebx
  W32((uint32_t)(ecx+0x34u),ebx);
  // 0x649c88: mov dword ptr [ecx + 0x3c], edi
  W32((uint32_t)(ecx+0x3cu),edi);
  // 0x649c8b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649c8d: jne 0x649c91
  if ((fr!=0)) goto L_00649c91;
  // 0x649c8f: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00649c91:;
  // 0x649c91: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x649c94: mov ebx, dword ptr [ecx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x649c97: mov dword ptr [ecx + 0x44], edx
  W32((uint32_t)(ecx+0x44u),edx);
  // 0x649c9a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649c9c: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x649c9cu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x649c9e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649ca0: jne 0x649ca4
  if ((fr!=0)) goto L_00649ca4;
  // 0x649ca2: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00649ca4:;
  // 0x649ca4: mov dword ptr [ecx + 0x48], edx
  W32((uint32_t)(ecx+0x48u),edx);
  // 0x649ca7: mov eax, dword ptr [esi + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x13cu)));
  // 0x649cad: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649caf: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649cb2: jle 0x649cc3
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649cc3;
  // 0x649cb4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649cb6: mov dword ptr [eax + 0x14], 0xb
  W32((uint32_t)(eax+0x14u),0xbu);
  // 0x649cbd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649cbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649cc0: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649cc2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649cc3:;
  // 0x649cc3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649cc5: jle 0x649ce0
  if (((fr==0||((fr>>31)&1u)))) goto L_00649ce0;
L_00649cc7:;
  // 0x649cc7: mov eax, dword ptr [esi + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x13cu)));
  // 0x649ccd: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649cd0: mov dword ptr [esi + eax*4 + 0x140], ecx
  W32((uint32_t)(esi+eax*4u+0x140u),ecx);
  // 0x649cd7: inc dword ptr [esi + 0x13c]
  { uint32_t r=(R32((uint32_t)(esi+0x13cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x13cu),r); }
  // 0x649cdd: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x649cde: jne 0x649cc7
  if (!zf) goto L_00649cc7;
L_00649ce0:;
  // 0x649ce0: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x649ce3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649ce6: add dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x649cea: cmp eax, dword ptr [esi + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649cf0: jl 0x649c64
  if (((int32_t)fa<(int32_t)fb)) goto L_00649c64;
L_00649cf6:;
  // 0x649cf6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649cf7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x649cf8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x649cf9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649cfa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649cfa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649cfb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649cfd: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649d00: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x649d04: cmp dword ptr [ebx + 0x120], 0
  { uint32_t a=R32((uint32_t)(ebx+0x120u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649d0b: jle 0x649d8a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649d8a;
  // 0x649d0d: lea eax, [ebx + 0x124]
  eax=(uint32_t)((uint32_t)(ebx+0x124u));
  // 0x649d13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649d14: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x649d17: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00649d18:;
  // 0x649d18: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649d1b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649d1d: cmp dword ptr [eax + 0x4c], 0
  { uint32_t a=R32((uint32_t)(eax+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649d21: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x649d24: jne 0x649d76
  if ((fa!=fb)) goto L_00649d76;
  // 0x649d26: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x649d29: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649d2b: jl 0x649d3c
  if ((((fr>>31)&1u))) goto L_00649d3c;
  // 0x649d2d: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649d30: jge 0x649d3c
  if (((int32_t)fa>=(int32_t)fb)) goto L_00649d3c;
  // 0x649d32: cmp dword ptr [ebx + esi*4 + 0x90], 0
  { uint32_t a=R32((uint32_t)(ebx+esi*4u+0x90u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649d3a: jne 0x649d50
  if ((fa!=fb)) goto L_00649d50;
L_00649d3c:;
  // 0x649d3c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x649d3e: mov dword ptr [eax + 0x14], 0x33
  W32((uint32_t)(eax+0x14u),0x33u);
  // 0x649d45: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x649d47: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x649d4a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x649d4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649d4d: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649d4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649d4f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649d50:;
  // 0x649d50: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x649d53: push 0x82
  { uint32_t v=0x82u; esp-=4; W32(esp,v); }
  // 0x649d58: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x649d5a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649d5b: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649d5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649d5d: mov esi, dword ptr [ebx + esi*4 + 0x90]
  esi=(uint32_t)(R32((uint32_t)(ebx+esi*4u+0x90u)));
  // 0x649d64: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649d67: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x649d69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649d6a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x649d6c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x649d6e: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x649d71: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x649d73: mov dword ptr [ecx + 0x4c], eax
  W32((uint32_t)(ecx+0x4cu),eax);
L_00649d76:;
  // 0x649d76: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x649d79: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x649d7c: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x649d80: cmp eax, dword ptr [ebx + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649d86: jl 0x649d18
  if (((int32_t)fa<(int32_t)fb)) goto L_00649d18;
  // 0x649d88: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649d89: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00649d8a:;
  // 0x649d8a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x649d8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649d8c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649d8c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649d8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649d8e: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x649d92: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649d93: call 0x649b84
  esp-=4; W32(esp,0x649d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649b84(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649d98: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x649d9a: call 0x649cfa
  esp-=4; W32(esp,0x649d9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649cfa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649d9f: mov eax, dword ptr [esi + 0x194]
  eax=(uint32_t)(R32((uint32_t)(esi+0x194u)));
  // 0x649da5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649da6: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649da8: lea edi, [esi + 0x184]
  edi=(uint32_t)((uint32_t)(esi+0x184u));
  // 0x649dae: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649db0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649db1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649db3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649db5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x649db8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649db9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649dba: mov ecx, dword ptr [esi + 0x18c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x649dc0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649dc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649dc2: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x649dc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x649dc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649dc6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649dc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649dc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649dc8: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x649dcc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649dcd: mov edi, dword ptr [esi + 0x18c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x649dd3: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x649dd5: cmp byte ptr [edi + 0x11], bl
  { uint32_t a=R8((uint32_t)(edi+0x11u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649dd8: je 0x649ddf
  if ((fa==fb)) goto L_00649ddf;
  // 0x649dda: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x649ddc: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x649ddd: jmp 0x649e55
  goto L_00649e55;
L_00649ddf:;
  // 0x649ddf: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x649de5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649de6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649de7: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x649deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649dea: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x649dec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649ded: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649dee: je 0x649e28
  if (zf) goto L_00649e28;
  // 0x649df0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649df1: jne 0x649e52
  if (!zf) goto L_00649e52;
  // 0x649df3: cmp byte ptr [edi + 0x14], bl
  { uint32_t a=R8((uint32_t)(edi+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649df6: mov byte ptr [edi + 0x11], 1
  W8((uint32_t)(edi+0x11u),0x1u);
  // 0x649dfa: je 0x649e17
  if ((fa==fb)) goto L_00649e17;
  // 0x649dfc: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x649e02: cmp byte ptr [eax + 0x51], bl
  { uint32_t a=R8((uint32_t)(eax+0x51u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649e05: je 0x649e52
  if ((fa==fb)) goto L_00649e52;
  // 0x649e07: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649e09: mov dword ptr [eax + 0x14], 0x3a
  W32((uint32_t)(eax+0x14u),0x3au);
  // 0x649e10: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649e12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e13: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649e15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649e15: jmp 0x649e51
  goto L_00649e51;
L_00649e17:;
  // 0x649e17: lea eax, [esi + 0x84]
  eax=(uint32_t)((uint32_t)(esi+0x84u));
  // 0x649e1d: mov esi, dword ptr [esi + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x649e20: cmp dword ptr [eax], esi
  { uint32_t a=R32((uint32_t)(eax)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649e22: jle 0x649e52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00649e52;
  // 0x649e24: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x649e26: jmp 0x649e52
  goto L_00649e52;
L_00649e28:;
  // 0x649e28: cmp byte ptr [edi + 0x14], bl
  { uint32_t a=R8((uint32_t)(edi+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649e2b: je 0x649e37
  if ((fa==fb)) goto L_00649e37;
  // 0x649e2d: call 0x6499c9
  esp-=4; W32(esp,0x649e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006499c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649e32: mov byte ptr [edi + 0x14], bl
  W8((uint32_t)(edi+0x14u),(ebx&0xffu));
  // 0x649e35: jmp 0x649e52
  goto L_00649e52;
L_00649e37:;
  // 0x649e37: cmp byte ptr [edi + 0x10], bl
  { uint32_t a=R8((uint32_t)(edi+0x10u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649e3a: jne 0x649e4b
  if ((fa!=fb)) goto L_00649e4b;
  // 0x649e3c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649e3e: mov dword ptr [eax + 0x14], 0x22
  W32((uint32_t)(eax+0x14u),0x22u);
  // 0x649e45: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649e47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e48: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649e4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649e4a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649e4b:;
  // 0x649e4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e4c: call 0x649d8c
  esp-=4; W32(esp,0x649e51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649d8c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00649e51:;
  // 0x649e51: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649e52:;
  // 0x649e52: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x649e54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00649e55:;
  // 0x649e55: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649e56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649e57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x649e58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649e59(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649e59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e5a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x649e5e: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x649e64: and byte ptr [eax + 0x10], 0
  { uint32_t r=R8((uint32_t)(eax+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x10u),r); }
  // 0x649e68: and byte ptr [eax + 0x11], 0
  { uint32_t r=R8((uint32_t)(eax+0x11u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x11u),r); }
  // 0x649e6c: mov dword ptr [eax], 0x649dc6
  W32((uint32_t)(eax),0x649dc6u);
  // 0x649e72: mov byte ptr [eax + 0x14], 1
  W8((uint32_t)(eax+0x14u),0x1u);
  // 0x649e76: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x649e78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e79: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x649e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649e7c: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x649e82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649e83: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649e85: and dword ptr [esi + 0x8c], 0
  { uint32_t r=R32((uint32_t)(esi+0x8cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8cu),r); }
  // 0x649e8c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649e8d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649e8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649e8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649e90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649e90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x649e94: mov eax, dword ptr [eax + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18cu)));
  // 0x649e9a: mov dword ptr [eax], 0x649dc6
  W32((uint32_t)(eax),0x649dc6u);
  // 0x649ea0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649ea1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649ea1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649ea2: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x649ea6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x649ea9: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x649eab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x649ead: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649eae: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649eb0: mov dword ptr [esi + 0x18c], eax
  W32((uint32_t)(esi+0x18cu),eax);
  // 0x649eb6: and byte ptr [eax + 0x10], 0
  { uint32_t r=R8((uint32_t)(eax+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x10u),r); }
  // 0x649eba: and byte ptr [eax + 0x11], 0
  { uint32_t r=R8((uint32_t)(eax+0x11u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x11u),r); }
  // 0x649ebe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x649ec1: mov dword ptr [eax], 0x649dc6
  W32((uint32_t)(eax),0x649dc6u);
  // 0x649ec7: mov dword ptr [eax + 4], 0x649e59
  W32((uint32_t)(eax+0x4u),0x649e59u);
  // 0x649ece: mov dword ptr [eax + 8], 0x649d8c
  W32((uint32_t)(eax+0x8u),0x649d8cu);
  // 0x649ed5: mov dword ptr [eax + 0xc], 0x649e90
  W32((uint32_t)(eax+0xcu),0x649e90u);
  // 0x649edc: mov byte ptr [eax + 0x14], 1
  W8((uint32_t)(eax+0x14u),0x1u);
  // 0x649ee0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649ee1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649ee2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649ee2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649ee4: mov dword ptr [ecx + 0x14], 0x35
  W32((uint32_t)(ecx+0x14u),0x35u);
  // 0x649eeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649eed: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x649ef0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649ef2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649ef3: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x649ef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649ef5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649ef6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649ef7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649ef7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649ef8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649efa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x649efb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649efc: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x649eff: cmp ebx, 0x3b9ac9f0
  { uint32_t a=ebx, b=0x3b9ac9f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649f06: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649f07: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649f0a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x649f0d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x649f10: jbe 0x649f1c
  if ((fa<=fb)) goto L_00649f1c;
  // 0x649f12: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649f14: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x649f15: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x649f17: call 0x649ee2
  esp-=4; W32(esp,0x649f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649ee2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00649f1c:;
  // 0x649f1c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x649f1e: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x649f21: jbe 0x649f2a
  if ((fr==0)) goto L_00649f2a;
  // 0x649f23: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x649f25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649f26: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x649f28: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00649f2a:;
  // 0x649f2a: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x649f2d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649f2f: jl 0x649f36
  if ((((fr>>31)&1u))) goto L_00649f36;
  // 0x649f31: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f34: jl 0x649f4a
  if (((int32_t)fa<(int32_t)fb)) goto L_00649f4a;
L_00649f36:;
  // 0x649f36: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649f38: mov dword ptr [eax + 0x14], 0xc
  W32((uint32_t)(eax+0x14u),0xcu);
  // 0x649f3f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649f41: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x649f44: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x649f46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649f47: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x649f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x649f49: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00649f4a:;
  // 0x649f4a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649f4d: and dword ptr [ebp + 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x649f51: lea eax, [eax + esi*4 + 0x30]
  eax=(uint32_t)((uint32_t)(eax+esi*4u+0x30u));
  // 0x649f55: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x649f58: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649f5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649f5c: je 0x649f70
  if ((fr==0)) goto L_00649f70;
L_00649f5e:;
  // 0x649f5e: cmp dword ptr [eax + 8], ebx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f61: jae 0x649f6c
  if ((fa>=fb)) goto L_00649f6c;
  // 0x649f63: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x649f66: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x649f68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649f6a: jne 0x649f5e
  if ((fr!=0)) goto L_00649f5e;
L_00649f6c:;
  // 0x649f6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649f6e: jne 0x649fdd
  if ((fr!=0)) goto L_00649fdd;
L_00649f70:;
  // 0x649f70: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f74: lea edi, [ebx + 0x10]
  edi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x649f77: jne 0x649f82
  if ((fa!=fb)) goto L_00649f82;
  // 0x649f79: mov esi, dword ptr [esi*4 + 0x6a1218]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x6a1218u)));
  // 0x649f80: jmp 0x649f89
  goto L_00649f89;
L_00649f82:;
  // 0x649f82: mov esi, dword ptr [esi*4 + 0x6a1220]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x6a1220u)));
L_00649f89:;
  // 0x649f89: mov eax, 0x3b9aca00
  eax=(uint32_t)(0x3b9aca00u);
  // 0x649f8e: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x649f90: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f92: jbe 0x649faa
  if ((fa<=fb)) goto L_00649faa;
  // 0x649f94: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x649f96: jmp 0x649faa
  goto L_00649faa;
L_00649f98:;
  // 0x649f98: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x649f9a: cmp esi, 0x32
  { uint32_t a=esi, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x649f9d: jae 0x649faa
  if ((fa>=fb)) goto L_00649faa;
  // 0x649f9f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649fa2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x649fa4: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x649fa5: call 0x649ee2
  esp-=4; W32(esp,0x649faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649ee2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00649faa:;
  // 0x649faa: lea eax, [esi + edi]
  eax=(uint32_t)((uint32_t)(esi+edi));
  // 0x649fad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x649fae: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x649fb1: call 0x6566eb
  esp-=4; W32(esp,0x649fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006566eb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x649fb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649fb8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649fb9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x649fba: je 0x649f98
  if ((fr==0)) goto L_00649f98;
  // 0x649fbc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x649fbf: lea edx, [esi + edi]
  edx=(uint32_t)((uint32_t)(esi+edi));
  // 0x649fc2: add dword ptr [ecx + 0x48], edx
  { uint32_t a=R32((uint32_t)(ecx+0x48u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x48u),r); }
  // 0x649fc5: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x649fc8: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x649fcb: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x649fcf: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x649fd1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x649fd3: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x649fd6: jne 0x649fdb
  if ((fr!=0)) goto L_00649fdb;
  // 0x649fd8: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00649fdb:;
  // 0x649fdb: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00649fdd:;
  // 0x649fdd: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x649fe0: lea edx, [ecx + eax + 0x10]
  edx=(uint32_t)((uint32_t)(ecx+eax+0x10u));
  // 0x649fe4: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x649fe6: sub dword ptr [eax + 8], ebx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x8u),r); }
  // 0x649fe9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x649fea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x649feb: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x649fee: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x649ff0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x649ff1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x649ff2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00649ff3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x649ff3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x649ff4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x649ff6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x649ff7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x649ff8: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x649ffb: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x649ffe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x649fff: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64a002: cmp edi, 0x3b9ac9f0
  { uint32_t a=edi, b=0x3b9ac9f0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64a008: jbe 0x64a014
  if ((fa<=fb)) goto L_0064a014;
  // 0x64a00a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x64a00c: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x64a00d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x64a00f: call 0x649ee2
  esp-=4; W32(esp,0x64a014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649ee2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0064a014:;
  // 0x64a014: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x64a016: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64a019: jbe 0x64a022
  if ((fr==0)) goto L_0064a022;
  // 0x64a01b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x64a01d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64a01e: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64a020: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0064a022:;
  // 0x64a022: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64a025: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64a027: jl 0x64a02e
  if ((((fr>>31)&1u))) goto L_0064a02e;
  // 0x64a029: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64a02c: jl 0x64a042
  if (((int32_t)fa<(int32_t)fb)) goto L_0064a042;
L_0064a02e:;
  // 0x64a02e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64a030: mov dword ptr [ecx + 0x14], 0xc
  W32((uint32_t)(ecx+0x14u),0xcu);
  // 0x64a037: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64a039: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x64a03c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64a03e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64a03f: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x64a041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64a041: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064a042:;
  // 0x64a042: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x64a045: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64a046: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64a047: call 0x656701
  esp-=4; W32(esp,0x64a04cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656701(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64a04c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x64a04e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64a050: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64a051: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64a052: jne 0x64a05f
  if ((fr!=0)) goto L_0064a05f;
  // 0x64a054: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64a057: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x64a059: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x64a05a: call 0x649ee2
  esp-=4; W32(esp,0x64a05fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00649ee2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0064a05f:;
  // 0x64a05f: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x64a062: add dword ptr [ebx + 0x48], eax
  { uint32_t a=R32((uint32_t)(ebx+0x48u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x48u),r); }
  // 0x64a065: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64a068: lea eax, [ebx + eax*4 + 0x38]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u+0x38u));
  // 0x64a06c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64a06e: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x64a072: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x64a075: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x64a077: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x64a079: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64a07a: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x64a07d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64a07e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64a07f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x64a080: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
