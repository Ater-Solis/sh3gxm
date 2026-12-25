#include "x86rt.h"
#include "x86_funcs.h"

void F_005971b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5971b0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5971b2: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5971b8: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5971be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5971bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5971c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5971c1: jge 0x5971c8
  if ((!((fr>>31)&1u))) goto L_005971c8;
  // 0x5971c3: lea edi, [eax + 0x30]
  edi=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x5971c6: jmp 0x5971d1
  goto L_005971d1;
L_005971c8:;
  // 0x5971c8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5971ca: imul esi, esi, 0x34
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5971cd: lea edi, [esi + eax + 0x70]
  edi=(uint32_t)((uint32_t)(esi+eax+0x70u));
L_005971d1:;
  // 0x5971d1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5971d3: lea ebp, [eax + 0x64]
  ebp=(uint32_t)((uint32_t)(eax+0x64u));
  // 0x5971d6: jl 0x5971df
  if ((((fr>>31)&1u))) goto L_005971df;
  // 0x5971d8: lea ebp, [eax + ecx*8 + 0x8c4]
  ebp=(uint32_t)((uint32_t)(eax+ecx*8u+0x8c4u));
L_005971df:;
  // 0x5971df: mov eax, dword ptr [edx + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xa8u)));
  // 0x5971e5: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5971e8: mov eax, dword ptr [edx + 0xac]
  eax=(uint32_t)(R32((uint32_t)(edx+0xacu)));
  // 0x5971ee: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5971f1: mov eax, dword ptr [0x715d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x5971f6: shr eax, 0x1a
  { uint32_t n=0x1au, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5971f9: not eax
  eax=(uint32_t)(~eax);
  // 0x5971fb: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5971fe: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597200: jl 0x59724c
  if ((((fr>>31)&1u))) goto L_0059724c;
  // 0x597202: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597204: je 0x597215
  if ((fr==0)) goto L_00597215;
  // 0x597206: call 0x60cfe0
  esp-=4; W32(esp,0x59720bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59720b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59720d: call 0x590f00
  esp-=4; W32(esp,0x597212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597212: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00597215:;
  // 0x597215: call 0x595570
  esp-=4; W32(esp,0x59721au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59721a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59721c: je 0x59722a
  if ((fr==0)) goto L_0059722a;
  // 0x59721e: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x597223: mov esi, 0xbc44fc
  esi=(uint32_t)(0xbc44fcu);
  // 0x597228: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0059722a:;
  // 0x59722a: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x59722d: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597232: mov dword ptr [0xbc4564], ecx
  W32((uint32_t)(0xbc4564u),ecx);
  // 0x597238: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x59723b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59723c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59723d: mov dword ptr [0xbc4568], edx
  W32((uint32_t)(0xbc4568u),edx);
  // 0x597243: mov byte ptr [eax + 0x7c3], 1
  W8((uint32_t)(eax+0x7c3u),0x1u);
  // 0x59724a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59724b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059724c:;
  // 0x59724c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59724e: je 0x59725c
  if ((fr==0)) goto L_0059725c;
  // 0x597250: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x597255: mov esi, 0xbc4530
  esi=(uint32_t)(0xbc4530u);
  // 0x59725a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0059725c:;
  // 0x59725c: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x59725f: mov dword ptr [0xbc456c], ecx
  W32((uint32_t)(0xbc456cu),ecx);
  // 0x597265: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x597268: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597269: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59726a: mov dword ptr [0xbc4570], eax
  W32((uint32_t)(0xbc4570u),eax);
  // 0x59726f: mov byte ptr [edx + 0x7c2], 1
  W8((uint32_t)(edx+0x7c2u),0x1u);
  // 0x597276: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597277: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597280: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597283: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x597284: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597285: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597286: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x597288: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597289: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00597290:;
  // 0x597290: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x597294: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x597296: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x597298: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59729b: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59729e: lea edi, [ecx + eax + 8]
  edi=(uint32_t)((uint32_t)(ecx+eax+0x8u));
  // 0x5972a2: lea ebx, [edx + eax + 0x208]
  ebx=(uint32_t)((uint32_t)(edx+eax+0x208u));
  // 0x5972a9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5972ad: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5972af: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5972b1: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5972b5: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5972b9: mov byte ptr [edi], 0x2f
  W8((uint32_t)(edi),0x2fu);
  // 0x5972bc: jl 0x5972cd
  if (((int32_t)fa<(int32_t)fb)) goto L_005972cd;
  // 0x5972be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5972bf: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x5972c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5972c3: call 0x5e9790
  esp-=4; W32(esp,0x5972c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5972c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5972cb: jmp 0x5972d9
  goto L_005972d9;
L_005972cd:;
  // 0x5972cd: lea ecx, [edi + 1]
  ecx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x5972d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5972d1: call 0x5e97d0
  esp-=4; W32(esp,0x5972d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5972d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005972d9:;
  // 0x5972d9: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5972db: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5972dc: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5972df: je 0x5972f4
  if ((fa==fb)) goto L_005972f4;
  // 0x5972e1: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5972e4: jne 0x59736b
  if ((fa!=fb)) goto L_0059736b;
  // 0x5972ea: mov dword ptr [esp + 0x10], 0x20
  W32((uint32_t)(esp+0x10u),0x20u);
  // 0x5972f2: jmp 0x59736b
  goto L_0059736b;
L_005972f4:;
  // 0x5972f4: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5972f8: mov byte ptr [edi + eax], 0x2f
  W8((uint32_t)(edi+eax),0x2fu);
  // 0x5972fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5972fd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5972ff: jl 0x597310
  if ((((fr>>31)&1u))) goto L_00597310;
  // 0x597301: lea edx, [edi + eax]
  edx=(uint32_t)((uint32_t)(edi+eax));
  // 0x597304: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597305: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x597306: call 0x5e9790
  esp-=4; W32(esp,0x59730bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59730b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59730e: jmp 0x59731b
  goto L_0059731b;
L_00597310:;
  // 0x597310: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597312: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597313: call 0x5e97d0
  esp-=4; W32(esp,0x597318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597318: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059731b:;
  // 0x59731b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59731d: jge 0x597334
  if ((!((fr>>31)&1u))) goto L_00597334;
  // 0x59731f: mov ebx, 0xbc4530
  ebx=(uint32_t)(0xbc4530u);
  // 0x597324: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x59732d: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x597332: jmp 0x59733e
  goto L_0059733e;
L_00597334:;
  // 0x597334: mov ebx, 0xbc44fc
  ebx=(uint32_t)(0xbc44fcu);
  // 0x597339: mov eax, 0x1310
  eax=(uint32_t)(0x1310u);
L_0059733e:;
  // 0x59733e: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x597341: mov dword ptr [0xbc4500], 0x34
  W32((uint32_t)(0xbc4500u),0x34u);
  // 0x59734b: mov dword ptr [0xbc4504], 0x40
  W32((uint32_t)(0xbc4504u),0x40u);
  // 0x597355: mov dword ptr [0xbc4508], eax
  W32((uint32_t)(0xbc4508u),eax);
  // 0x59735a: call 0x593380
  esp-=4; W32(esp,0x59735fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59735f: mov esi, dword ptr [ebx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x597362: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x597365: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x597369: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0059736b:;
  // 0x59736b: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59736f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x597370: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597373: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x597375: mov dword ptr [ebx + 4], 0
  W32((uint32_t)(ebx+0x4u),0x0u);
  // 0x59737c: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x59737f: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x597382: jl 0x597290
  if (((int32_t)fa<(int32_t)fb)) goto L_00597290;
  // 0x597388: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59738a: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x59738e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59738f: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x597391: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597392: jle 0x5973af
  if (((fr==0||((fr>>31)&1u)))) goto L_005973af;
  // 0x597394: lea edx, [esi + 0x208]
  edx=(uint32_t)((uint32_t)(esi+0x208u));
  // 0x59739a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59739b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59739c: call 0x6013d0
  esp-=4; W32(esp,0x5973a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006013d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5973a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5973a4: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5973a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5973a8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5973aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5973ab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5973ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005973af:;
  // 0x5973af: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x5973b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5973b7: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5973b9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5973ba: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5973bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005973c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5973c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5973c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5973c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5973c3: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5973c5: call 0x5f1b50
  esp-=4; W32(esp,0x5973cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5973ca: call 0x5f1bc0
  esp-=4; W32(esp,0x5973cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5973cf: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5973d2: ja 0x5975e1
  if ((fa>fb)) goto L_005975e1;
  // 0x5973d8: jmp dword ptr [eax*4 + 0x5975ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5975ecu)); switch (t) { case 0x5973dfu: goto L_005973df; case 0x597410u: goto L_00597410; case 0x59758fu: goto L_0059758f; case 0x5975ccu: goto L_005975cc; case 0x5975dcu: goto L_005975dc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005973df:;
  // 0x5973df: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5973e4: mov dl, byte ptr [eax + 0x7bd]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bdu)))&0xffu);
  // 0x5973ea: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5973ec: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5973ef: mov byte ptr [eax + 0x7bd], cl
  W8((uint32_t)(eax+0x7bdu),(ecx&0xffu));
  // 0x5973f5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5973f7: mov byte ptr [eax + 0x7bc], cl
  W8((uint32_t)(eax+0x7bcu),(ecx&0xffu));
  // 0x5973fd: call 0x5f1b70
  esp-=4; W32(esp,0x597402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597402: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597405: call 0x5f1b60
  esp-=4; W32(esp,0x59740au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59740a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59740b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59740c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x59740e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59740f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597410:;
  // 0x597410: call 0x594eb0
  esp-=4; W32(esp,0x597415u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597415: call 0x601a40
  esp-=4; W32(esp,0x59741au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59741a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59741c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59741e: call 0x4dd4a0
  esp-=4; W32(esp,0x597423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597423: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597426: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597428: je 0x597446
  if ((fr==0)) goto L_00597446;
  // 0x59742a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59742c: call 0x5e99f0
  esp-=4; W32(esp,0x597431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597431: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x597433: call 0x5f1b70
  esp-=4; W32(esp,0x597438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597438: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59743b: call 0x5f1b60
  esp-=4; W32(esp,0x597440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597440: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597441: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597442: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x597444: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597445: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597446:;
  // 0x597446: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x597448: call 0x4dd4a0
  esp-=4; W32(esp,0x59744du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59744d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597450: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597452: je 0x5974a6
  if ((fr==0)) goto L_005974a6;
  // 0x597454: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597459: mov cl, byte ptr [eax + 0x7bc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bcu)))&0xffu);
  // 0x59745f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597461: je 0x59748a
  if ((fr==0)) goto L_0059748a;
  // 0x597463: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x597465: call 0x5e99f0
  esp-=4; W32(esp,0x59746au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59746a: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597470: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597473: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x597478: mov byte ptr [ecx + 0x7bc], 0
  W8((uint32_t)(ecx+0x7bcu),0x0u);
  // 0x59747f: call 0x5f1b60
  esp-=4; W32(esp,0x597484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597484: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597485: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597486: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x597488: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597489: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059748a:;
  // 0x59748a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x59748c: call 0x5e99f0
  esp-=4; W32(esp,0x597491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597491: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x597493: call 0x5f1b70
  esp-=4; W32(esp,0x597498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597498: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59749b: call 0x5f1b60
  esp-=4; W32(esp,0x5974a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5974a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5974a2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5974a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5974a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005974a6:;
  // 0x5974a6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5974a8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5974aa: je 0x5974ba
  if ((fr==0)) goto L_005974ba;
  // 0x5974ac: call 0x600b50
  esp-=4; W32(esp,0x5974b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5974b3: je 0x5974ba
  if ((fr==0)) goto L_005974ba;
  // 0x5974b5: lea esi, [edi - 2]
  esi=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x5974b8: jmp 0x597514
  goto L_00597514;
L_005974ba:;
  // 0x5974ba: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5974bc: call 0x4dd5e0
  esp-=4; W32(esp,0x5974c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974c1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5974c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5974c6: jne 0x5974e4
  if ((fr!=0)) goto L_005974e4;
  // 0x5974c8: call 0x600b80
  esp-=4; W32(esp,0x5974cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974cd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5974cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5974d1: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5974d4: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5974d6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5974d8: call 0x4dd5e0
  esp-=4; W32(esp,0x5974ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5974e0: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5974e2: je 0x5974e9
  if ((fr==0)) goto L_005974e9;
L_005974e4:;
  // 0x5974e4: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005974e9:;
  // 0x5974e9: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5974eb: call 0x4dd5e0
  esp-=4; W32(esp,0x5974f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5974f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5974f5: jne 0x597513
  if ((fr!=0)) goto L_00597513;
  // 0x5974f7: call 0x600b80
  esp-=4; W32(esp,0x5974fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5974fc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5974fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597500: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x597503: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x597505: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x597507: call 0x4dd5e0
  esp-=4; W32(esp,0x59750cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59750c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59750f: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597511: je 0x597514
  if ((fr==0)) goto L_00597514;
L_00597513:;
  // 0x597513: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00597514:;
  // 0x597514: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597516: je 0x5975e1
  if ((fr==0)) goto L_005975e1;
  // 0x59751c: jle 0x597558
  if (((fr==0||((fr>>31)&1u)))) goto L_00597558;
  // 0x59751e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597524: mov al, byte ptr [edx + 0x7bc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7bcu)))&0xffu);
  // 0x59752a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59752c: jne 0x5975e1
  if ((fr!=0)) goto L_005975e1;
  // 0x597532: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x597534: call 0x5e99f0
  esp-=4; W32(esp,0x597539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597539: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59753e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597541: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x597546: mov byte ptr [eax + 0x7bc], 1
  W8((uint32_t)(eax+0x7bcu),0x1u);
  // 0x59754d: call 0x5f1b60
  esp-=4; W32(esp,0x597552u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597552: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597553: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597554: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x597556: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597557: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597558:;
  // 0x597558: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59755e: mov al, byte ptr [ecx + 0x7bc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bcu)))&0xffu);
  // 0x597564: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597566: je 0x5975e1
  if ((fr==0)) goto L_005975e1;
  // 0x597568: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59756a: call 0x5e99f0
  esp-=4; W32(esp,0x59756fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59756f: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597575: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597578: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x59757d: mov byte ptr [edx + 0x7bc], 0
  W8((uint32_t)(edx+0x7bcu),0x0u);
  // 0x597584: call 0x5f1b60
  esp-=4; W32(esp,0x597589u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597589: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59758a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59758b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x59758d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59758e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059758f:;
  // 0x59758f: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597594: mov cl, byte ptr [eax + 0x7bc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bcu)))&0xffu);
  // 0x59759a: cmp cl, byte ptr [eax + 0x7bd]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(eax+0x7bdu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5975a0: jne 0x5975b7
  if ((fa!=fb)) goto L_005975b7;
  // 0x5975a2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5975a4: call 0x5f1b70
  esp-=4; W32(esp,0x5975a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5975ac: call 0x5f1b60
  esp-=4; W32(esp,0x5975b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5975b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5975b3: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5975b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5975b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005975b7:;
  // 0x5975b7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5975b9: call 0x5f1b70
  esp-=4; W32(esp,0x5975beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5975c1: call 0x5f1b60
  esp-=4; W32(esp,0x5975c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5975c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5975c8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5975ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5975cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005975cc:;
  // 0x5975cc: mov ebp, 3
  ebp=(uint32_t)(0x3u);
  // 0x5975d1: call 0x5f1b60
  esp-=4; W32(esp,0x5975d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5975d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5975d8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5975da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5975db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005975dc:;
  // 0x5975dc: mov ebp, 4
  ebp=(uint32_t)(0x4u);
L_005975e1:;
  // 0x5975e1: call 0x5f1b60
  esp-=4; W32(esp,0x5975e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5975e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5975e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5975e8: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5975ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5975eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597600: call 0x5973c0
  esp-=4; W32(esp,0x597605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005973c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597605: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x597607: sub ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59760a: je 0x597626
  if ((fa==fb)) goto L_00597626;
  // 0x59760c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59760d: jne 0x597639
  if (!zf) goto L_00597639;
  // 0x59760f: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597615: mov dl, byte ptr [ecx + 0x7bd]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bdu)))&0xffu);
  // 0x59761b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59761d: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59761f: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x597622: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597626:;
  // 0x597626: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59762c: mov al, byte ptr [edx + 0x7bd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7bdu)))&0xffu);
  // 0x597632: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x597634: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597636: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00597639:;
  // 0x597639: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597640: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597643: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597644: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597645: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597646: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x59764e: call 0x594f70
  esp-=4; W32(esp,0x597653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597653: call 0x601a40
  esp-=4; W32(esp,0x597658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597658: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59765a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x59765c: call 0x4dd4a0
  esp-=4; W32(esp,0x597661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597661: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597664: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597666: jne 0x59789c
  if ((fr!=0)) goto L_0059789c;
  // 0x59766c: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597671: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x597677: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597679: je 0x59768d
  if ((fr==0)) goto L_0059768d;
  // 0x59767b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59767d: call 0x4dd4a0
  esp-=4; W32(esp,0x597682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597682: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597685: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597687: jne 0x59789c
  if ((fr!=0)) goto L_0059789c;
L_0059768d:;
  // 0x59768d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59768f: call 0x4dd4a0
  esp-=4; W32(esp,0x597694u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597694: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597697: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597699: je 0x5976be
  if ((fr==0)) goto L_005976be;
  // 0x59769b: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5976a1: mov dl, byte ptr [ecx + 0x7ba]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bau)))&0xffu);
  // 0x5976a7: neg dl
  { uint32_t a=(edx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5976a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5976aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5976ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5976ac: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5976ae: and edx, 0xfffffff9
  { uint32_t r=edx&0xfffffff9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5976b1: add edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5976b4: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x5976b8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5976ba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5976bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005976be:;
  // 0x5976be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5976c0: call 0x4dd4a0
  esp-=4; W32(esp,0x5976c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5976c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5976c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5976ca: je 0x5976e4
  if ((fr==0)) goto L_005976e4;
  // 0x5976cc: cmp edi, 0xb
  { uint32_t a=edi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5976cf: jge 0x5976e4
  if (((int32_t)fa>=(int32_t)fb)) goto L_005976e4;
  // 0x5976d1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5976d2: mov dword ptr [esp + 8], 1
  W32((uint32_t)(esp+0x8u),0x1u);
  // 0x5976da: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5976de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5976df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5976e0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5976e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005976e4:;
  // 0x5976e4: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5976e9: mov cl, byte ptr [eax + 0x7c4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c4u)))&0xffu);
  // 0x5976ef: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5976f1: je 0x59773e
  if ((fr==0)) goto L_0059773e;
  // 0x5976f3: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5976f5: call 0x4dd4a0
  esp-=4; W32(esp,0x5976fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5976fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5976fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5976ff: jne 0x59772b
  if ((fr!=0)) goto L_0059772b;
  // 0x597701: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x597703: call 0x4dd4a0
  esp-=4; W32(esp,0x597708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597708: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59770b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59770d: jne 0x59772b
  if ((fr!=0)) goto L_0059772b;
  // 0x59770f: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x597711: call 0x4dd4a0
  esp-=4; W32(esp,0x597716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597716: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597719: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59771b: jne 0x59772b
  if ((fr!=0)) goto L_0059772b;
  // 0x59771d: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x59771f: call 0x4dd4a0
  esp-=4; W32(esp,0x597724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597724: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597727: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597729: je 0x59773e
  if ((fr==0)) goto L_0059773e;
L_0059772b:;
  // 0x59772b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59772c: mov dword ptr [esp + 8], 2
  W32((uint32_t)(esp+0x8u),0x2u);
  // 0x597734: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597738: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597739: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59773a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59773d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059773e:;
  // 0x59773e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x597740: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597742: je 0x597773
  if ((fr==0)) goto L_00597773;
  // 0x597744: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597747: jge 0x597773
  if (((int32_t)fa>=(int32_t)fb)) goto L_00597773;
  // 0x597749: call 0x600b50
  esp-=4; W32(esp,0x59774eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59774e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597750: je 0x597773
  if ((fr==0)) goto L_00597773;
  // 0x597752: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597758: mov eax, dword ptr [ecx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x59775e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x597761: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x597764: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x597766: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x597768: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59776b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59776d: lea esi, [edx + edi - 1]
  esi=(uint32_t)((uint32_t)(edx+edi+0xffffffffu));
  // 0x597771: jmp 0x5977ee
  goto L_005977ee;
L_00597773:;
  // 0x597773: call 0x600b80
  esp-=4; W32(esp,0x597778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597778: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59777a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59777c: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x59777f: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x597781: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x597783: call 0x4dd5e0
  esp-=4; W32(esp,0x597788u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597788: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59778b: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59778d: je 0x597792
  if ((fr==0)) goto L_00597792;
  // 0x59778f: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00597792:;
  // 0x597792: call 0x600b80
  esp-=4; W32(esp,0x597797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597797: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x597799: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59779b: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x59779e: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5977a0: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5977a2: call 0x4dd5e0
  esp-=4; W32(esp,0x5977a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5977aa: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5977ac: je 0x5977b3
  if ((fr==0)) goto L_005977b3;
  // 0x5977ae: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005977b3:;
  // 0x5977b3: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5977b5: call 0x4dd540
  esp-=4; W32(esp,0x5977bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5977bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977bf: jne 0x5977eb
  if ((fr!=0)) goto L_005977eb;
  // 0x5977c1: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x5977c3: call 0x4dd540
  esp-=4; W32(esp,0x5977c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5977cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977cd: jne 0x5977eb
  if ((fr!=0)) goto L_005977eb;
  // 0x5977cf: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5977d1: call 0x4dd540
  esp-=4; W32(esp,0x5977d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5977d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977db: jne 0x5977eb
  if ((fr!=0)) goto L_005977eb;
  // 0x5977dd: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x5977df: call 0x4dd540
  esp-=4; W32(esp,0x5977e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5977e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977e9: je 0x5977ee
  if ((fr==0)) goto L_005977ee;
L_005977eb:;
  // 0x5977eb: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
L_005977ee:;
  // 0x5977ee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977f0: je 0x59780e
  if ((fr==0)) goto L_0059780e;
  // 0x5977f2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5977f4: call 0x591740
  esp-=4; W32(esp,0x5977f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5977f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5977fb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5977fd: setle al
  eax=(eax&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x597800: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597801: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597802: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597803: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597806: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x59780a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59780d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059780e:;
  // 0x59780e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x59780f: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x597811: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x597813: call 0x4dd5e0
  esp-=4; W32(esp,0x597818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597818: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x59781a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59781c: call 0x4dd5e0
  esp-=4; W32(esp,0x597821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597821: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x597823: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x597827: call 0x4dd5e0
  esp-=4; W32(esp,0x59782cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59782c: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x59782e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x597830: call 0x4dd5e0
  esp-=4; W32(esp,0x597835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597835: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x597837: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x597839: call 0x4dd5e0
  esp-=4; W32(esp,0x59783eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59783e: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x597840: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x597844: call 0x4dd5e0
  esp-=4; W32(esp,0x597849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597849: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59784c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59784e: jne 0x597858
  if ((fr!=0)) goto L_00597858;
  // 0x597850: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597852: jne 0x597858
  if ((fr!=0)) goto L_00597858;
  // 0x597854: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597856: je 0x59785b
  if ((fr==0)) goto L_0059785b;
L_00597858:;
  // 0x597858: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0059785b:;
  // 0x59785b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59785f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597861: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597862: jne 0x597870
  if ((fr!=0)) goto L_00597870;
  // 0x597864: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x597868: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59786a: jne 0x597870
  if ((fr!=0)) goto L_00597870;
  // 0x59786c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59786e: je 0x597871
  if ((fr==0)) goto L_00597871;
L_00597870:;
  // 0x597870: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00597871:;
  // 0x597871: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597873: je 0x59791a
  if ((fr==0)) goto L_0059791a;
  // 0x597879: lea eax, [edi*8]
  eax=(uint32_t)((uint32_t)(edi*8u));
  // 0x597880: call 0x5917c0
  esp-=4; W32(esp,0x597885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005917c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597885: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x597887: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597889: setle cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x59788c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59788d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59788e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59788f: add ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x597892: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x597896: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x597898: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59789b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059789c:;
  // 0x59789c: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5978a2: mov al, byte ptr [ecx + 0x7c1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c1u)))&0xffu);
  // 0x5978a8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5978aa: je 0x597912
  if ((fr==0)) goto L_00597912;
  // 0x5978ac: mov al, byte ptr [ecx + 0x7c2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c2u)))&0xffu);
  // 0x5978b2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5978b4: jne 0x5978c7
  if ((fr!=0)) goto L_005978c7;
  // 0x5978b6: mov al, byte ptr [ecx + 0x7c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c8u)))&0xffu);
  // 0x5978bc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5978be: jne 0x5978c7
  if ((fr!=0)) goto L_005978c7;
  // 0x5978c0: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5978c5: jmp 0x5978c9
  goto L_005978c9;
L_005978c7:;
  // 0x5978c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005978c9:;
  // 0x5978c9: mov bl, byte ptr [ecx + 0x7c3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c3u)))&0xffu);
  // 0x5978cf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5978d1: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5978d3: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5978d6: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5978d8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5978db: je 0x5978ff
  if ((fa==fb)) goto L_005978ff;
  // 0x5978dd: jle 0x597912
  if (((int32_t)fa<=(int32_t)fb)) goto L_00597912;
  // 0x5978df: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5978e2: jg 0x597912
  if (((int32_t)fa>(int32_t)fb)) goto L_00597912;
  // 0x5978e4: mov al, byte ptr [ecx + 0x7c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c8u)))&0xffu);
  // 0x5978ea: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5978ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5978ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5978ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5978ef: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5978f1: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5978f4: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5978f7: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5978fb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5978fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005978ff:;
  // 0x5978ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x597900: mov dword ptr [esp + 8], 0xb
  W32((uint32_t)(esp+0x8u),0xbu);
  // 0x597908: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59790c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59790d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59790e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597911: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597912:;
  // 0x597912: mov dword ptr [esp + 0xc], 0xa
  W32((uint32_t)(esp+0xcu),0xau);
L_0059791a:;
  // 0x59791a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x59791e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59791f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597920: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597921: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597924: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597930: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597931: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x597932: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x597936: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597937: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x597939: call 0x594800
  esp-=4; W32(esp,0x59793eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59793e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x597940: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597942: jne 0x597a7d
  if ((fr!=0)) goto L_00597a7d;
  // 0x597948: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59794b: jne 0x597962
  if ((fa!=fb)) goto L_00597962;
  // 0x59794d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59794f: call 0x4dd4a0
  esp-=4; W32(esp,0x597954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597954: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597957: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597959: je 0x597962
  if ((fr==0)) goto L_00597962;
  // 0x59795b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x59795d: jmp 0x597a7d
  goto L_00597a7d;
L_00597962:;
  // 0x597962: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x597964: call 0x4dd4a0
  esp-=4; W32(esp,0x597969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597969: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59796c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59796e: je 0x5979ae
  if ((fr==0)) goto L_005979ae;
  // 0x597970: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x597975: call 0x5927d0
  esp-=4; W32(esp,0x59797au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59797a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59797c: je 0x597988
  if ((fr==0)) goto L_00597988;
L_0059797e:;
  // 0x59797e: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x597983: jmp 0x597a7d
  goto L_00597a7d;
L_00597988:;
  // 0x597988: mov ebx, 0x12
  ebx=(uint32_t)(0x12u);
  // 0x59798d: call 0x5927d0
  esp-=4; W32(esp,0x597992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597992: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597994: jne 0x59797e
  if ((fr!=0)) goto L_0059797e;
  // 0x597996: mov ebx, 0x13
  ebx=(uint32_t)(0x13u);
  // 0x59799b: call 0x5927d0
  esp-=4; W32(esp,0x5979a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5979a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5979a2: jne 0x59797e
  if ((fr!=0)) goto L_0059797e;
L_005979a4:;
  // 0x5979a4: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x5979a9: jmp 0x597a7d
  goto L_00597a7d;
L_005979ae:;
  // 0x5979ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5979b0: call 0x4dd4a0
  esp-=4; W32(esp,0x5979b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5979b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5979b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5979ba: je 0x597a39
  if ((fr==0)) goto L_00597a39;
  // 0x5979bc: call 0x5927a0
  esp-=4; W32(esp,0x5979c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5979c1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5979c2: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5979c5: ja 0x597a7d
  if ((fa>fb)) goto L_00597a7d;
  // 0x5979cb: jmp dword ptr [eax*4 + 0x597b44]
  { uint32_t t=R32((uint32_t)(eax*4u+0x597b44u)); switch (t) { case 0x5979a4u: goto L_005979a4; case 0x5979d2u: goto L_005979d2; case 0x5979dcu: goto L_005979dc; case 0x5979e6u: goto L_005979e6; case 0x5979f0u: goto L_005979f0; case 0x5979fau: goto L_005979fa; case 0x597a01u: goto L_00597a01; case 0x597a08u: goto L_00597a08; case 0x597a0fu: goto L_00597a0f; case 0x597a16u: goto L_00597a16; case 0x597a1du: goto L_00597a1d; case 0x597a24u: goto L_00597a24; case 0x597a2bu: goto L_00597a2b; case 0x597a32u: goto L_00597a32; case 0x597a7du: goto L_00597a7d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005979d2:;
  // 0x5979d2: mov esi, 9
  esi=(uint32_t)(0x9u);
  // 0x5979d7: jmp 0x597a7d
  goto L_00597a7d;
L_005979dc:;
  // 0x5979dc: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x5979e1: jmp 0x597a7d
  goto L_00597a7d;
L_005979e6:;
  // 0x5979e6: mov esi, 0xb
  esi=(uint32_t)(0xbu);
  // 0x5979eb: jmp 0x597a7d
  goto L_00597a7d;
L_005979f0:;
  // 0x5979f0: mov esi, 0xc
  esi=(uint32_t)(0xcu);
  // 0x5979f5: jmp 0x597a7d
  goto L_00597a7d;
L_005979fa:;
  // 0x5979fa: mov esi, 0xd
  esi=(uint32_t)(0xdu);
  // 0x5979ff: jmp 0x597a7d
  goto L_00597a7d;
L_00597a01:;
  // 0x597a01: mov esi, 0xe
  esi=(uint32_t)(0xeu);
  // 0x597a06: jmp 0x597a7d
  goto L_00597a7d;
L_00597a08:;
  // 0x597a08: mov esi, 0xf
  esi=(uint32_t)(0xfu);
  // 0x597a0d: jmp 0x597a7d
  goto L_00597a7d;
L_00597a0f:;
  // 0x597a0f: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x597a14: jmp 0x597a7d
  goto L_00597a7d;
L_00597a16:;
  // 0x597a16: mov esi, 0x11
  esi=(uint32_t)(0x11u);
  // 0x597a1b: jmp 0x597a7d
  goto L_00597a7d;
L_00597a1d:;
  // 0x597a1d: mov esi, 0x12
  esi=(uint32_t)(0x12u);
  // 0x597a22: jmp 0x597a7d
  goto L_00597a7d;
L_00597a24:;
  // 0x597a24: mov esi, 0x13
  esi=(uint32_t)(0x13u);
  // 0x597a29: jmp 0x597a7d
  goto L_00597a7d;
L_00597a2b:;
  // 0x597a2b: mov esi, 0x14
  esi=(uint32_t)(0x14u);
  // 0x597a30: jmp 0x597a7d
  goto L_00597a7d;
L_00597a32:;
  // 0x597a32: mov esi, 0x16
  esi=(uint32_t)(0x16u);
  // 0x597a37: jmp 0x597a7d
  goto L_00597a7d;
L_00597a39:;
  // 0x597a39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597a3a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x597a3c: call 0x594f70
  esp-=4; W32(esp,0x597a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597a41: call 0x601a40
  esp-=4; W32(esp,0x597a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597a46: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x597a48: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597a4a: je 0x597ac0
  if ((fr==0)) goto L_00597ac0;
  // 0x597a4c: call 0x600b50
  esp-=4; W32(esp,0x597a51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597a51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597a53: je 0x597ac0
  if ((fr==0)) goto L_00597ac0;
  // 0x597a55: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597a5a: sub edi, dword ptr [eax + 0x7d0]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x7d0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x597a60: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x597a61: mov ebx, edi
  ebx=(uint32_t)(edi);
L_00597a63:;
  // 0x597a63: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597a65: je 0x597a7c
  if ((fr==0)) goto L_00597a7c;
L_00597a67:;
  // 0x597a67: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x597a69: call 0x592830
  esp-=4; W32(esp,0x597a6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597a6e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597a70: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x597a75: jg 0x597a7c
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00597a7c;
  // 0x597a77: mov esi, 4
  esi=(uint32_t)(0x4u);
L_00597a7c:;
  // 0x597a7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00597a7d:;
  // 0x597a7d: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597a83: mov al, byte ptr [ecx + 0x7c1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c1u)))&0xffu);
  // 0x597a89: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597a8b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x597a8d: je 0x597b40
  if ((fr==0)) goto L_00597b40;
  // 0x597a93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597a94: je 0x597aa5
  if (zf) goto L_00597aa5;
  // 0x597a96: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597a97: jne 0x597b3e
  if (!zf) goto L_00597b3e;
  // 0x597a9d: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597a9f: je 0x597b3e
  if ((fr==0)) goto L_00597b3e;
L_00597aa5:;
  // 0x597aa5: mov al, byte ptr [ecx + 0x7c2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c2u)))&0xffu);
  // 0x597aab: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597aad: jne 0x597b09
  if ((fr!=0)) goto L_00597b09;
  // 0x597aaf: mov al, byte ptr [ecx + 0x7c8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c8u)))&0xffu);
  // 0x597ab5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597ab7: jne 0x597b09
  if ((fr!=0)) goto L_00597b09;
  // 0x597ab9: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x597abe: jmp 0x597b0b
  goto L_00597b0b;
L_00597ac0:;
  // 0x597ac0: call 0x600b80
  esp-=4; W32(esp,0x597ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597ac5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x597ac7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ac9: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x597acc: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x597ace: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x597ad0: call 0x4dd5e0
  esp-=4; W32(esp,0x597ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597ad5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ad8: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597ada: je 0x597adf
  if ((fr==0)) goto L_00597adf;
  // 0x597adc: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00597adf:;
  // 0x597adf: call 0x600b80
  esp-=4; W32(esp,0x597ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597ae4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x597ae6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ae8: setl dl
  edx=(edx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x597aeb: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x597aed: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x597aef: call 0x4dd5e0
  esp-=4; W32(esp,0x597af4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597af4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597af7: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597af9: je 0x597a63
  if ((fr==0)) goto L_00597a63;
  // 0x597aff: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x597b04: jmp 0x597a67
  goto L_00597a67;
L_00597b09:;
  // 0x597b09: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00597b0b:;
  // 0x597b0b: mov bl, byte ptr [ecx + 0x7c3]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c3u)))&0xffu);
  // 0x597b11: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x597b13: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597b15: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x597b18: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597b1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597b1b: je 0x597b35
  if (zf) goto L_00597b35;
  // 0x597b1d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597b1e: je 0x597b2c
  if (zf) goto L_00597b2c;
  // 0x597b20: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597b21: jne 0x597b3e
  if (!zf) goto L_00597b3e;
  // 0x597b23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597b24: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597b25: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x597b2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597b2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597b2c:;
  // 0x597b2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597b2d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597b2e: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x597b33: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597b34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597b35:;
  // 0x597b35: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597b36: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597b37: mov eax, 0x17
  eax=(uint32_t)(0x17u);
  // 0x597b3c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597b3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597b3e:;
  // 0x597b3e: mov eax, esi
  eax=(uint32_t)(esi);
L_00597b40:;
  // 0x597b40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597b41: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597b42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597b43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597ba0: sub esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ba6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597ba7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x597ba8: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x597bb0: call 0x5f1b50
  esp-=4; W32(esp,0x597bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597bb5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597bb7: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597bbc: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x597bc2: jge 0x597bc9
  if ((!((fr>>31)&1u))) goto L_00597bc9;
  // 0x597bc4: lea ebp, [eax + 0x30]
  ebp=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x597bc7: jmp 0x597bd2
  goto L_00597bd2;
L_00597bc9:;
  // 0x597bc9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x597bcb: imul ecx, ecx, 0x34
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x597bce: lea ebp, [ecx + eax + 0x70]
  ebp=(uint32_t)((uint32_t)(ecx+eax+0x70u));
L_00597bd2:;
  // 0x597bd2: call 0x5f1bc0
  esp-=4; W32(esp,0x597bd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597bd7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597bda: ja 0x597d9e
  if ((fa>fb)) goto L_00597d9e;
  // 0x597be0: jmp dword ptr [eax*4 + 0x597de0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x597de0u)); switch (t) { case 0x597be7u: goto L_00597be7; case 0x597c6fu: goto L_00597c6f; case 0x597c94u: goto L_00597c94; case 0x597d63u: goto L_00597d63; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00597be7:;
  // 0x597be7: movzx edx, word ptr [ebp + 0x26]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x26u)));
  // 0x597beb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x597bed: call 0x5922c0
  esp-=4; W32(esp,0x597bf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005922c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597bf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597bf4: jne 0x597c48
  if ((fr!=0)) goto L_00597c48;
  // 0x597bf6: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x597bf8: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597bfb: je 0x597c24
  if ((fa==fb)) goto L_00597c24;
  // 0x597bfd: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x597bff: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597c02: mov dword ptr [esp + 0xc], 3
  W32((uint32_t)(esp+0xcu),0x3u);
  // 0x597c0a: call 0x5f1b70
  esp-=4; W32(esp,0x597c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c12: call 0x5f1b60
  esp-=4; W32(esp,0x597c17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c17: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597c1b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597c1c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597c1d: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597c24:;
  // 0x597c24: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
  // 0x597c26: mov dword ptr [esp + 0xc], 2
  W32((uint32_t)(esp+0xcu),0x2u);
  // 0x597c2e: call 0x5f1b70
  esp-=4; W32(esp,0x597c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c33: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c36: call 0x5f1b60
  esp-=4; W32(esp,0x597c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c3b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597c3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597c40: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597c41: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597c48:;
  // 0x597c48: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597c4d: mov byte ptr [eax], 0x2f
  W8((uint32_t)(eax),0x2fu);
  // 0x597c50: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597c51: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597c53: jl 0x597c61
  if ((((fr>>31)&1u))) goto L_00597c61;
  // 0x597c55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597c56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597c57: call 0x5e9790
  esp-=4; W32(esp,0x597c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c5c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c5f: jmp 0x597c6a
  goto L_00597c6a;
L_00597c61:;
  // 0x597c61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597c62: call 0x5e97d0
  esp-=4; W32(esp,0x597c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00597c6a:;
  // 0x597c6a: call 0x5f1bd0
  esp-=4; W32(esp,0x597c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00597c6f:;
  // 0x597c6f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x597c71: call 0x595430
  esp-=4; W32(esp,0x597c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597c77: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597c7c: mov edx, dword ptr [eax + 0x2a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x2a0u)));
  // 0x597c82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597c84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x597c85: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597c86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597c87: call 0x601480
  esp-=4; W32(esp,0x597c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c8c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597c8f: call 0x5f1bd0
  esp-=4; W32(esp,0x597c94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00597c94:;
  // 0x597c94: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x597c98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597c99: call 0x601430
  esp-=4; W32(esp,0x597c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597c9e: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x597ca2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ca5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ca7: jne 0x597ccb
  if ((fr!=0)) goto L_00597ccb;
  // 0x597ca9: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x597cab: mov word ptr [ebp + 0x26], 2
  W16((uint32_t)(ebp+0x26u),0x2u);
  // 0x597cb1: call 0x5f1b70
  esp-=4; W32(esp,0x597cb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597cb6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597cb9: call 0x5f1b60
  esp-=4; W32(esp,0x597cbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597cbe: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597cc2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597cc3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597cc4: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597cca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597ccb:;
  // 0x597ccb: mov ebx, dword ptr [0xbc8f94]
  ebx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597cd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597cd2: mov esi, dword ptr [ebx + 0x2a0]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x2a0u)));
  // 0x597cd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597cd9: call 0x592170
  esp-=4; W32(esp,0x597cdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597cde: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ce1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ce3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597ce4: jne 0x597d08
  if ((fr!=0)) goto L_00597d08;
L_00597ce6:;
  // 0x597ce6: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x597ce8: mov word ptr [ebp + 0x26], 7
  W16((uint32_t)(ebp+0x26u),0x7u);
  // 0x597cee: call 0x5f1b70
  esp-=4; W32(esp,0x597cf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597cf3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597cf6: call 0x5f1b60
  esp-=4; W32(esp,0x597cfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597cfb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597cff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597d00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597d01: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597d08:;
  // 0x597d08: mov ecx, dword ptr [ebx + 0x2a0]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2a0u)));
  // 0x597d0e: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x597d10: call 0x592270
  esp-=4; W32(esp,0x597d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597d17: je 0x597ce6
  if ((fr==0)) goto L_00597ce6;
  // 0x597d19: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x597d1b: call 0x593e20
  esp-=4; W32(esp,0x597d20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d20: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597d22: jl 0x597d40
  if ((((fr>>31)&1u))) goto L_00597d40;
  // 0x597d24: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x597d26: call 0x5f1b70
  esp-=4; W32(esp,0x597d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d2e: call 0x5f1b60
  esp-=4; W32(esp,0x597d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d33: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597d37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597d38: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597d39: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597d40:;
  // 0x597d40: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597d42: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x597d44: call 0x4644d0
  esp-=4; W32(esp,0x597d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d49: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d4c: call 0x5f1bd0
  esp-=4; W32(esp,0x597d51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d51: call 0x5f1b60
  esp-=4; W32(esp,0x597d56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d56: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597d5a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597d5b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597d5c: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597d63:;
  // 0x597d63: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597d65: mov dword ptr [esp + 0xc], 4
  W32((uint32_t)(esp+0xcu),0x4u);
  // 0x597d6d: call 0x5949e0
  esp-=4; W32(esp,0x597d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005949e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d72: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597d77: je 0x597dcc
  if ((fr==0)) goto L_00597dcc;
  // 0x597d79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597d7b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x597d7d: call 0x4644d0
  esp-=4; W32(esp,0x597d82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d82: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x597d84: call 0x5f1b70
  esp-=4; W32(esp,0x597d89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d89: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d8c: call 0x5f1b60
  esp-=4; W32(esp,0x597d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597d91: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597d95: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597d96: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597d97: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597d9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597d9e:;
  // 0x597d9e: call 0x5f1bc0
  esp-=4; W32(esp,0x597da3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597da3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597da5: jge 0x597dc4
  if ((!((fr>>31)&1u))) goto L_00597dc4;
  // 0x597da7: call 0x5f1bc0
  esp-=4; W32(esp,0x597dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597dac: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597dae: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x597db2: call 0x5f1b60
  esp-=4; W32(esp,0x597db7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597db7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597dbb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597dbc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597dbd: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597dc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597dc4:;
  // 0x597dc4: mov dword ptr [esp + 8], 1
  W32((uint32_t)(esp+0x8u),0x1u);
L_00597dcc:;
  // 0x597dcc: call 0x5f1b60
  esp-=4; W32(esp,0x597dd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597dd1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x597dd5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597dd6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597dd7: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ddd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00597e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x597e00: sub esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597e06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597e07: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x597e08: mov ebp, dword ptr [esp + 0x568]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x568u)));
  // 0x597e0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597e10: mov esi, dword ptr [0x715d0cc]
  esi=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x597e16: shr esi, 0x1a
  { uint32_t n=0x1au, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x597e19: not esi
  esi=(uint32_t)(~esi);
  // 0x597e1b: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x597e23: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x597e26: call 0x5f1b50
  esp-=4; W32(esp,0x597e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597e2b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597e2d: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597e32: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x597e38: jge 0x597e3f
  if ((!((fr>>31)&1u))) goto L_00597e3f;
  // 0x597e3a: lea ebx, [eax + 0x30]
  ebx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x597e3d: jmp 0x597e48
  goto L_00597e48;
L_00597e3f:;
  // 0x597e3f: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x597e41: imul ecx, ecx, 0x34
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x597e44: lea ebx, [ecx + eax + 0x70]
  ebx=(uint32_t)((uint32_t)(ecx+eax+0x70u));
L_00597e48:;
  // 0x597e48: call 0x5f1bc0
  esp-=4; W32(esp,0x597e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597e4d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x597e50: je 0x597e65
  if ((fa==fb)) goto L_00597e65;
  // 0x597e52: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597e53: je 0x597f08
  if (zf) goto L_00597f08;
  // 0x597e59: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597e5a: je 0x597f45
  if (zf) goto L_00597f45;
  // 0x597e60: jmp 0x597f75
  goto L_00597f75;
L_00597e65:;
  // 0x597e65: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597e67: je 0x597e9b
  if ((fr==0)) goto L_00597e9b;
  // 0x597e69: movzx eax, word ptr [ebx + 0x26]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x26u)));
  // 0x597e6d: call 0x5922c0
  esp-=4; W32(esp,0x597e72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005922c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597e72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597e74: jne 0x597e9b
  if ((fr!=0)) goto L_00597e9b;
  // 0x597e76: mov dword ptr [esp + 0xc], 3
  W32((uint32_t)(esp+0xcu),0x3u);
L_00597e7e:;
  // 0x597e7e: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
  // 0x597e80: call 0x5f1b70
  esp-=4; W32(esp,0x597e85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597e85: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597e88: call 0x5f1b60
  esp-=4; W32(esp,0x597e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597e8d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x597e91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597e92: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597e93: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597e94: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597e9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597e9b:;
  // 0x597e9b: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597ea0: mov byte ptr [eax], 0x2f
  W8((uint32_t)(eax),0x2fu);
  // 0x597ea3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597ea4: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ea6: jl 0x597eb4
  if ((((fr>>31)&1u))) goto L_00597eb4;
  // 0x597ea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597ea9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597eaa: call 0x5e9790
  esp-=4; W32(esp,0x597eafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597eaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597eb2: jmp 0x597ebd
  goto L_00597ebd;
L_00597eb4:;
  // 0x597eb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597eb5: call 0x5e97d0
  esp-=4; W32(esp,0x597ebau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597eba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00597ebd:;
  // 0x597ebd: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597ec3: mov eax, dword ptr [edx + 0x2a0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x2a0u)));
  // 0x597ec9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597eca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597ecc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597ecd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597ece: call 0x595350
  esp-=4; W32(esp,0x597ed3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597ed3: mov esi, dword ptr [0xbc8f94]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597ed9: mov ecx, dword ptr [esi + 0x2a0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2a0u)));
  // 0x597edf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x597ee0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x597ee2: call 0x592120
  esp-=4; W32(esp,0x597ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597ee7: mov ecx, dword ptr [esi + 0x2a0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2a0u)));
  // 0x597eed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597eef: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597ef1: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x597ef4: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x597ef5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597ef6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x597ef7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597ef9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x597efa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597efb: call 0x6015a0
  esp-=4; W32(esp,0x597f00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006015a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f00: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597f03: call 0x5f1bd0
  esp-=4; W32(esp,0x597f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00597f08:;
  // 0x597f08: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x597f0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x597f0d: call 0x601430
  esp-=4; W32(esp,0x597f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f12: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x597f16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597f19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597f1b: je 0x597e7e
  if ((fr==0)) goto L_00597e7e;
  // 0x597f21: call 0x601670
  esp-=4; W32(esp,0x597f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f26: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597f2b: lea ecx, [eax + 0xa0]
  ecx=(uint32_t)((uint32_t)(eax+0xa0u));
  // 0x597f31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x597f32: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x597f34: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x597f35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597f37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597f38: call 0x6016b0
  esp-=4; W32(esp,0x597f3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006016b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f3d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597f40: call 0x5f1bd0
  esp-=4; W32(esp,0x597f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00597f45:;
  // 0x597f45: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x597f49: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x597f4a: call 0x601430
  esp-=4; W32(esp,0x597f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f4f: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x597f53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597f56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597f58: je 0x597e7e
  if ((fr==0)) goto L_00597e7e;
  // 0x597f5e: cmp dword ptr [esp + 0x28], 1
  { uint32_t a=R32((uint32_t)(esp+0x28u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597f63: jne 0x597e7e
  if ((fa!=fb)) goto L_00597e7e;
  // 0x597f69: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x597f6b: call 0x5971b0
  esp-=4; W32(esp,0x597f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005971b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f70: call 0x5f1bd0
  esp-=4; W32(esp,0x597f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00597f75:;
  // 0x597f75: call 0x5f1bc0
  esp-=4; W32(esp,0x597f7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597f7c: jge 0x597f99
  if ((!((fr>>31)&1u))) goto L_00597f99;
  // 0x597f7e: mov dword ptr [esp + 0xc], 3
  W32((uint32_t)(esp+0xcu),0x3u);
  // 0x597f86: call 0x5f1b60
  esp-=4; W32(esp,0x597f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597f8b: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x597f8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597f90: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597f91: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597f92: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597f98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597f99:;
  // 0x597f99: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x597f9e: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x597fa4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597fa6: jne 0x597fe1
  if ((fr!=0)) goto L_00597fe1;
  // 0x597fa8: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x597fae: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597fb0: jne 0x597fe1
  if ((fr!=0)) goto L_00597fe1;
  // 0x597fb2: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x597fb8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597fba: jne 0x597fc6
  if ((fr!=0)) goto L_00597fc6;
  // 0x597fbc: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x597fc2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597fc4: je 0x597fe1
  if ((fr==0)) goto L_00597fe1;
L_00597fc6:;
  // 0x597fc6: mov dword ptr [esp + 0xc], 1
  W32((uint32_t)(esp+0xcu),0x1u);
  // 0x597fce: call 0x5f1b60
  esp-=4; W32(esp,0x597fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597fd3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x597fd7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597fd8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597fd9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597fda: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597fe0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00597fe1:;
  // 0x597fe1: mov dword ptr [esp + 0xc], 2
  W32((uint32_t)(esp+0xcu),0x2u);
  // 0x597fe9: call 0x5f1b60
  esp-=4; W32(esp,0x597feeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x597fee: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x597ff2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x597ff3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x597ff4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x597ff5: add esp, 0x55c
  { uint32_t a=esp, b=0x55cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597ffb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00598000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x598000: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x598001: mov edi, eax
  edi=(uint32_t)(eax);
L_00598003:;
  // 0x598003: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x598004: call 0x597e00
  esp-=4; W32(esp,0x598009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598009: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59800c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59800e: je 0x598003
  if ((fr==0)) goto L_00598003;
  // 0x598010: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x598011: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00598020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x598020: call 0x6013a0
  esp-=4; W32(esp,0x598025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006013a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598025: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59802a: add eax, 0x530
  { uint32_t a=eax, b=0x530u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59802f: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598031: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x598032: call 0x597280
  esp-=4; W32(esp,0x598037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598037: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59803d: add ecx, 0x2a8
  { uint32_t a=ecx, b=0x2a8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x598043: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598045: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x598046: call 0x597280
  esp-=4; W32(esp,0x59804bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59804b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59804e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00598050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x598050: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598053: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x598054: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598055: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x598056: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x598058: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x59805d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59805f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x598060: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x598064: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x598068: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x59806c: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x598070: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x598074: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x598078: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x59807c: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x598080: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x598084: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x598088: call 0x5f1b50
  esp-=4; W32(esp,0x59808du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59808d: call 0x5f1bc0
  esp-=4; W32(esp,0x598092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598092: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x598094: cmp edi, 0x2f
  { uint32_t a=edi, b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598097: ja 0x598f72
  if ((fa>fb)) goto L_00598f72;
  // 0x59809d: movzx eax, byte ptr [edi + 0x599214]
  eax=(uint32_t)(R8((uint32_t)(edi+0x599214u)));
  // 0x5980a4: jmp dword ptr [eax*4 + 0x5991c0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5991c0u)); switch (t) { case 0x5980abu: goto L_005980ab; case 0x5980c7u: goto L_005980c7; case 0x5980ffu: goto L_005980ff; case 0x598152u: goto L_00598152; case 0x5981b3u: goto L_005981b3; case 0x5981f7u: goto L_005981f7; case 0x598248u: goto L_00598248; case 0x59829fu: goto L_0059829f; case 0x598521u: goto L_00598521; case 0x598553u: goto L_00598553; case 0x598587u: goto L_00598587; case 0x5985dcu: goto L_005985dc; case 0x598791u: goto L_00598791; case 0x5988e8u: goto L_005988e8; case 0x598acfu: goto L_00598acf; case 0x598ad6u: goto L_00598ad6; case 0x598c8fu: goto L_00598c8f; case 0x598d73u: goto L_00598d73; case 0x598fd1u: goto L_00598fd1; case 0x59907au: goto L_0059907a; case 0x59913bu: goto L_0059913b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005980ab:;
  // 0x5980ab: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5980af: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5980b3: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5980b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5980b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5980b9: call 0x595730
  esp-=4; W32(esp,0x5980beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5980be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5980bf: call 0x5f1b70
  esp-=4; W32(esp,0x5980c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5980c4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005980c7:;
  // 0x5980c7: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5980cc: mov cl, byte ptr [eax + 0x7c8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c8u)))&0xffu);
  // 0x5980d2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5980d4: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5980dc: jne 0x5980f5
  if ((fr!=0)) goto L_005980f5;
  // 0x5980de: mov eax, dword ptr [eax + 0x7d8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7d8u)));
  // 0x5980e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5980e5: call 0x46d3a0
  esp-=4; W32(esp,0x5980eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5980ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5980ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5980ef: je 0x598f72
  if ((fr==0)) goto L_00598f72;
L_005980f5:;
  // 0x5980f5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5980f7: call 0x5f1b70
  esp-=4; W32(esp,0x5980fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5980fc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005980ff:;
  // 0x5980ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598100: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x598108: call 0x5949e0
  esp-=4; W32(esp,0x59810du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005949e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59810d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598112: je 0x598f72
  if ((fr==0)) goto L_00598f72;
  // 0x598118: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59811a: call 0x464480
  esp-=4; W32(esp,0x59811fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59811f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598122: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598124: je 0x598f72
  if ((fr==0)) goto L_00598f72;
  // 0x59812a: call 0x591410
  esp-=4; W32(esp,0x59812fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59812f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598131: jne 0x598148
  if ((fr!=0)) goto L_00598148;
  // 0x598133: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598134: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x598139: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59813b: push 0xc351
  { uint32_t v=0xc351u; esp-=4; W32(esp,v); }
  // 0x598140: call 0x46db60
  esp-=4; W32(esp,0x598145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598145: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598148:;
  // 0x598148: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59814a: call 0x5f1b70
  esp-=4; W32(esp,0x59814fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59814f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598152:;
  // 0x598152: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x598154: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x598159: call 0x464480
  esp-=4; W32(esp,0x59815eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59815e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598161: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598163: je 0x59816c
  if ((fr==0)) goto L_0059816c;
  // 0x598165: mov esi, 0xd
  esi=(uint32_t)(0xdu);
  // 0x59816a: jmp 0x598194
  goto L_00598194;
L_0059816c:;
  // 0x59816c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x59816e: call 0x464480
  esp-=4; W32(esp,0x598173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598173: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598176: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598178: je 0x598181
  if ((fr==0)) goto L_00598181;
  // 0x59817a: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x59817f: jmp 0x598194
  goto L_00598194;
L_00598181:;
  // 0x598181: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x598183: call 0x464480
  esp-=4; W32(esp,0x598188u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598188: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59818b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59818d: je 0x598194
  if ((fr==0)) goto L_00598194;
  // 0x59818f: mov esi, 9
  esi=(uint32_t)(0x9u);
L_00598194:;
  // 0x598194: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x598199: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59819a: call 0x4644d0
  esp-=4; W32(esp,0x59819fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59819f: call 0x601380
  esp-=4; W32(esp,0x5981a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981a4: call 0x598020
  esp-=4; W32(esp,0x5981a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981a9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5981ab: call 0x5f1b70
  esp-=4; W32(esp,0x5981b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981b0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005981b3:;
  // 0x5981b3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5981b5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5981b7: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5981ba: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5981bd: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5981bf: call 0x593030
  esp-=4; W32(esp,0x5981c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981c4: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5981c9: mov cl, byte ptr [eax + 0x7ba]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bau)))&0xffu);
  // 0x5981cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5981d2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5981d4: je 0x5989ff
  if ((fr==0)) goto L_005989ff;
  // 0x5981da: mov byte ptr [eax + 0x7c5], 0
  W8((uint32_t)(eax+0x7c5u),0x0u);
  // 0x5981e1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5981e3: mov byte ptr [eax + 0x7c6], 0
  W8((uint32_t)(eax+0x7c6u),0x0u);
  // 0x5981ea: call 0x5f1b70
  esp-=4; W32(esp,0x5981efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5981f2: jmp 0x598f76
  goto L_00598f76;
L_005981f7:;
  // 0x5981f7: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5981f9: call 0x5913e0
  esp-=4; W32(esp,0x5981feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005913e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5981fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598200: mov esi, dword ptr [0xbc8f94]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598206: je 0x598216
  if ((fr==0)) goto L_00598216;
  // 0x598208: mov byte ptr [esi + 0x7c5], 0
  W8((uint32_t)(esi+0x7c5u),0x0u);
  // 0x59820f: mov byte ptr [esi + 0x7c6], 0
  W8((uint32_t)(esi+0x7c6u),0x0u);
L_00598216:;
  // 0x598216: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598218: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59821a: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59821d: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x598220: call 0x593030
  esp-=4; W32(esp,0x598225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598225: mov ecx, dword ptr [esi + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x7f0u)));
  // 0x59822b: mov byte ptr [ecx + 0xc], 0
  W8((uint32_t)(ecx+0xcu),0x0u);
  // 0x59822f: mov edx, dword ptr [esi + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x7f0u)));
  // 0x598235: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x598237: mov byte ptr [edx + 0x6c], 0
  W8((uint32_t)(edx+0x6cu),0x0u);
  // 0x59823b: call 0x5f1b70
  esp-=4; W32(esp,0x598240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598240: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598243: jmp 0x598f76
  goto L_00598f76;
L_00598248:;
  // 0x598248: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59824a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59824c: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59824f: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x598252: call 0x593030
  esp-=4; W32(esp,0x598257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598257: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598259: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59825c: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x598260: call 0x594be0
  esp-=4; W32(esp,0x598265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598265: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598267: je 0x598f72
  if ((fr==0)) goto L_00598f72;
  // 0x59826d: mov esi, dword ptr [0xbc8f94]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598273: mov dword ptr [esi + 0x854], 0x3f800000
  W32((uint32_t)(esi+0x854u),0x3f800000u);
  // 0x59827d: call 0x592340
  esp-=4; W32(esp,0x598282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598282: mov al, byte ptr [esi + 0x7ba]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x7bau)))&0xffu);
  // 0x598288: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59828a: je 0x5989ff
  if ((fr==0)) goto L_005989ff;
  // 0x598290: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x598292: call 0x5f1b70
  esp-=4; W32(esp,0x598297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598297: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59829a: jmp 0x598f76
  goto L_00598f76;
L_0059829f:;
  // 0x59829f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5982a0: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5982a4: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x5982a8: call 0x597930
  esp-=4; W32(esp,0x5982adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5982ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5982b0: cmp eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5982b3: ja 0x59848b
  if ((fa>fb)) goto L_0059848b;
  // 0x5982b9: jmp dword ptr [eax*4 + 0x599244]
  { uint32_t t=R32((uint32_t)(eax*4u+0x599244u)); switch (t) { case 0x5982c0u: goto L_005982c0; case 0x5982cfu: goto L_005982cf; case 0x5982fcu: goto L_005982fc; case 0x59832au: goto L_0059832a; case 0x598351u: goto L_00598351; case 0x598375u: goto L_00598375; case 0x598384u: goto L_00598384; case 0x598393u: goto L_00598393; case 0x5983a2u: goto L_005983a2; case 0x5983d5u: goto L_005983d5; case 0x5983fcu: goto L_005983fc; case 0x59840bu: goto L_0059840b; case 0x59841cu: goto L_0059841c; case 0x598432u: goto L_00598432; case 0x598477u: goto L_00598477; case 0x59848bu: goto L_0059848b; case 0x5987c1u: goto L_005987c1; case 0x598f72u: goto L_00598f72; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005982c0:;
  // 0x5982c0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5982c2: call 0x5e99f0
  esp-=4; W32(esp,0x5982c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5982c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5982ca: jmp 0x598f76
  goto L_00598f76;
L_005982cf:;
  // 0x5982cf: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5982d4: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5982d6: mov dword ptr [eax + 0x854], 0x3f800000
  W32((uint32_t)(eax+0x854u),0x3f800000u);
  // 0x5982e0: call 0x5e99f0
  esp-=4; W32(esp,0x5982e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5982e5: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5982e7: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5982ef: call 0x5f1b70
  esp-=4; W32(esp,0x5982f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5982f4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5982f7: jmp 0x598f76
  goto L_00598f76;
L_005982fc:;
  // 0x5982fc: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598302: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x598304: mov dword ptr [ecx + 0x854], 0x3f800000
  W32((uint32_t)(ecx+0x854u),0x3f800000u);
  // 0x59830e: call 0x5e99f0
  esp-=4; W32(esp,0x598313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598313: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x598315: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x59831d: call 0x5f1b70
  esp-=4; W32(esp,0x598322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598322: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598325: jmp 0x598f76
  goto L_00598f76;
L_0059832a:;
  // 0x59832a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59832c: call 0x5e99f0
  esp-=4; W32(esp,0x598331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598331: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598333: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598335: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598338: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
  // 0x59833d: call 0x592f50
  esp-=4; W32(esp,0x598342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598342: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x598344: call 0x5f1b70
  esp-=4; W32(esp,0x598349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598349: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59834c: jmp 0x598f76
  goto L_00598f76;
L_00598351:;
  // 0x598351: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x598353: call 0x5e99f0
  esp-=4; W32(esp,0x598358u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598358: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59835a: mov edi, 0x6953cc
  edi=(uint32_t)(0x6953ccu);
  // 0x59835f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x598361: call 0x592ed0
  esp-=4; W32(esp,0x598366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598366: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x598368: call 0x5f1b70
  esp-=4; W32(esp,0x59836du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59836d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598370: jmp 0x598f76
  goto L_00598f76;
L_00598375:;
  // 0x598375: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x598377: call 0x5f1b70
  esp-=4; W32(esp,0x59837cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59837c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59837f: jmp 0x598f76
  goto L_00598f76;
L_00598384:;
  // 0x598384: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x598386: call 0x5f1b70
  esp-=4; W32(esp,0x59838bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59838b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59838e: jmp 0x598f76
  goto L_00598f76;
L_00598393:;
  // 0x598393: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x598395: call 0x5f1b70
  esp-=4; W32(esp,0x59839au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59839a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59839d: jmp 0x598f76
  goto L_00598f76;
L_005983a2:;
  // 0x5983a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5983a4: mov edi, 0x6953b8
  edi=(uint32_t)(0x6953b8u);
  // 0x5983a9: mov esi, 0x6953a8
  esi=(uint32_t)(0x6953a8u);
  // 0x5983ae: call 0x592ed0
  esp-=4; W32(esp,0x5983b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5983b5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5983b7: mov edx, 0x64
  edx=(uint32_t)(0x64u);
  // 0x5983bc: mov eax, 0x59
  eax=(uint32_t)(0x59u);
  // 0x5983c1: call 0x592f50
  esp-=4; W32(esp,0x5983c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983c6: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5983c8: call 0x5f1b70
  esp-=4; W32(esp,0x5983cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5983d0: jmp 0x598f76
  goto L_00598f76;
L_005983d5:;
  // 0x5983d5: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5983d7: call 0x5e99f0
  esp-=4; W32(esp,0x5983dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5983de: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5983e0: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5983e3: mov eax, 0x81
  eax=(uint32_t)(0x81u);
  // 0x5983e8: call 0x592f50
  esp-=4; W32(esp,0x5983edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983ed: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5983ef: call 0x5f1b70
  esp-=4; W32(esp,0x5983f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5983f4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5983f7: jmp 0x598f76
  goto L_00598f76;
L_005983fc:;
  // 0x5983fc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5983fe: call 0x5f1b70
  esp-=4; W32(esp,0x598403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598403: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598406: jmp 0x598f76
  goto L_00598f76;
L_0059840b:;
  // 0x59840b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59840d: call 0x5e99f0
  esp-=4; W32(esp,0x598412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598412: mov edi, 0x695394
  edi=(uint32_t)(0x695394u);
  // 0x598417: jmp 0x598881
  goto L_00598881;
L_0059841c:;
  // 0x59841c: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59841e: call 0x5e99f0
  esp-=4; W32(esp,0x598423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598423: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x598425: call 0x5f1b70
  esp-=4; W32(esp,0x59842au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59842a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59842d: jmp 0x598f76
  goto L_00598f76;
L_00598432:;
  // 0x598432: call 0x591450
  esp-=4; W32(esp,0x598437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598437: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598439: je 0x598459
  if ((fr==0)) goto L_00598459;
  // 0x59843b: push 0x4019999a
  { uint32_t v=0x4019999au; esp-=4; W32(esp,v); }
  // 0x598440: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x598442: call 0x4644d0
  esp-=4; W32(esp,0x598447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598447: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59844a: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x59844c: call 0x5f1b70
  esp-=4; W32(esp,0x598451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598451: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598454: jmp 0x598f76
  goto L_00598f76;
L_00598459:;
  // 0x598459: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x59845b: call 0x5e99f0
  esp-=4; W32(esp,0x598460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598460: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598463: call 0x595260
  esp-=4; W32(esp,0x598468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598468: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x59846a: call 0x5f1b70
  esp-=4; W32(esp,0x59846fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59846f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598472: jmp 0x598f76
  goto L_00598f76;
L_00598477:;
  // 0x598477: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x598479: call 0x5f1b70
  esp-=4; W32(esp,0x59847eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59847e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598481: call 0x595260
  esp-=4; W32(esp,0x598486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598486: jmp 0x598f76
  goto L_00598f76;
L_0059848b:;
  // 0x59848b: call 0x594c30
  esp-=4; W32(esp,0x598490u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598490: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598492: jl 0x5984a5
  if ((((fr>>31)&1u))) goto L_005984a5;
  // 0x598494: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x598496: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598498: call 0x5f1b70
  esp-=4; W32(esp,0x59849du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59849d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5984a0: jmp 0x598f76
  goto L_00598f76;
L_005984a5:;
  // 0x5984a5: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5984aa: mov byte ptr [eax + 0x7c5], 0
  W8((uint32_t)(eax+0x7c5u),0x0u);
  // 0x5984b1: mov byte ptr [eax + 0x7c6], 0
  W8((uint32_t)(eax+0x7c6u),0x0u);
  // 0x5984b8: call 0x595260
  esp-=4; W32(esp,0x5984bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5984bd: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x5984bf: call 0x5f1b70
  esp-=4; W32(esp,0x5984c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5984c4: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5984c6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5984c8: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5984cb: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5984ce: call 0x593030
  esp-=4; W32(esp,0x5984d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5984d3: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5984d8: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x5984de: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5984e1: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5984e3: je 0x5984ec
  if ((fr==0)) goto L_005984ec;
  // 0x5984e5: mov eax, 0x4c
  eax=(uint32_t)(0x4cu);
  // 0x5984ea: jmp 0x598500
  goto L_00598500;
L_005984ec:;
  // 0x5984ec: mov cl, byte ptr [eax + 0x7c7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c7u)))&0xffu);
  // 0x5984f2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5984f4: mov eax, 0x83
  eax=(uint32_t)(0x83u);
  // 0x5984f9: jne 0x598500
  if ((fr!=0)) goto L_00598500;
  // 0x5984fb: mov eax, 0x76
  eax=(uint32_t)(0x76u);
L_00598500:;
  // 0x598500: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598502: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598505: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598507: call 0x592f50
  esp-=4; W32(esp,0x59850cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59850c: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598512: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598515: mov byte ptr [edx + 0x824], 0
  W8((uint32_t)(edx+0x824u),0x0u);
  // 0x59851c: jmp 0x598f76
  goto L_00598f76;
L_00598521:;
  // 0x598521: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598523: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598525: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598528: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59852b: call 0x593030
  esp-=4; W32(esp,0x598530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598530: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598535: mov ecx, dword ptr [eax + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x59853b: mov byte ptr [ecx + 0xc], 0
  W8((uint32_t)(ecx+0xcu),0x0u);
  // 0x59853f: mov edx, dword ptr [eax + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x598545: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x598547: mov byte ptr [edx + 0x6c], 0
  W8((uint32_t)(edx+0x6cu),0x0u);
  // 0x59854b: call 0x5f1b70
  esp-=4; W32(esp,0x598550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598550: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598553:;
  // 0x598553: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598555: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598557: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598559: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59855c: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59855f: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x598563: call 0x593030
  esp-=4; W32(esp,0x598568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598568: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59856b: call 0x594be0
  esp-=4; W32(esp,0x598570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598570: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598572: je 0x598f72
  if ((fr==0)) goto L_00598f72;
  // 0x598578: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x59857a: call 0x5f1b70
  esp-=4; W32(esp,0x59857fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59857f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598582: jmp 0x598f76
  goto L_00598f76;
L_00598587:;
  // 0x598587: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598589: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59858b: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59858e: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x598591: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598593: call 0x593030
  esp-=4; W32(esp,0x598598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598598: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59859b: call 0x594600
  esp-=4; W32(esp,0x5985a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5985a0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5985a1: je 0x5985aa
  if (zf) goto L_005985aa;
  // 0x5985a3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5985a4: jne 0x5985c7
  if (!zf) goto L_005985c7;
  // 0x5985a6: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x5985a8: jmp 0x5985bf
  goto L_005985bf;
L_005985aa:;
  // 0x5985aa: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5985af: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5985b3: mov dword ptr [eax + 0x854], 0x3f800000
  W32((uint32_t)(eax+0x854u),0x3f800000u);
  // 0x5985bd: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
L_005985bf:;
  // 0x5985bf: call 0x5f1b70
  esp-=4; W32(esp,0x5985c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5985c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005985c7:;
  // 0x5985c7: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5985cd: mov dword ptr [ecx + 0x810], 0
  W32((uint32_t)(ecx+0x810u),0x0u);
  // 0x5985d7: jmp 0x598f76
  goto L_00598f76;
L_005985dc:;
  // 0x5985dc: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x5985e0: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5985e4: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x5985e8: call 0x597640
  esp-=4; W32(esp,0x5985edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5985ed: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5985f0: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5985f3: ja 0x598f72
  if ((fa>fb)) goto L_00598f72;
  // 0x5985f9: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5985ff: jmp dword ptr [ecx*4 + 0x5992ac]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5992acu)); switch (t) { case 0x598477u: goto L_00598477; case 0x598606u: goto L_00598606; case 0x598625u: goto L_00598625; case 0x598643u: goto L_00598643; case 0x598651u: goto L_00598651; case 0x598726u: goto L_00598726; case 0x59874eu: goto L_0059874e; case 0x59877du: goto L_0059877d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598606:;
  // 0x598606: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59860c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59860e: mov dword ptr [edx + 0x854], 0x3f800000
  W32((uint32_t)(edx+0x854u),0x3f800000u);
  // 0x598618: call 0x5e99f0
  esp-=4; W32(esp,0x59861du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59861d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598620: jmp 0x598f76
  goto L_00598f76;
L_00598625:;
  // 0x598625: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59862a: mov dword ptr [eax + 0x854], 0x3f800000
  W32((uint32_t)(eax+0x854u),0x3f800000u);
L_00598634:;
  // 0x598634: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x598636: call 0x5e99f0
  esp-=4; W32(esp,0x59863bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59863b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59863e: jmp 0x598f76
  goto L_00598f76;
L_00598643:;
  // 0x598643: mov cl, byte ptr [edx + 0x7c4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7c4u)))&0xffu);
  // 0x598649: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59864b: je 0x598f76
  if ((fr==0)) goto L_00598f76;
L_00598651:;
  // 0x598651: mov cl, byte ptr [edx + 0x7c4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7c4u)))&0xffu);
  // 0x598657: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598659: jne 0x59867a
  if ((fr!=0)) goto L_0059867a;
  // 0x59865b: call 0x592670
  esp-=4; W32(esp,0x598660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598660: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598662: jle 0x59869b
  if (((fr==0||((fr>>31)&1u)))) goto L_0059869b;
  // 0x598664: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x598666: call 0x5e99f0
  esp-=4; W32(esp,0x59866bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59866b: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x59866d: call 0x5f1b70
  esp-=4; W32(esp,0x598672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598672: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598675: jmp 0x598f76
  goto L_00598f76;
L_0059867a:;
  // 0x59867a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59867c: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59867f: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x598682: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x598683: call 0x5948f0
  esp-=4; W32(esp,0x598688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005948f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598688: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59868b: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59868e: ja 0x598f76
  if ((fa>fb)) goto L_00598f76;
  // 0x598694: jmp dword ptr [eax*4 + 0x5992e0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5992e0u)); switch (t) { case 0x59869bu: goto L_0059869b; case 0x5986aau: goto L_005986aa; case 0x5986c0u: goto L_005986c0; case 0x5986d6u: goto L_005986d6; case 0x5986fdu: goto L_005986fd; case 0x5987d0u: goto L_005987d0; case 0x5988abu: goto L_005988ab; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059869b:;
  // 0x59869b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x59869d: call 0x5e99f0
  esp-=4; W32(esp,0x5986a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5986a5: jmp 0x598f76
  goto L_00598f76;
L_005986aa:;
  // 0x5986aa: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5986ac: call 0x5e99f0
  esp-=4; W32(esp,0x5986b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986b1: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5986b3: call 0x5f1b70
  esp-=4; W32(esp,0x5986b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986b8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5986bb: jmp 0x598f76
  goto L_00598f76;
L_005986c0:;
  // 0x5986c0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5986c2: call 0x5e99f0
  esp-=4; W32(esp,0x5986c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986c7: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5986c9: call 0x5f1b70
  esp-=4; W32(esp,0x5986ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986ce: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5986d1: jmp 0x598f76
  goto L_00598f76;
L_005986d6:;
  // 0x5986d6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5986d8: call 0x5e99f0
  esp-=4; W32(esp,0x5986ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5986df: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5986e1: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5986e4: mov eax, 0x5a
  eax=(uint32_t)(0x5au);
  // 0x5986e9: call 0x592f50
  esp-=4; W32(esp,0x5986eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986ee: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5986f0: call 0x5f1b70
  esp-=4; W32(esp,0x5986f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5986f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5986f8: jmp 0x598f76
  goto L_00598f76;
L_005986fd:;
  // 0x5986fd: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5986ff: call 0x5e99f0
  esp-=4; W32(esp,0x598704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598704: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598706: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598708: mov edx, 0x64
  edx=(uint32_t)(0x64u);
  // 0x59870d: mov eax, 0x59
  eax=(uint32_t)(0x59u);
  // 0x598712: call 0x592f50
  esp-=4; W32(esp,0x598717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598717: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x598719: call 0x5f1b70
  esp-=4; W32(esp,0x59871eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59871e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598721: jmp 0x598f76
  goto L_00598f76;
L_00598726:;
  // 0x598726: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x598728: call 0x5e99f0
  esp-=4; W32(esp,0x59872du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59872d: call 0x592340
  esp-=4; W32(esp,0x598732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598732: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598738: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x59873a: mov byte ptr [edx + 0x7c5], 0
  W8((uint32_t)(edx+0x7c5u),0x0u);
  // 0x598741: call 0x5f1b70
  esp-=4; W32(esp,0x598746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598746: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598749: jmp 0x598f76
  goto L_00598f76;
L_0059874e:;
  // 0x59874e: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598753: mov dword ptr [eax + 0x854], 0x3f800000
  W32((uint32_t)(eax+0x854u),0x3f800000u);
  // 0x59875d: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_0059875f:;
  // 0x59875f: call 0x5e99f0
  esp-=4; W32(esp,0x598764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598764: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598766: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x598768: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x59876c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x598770: call 0x5f1b70
  esp-=4; W32(esp,0x598775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598775: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598778: jmp 0x598f76
  goto L_00598f76;
L_0059877d:;
  // 0x59877d: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598783: mov dword ptr [ecx + 0x854], 0x3f800000
  W32((uint32_t)(ecx+0x854u),0x3f800000u);
  // 0x59878d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x59878f: jmp 0x59875f
  goto L_0059875f;
L_00598791:;
  // 0x598791: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598793: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x598797: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x59879b: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x59879f: call 0x597930
  esp-=4; W32(esp,0x5987a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987a4: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5987a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5987aa: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5987ad: ja 0x598f72
  if ((fa>fb)) goto L_00598f72;
  // 0x5987b3: movzx edx, byte ptr [eax + 0x599328]
  edx=(uint32_t)(R8((uint32_t)(eax+0x599328u)));
  // 0x5987ba: jmp dword ptr [edx*4 + 0x5992fc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5992fcu)); switch (t) { case 0x598634u: goto L_00598634; case 0x5987c1u: goto L_005987c1; case 0x5987d0u: goto L_005987d0; case 0x5987e6u: goto L_005987e6; case 0x598809u: goto L_00598809; case 0x59882cu: goto L_0059882c; case 0x59885fu: goto L_0059885f; case 0x598875u: goto L_00598875; case 0x5988abu: goto L_005988ab; case 0x5988d2u: goto L_005988d2; case 0x598f72u: goto L_00598f72; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005987c1:;
  // 0x5987c1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5987c3: call 0x5e99f0
  esp-=4; W32(esp,0x5987c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5987cb: jmp 0x598f76
  goto L_00598f76;
L_005987d0:;
  // 0x5987d0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5987d2: call 0x5e99f0
  esp-=4; W32(esp,0x5987d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987d7: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5987d9: call 0x5f1b70
  esp-=4; W32(esp,0x5987deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987de: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5987e1: jmp 0x598f76
  goto L_00598f76;
L_005987e6:;
  // 0x5987e6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5987e8: call 0x5e99f0
  esp-=4; W32(esp,0x5987edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5987ee: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5987f0: mov esi, 0x695374
  esi=(uint32_t)(0x695374u);
  // 0x5987f5: call 0x592ed0
  esp-=4; W32(esp,0x5987fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5987fa: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5987fc: call 0x5f1b70
  esp-=4; W32(esp,0x598801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598801: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598804: jmp 0x598f76
  goto L_00598f76;
L_00598809:;
  // 0x598809: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59880b: call 0x5e99f0
  esp-=4; W32(esp,0x598810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598810: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598811: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x598813: mov esi, 0x695358
  esi=(uint32_t)(0x695358u);
  // 0x598818: call 0x592ed0
  esp-=4; W32(esp,0x59881du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59881d: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x59881f: call 0x5f1b70
  esp-=4; W32(esp,0x598824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598824: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598827: jmp 0x598f76
  goto L_00598f76;
L_0059882c:;
  // 0x59882c: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59882e: call 0x5e99f0
  esp-=4; W32(esp,0x598833u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598833: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598834: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x598836: mov esi, 0x695334
  esi=(uint32_t)(0x695334u);
  // 0x59883b: call 0x592ed0
  esp-=4; W32(esp,0x598840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598840: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x598841: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598843: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598846: mov eax, 0x5a
  eax=(uint32_t)(0x5au);
  // 0x59884b: call 0x592f50
  esp-=4; W32(esp,0x598850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598850: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x598852: call 0x5f1b70
  esp-=4; W32(esp,0x598857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598857: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59885a: jmp 0x598f76
  goto L_00598f76;
L_0059885f:;
  // 0x59885f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x598861: call 0x5e99f0
  esp-=4; W32(esp,0x598866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598866: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x598868: call 0x5f1b70
  esp-=4; W32(esp,0x59886du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59886d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598870: jmp 0x598f76
  goto L_00598f76;
L_00598875:;
  // 0x598875: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x598877: call 0x5e99f0
  esp-=4; W32(esp,0x59887cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59887c: mov edi, 0x695320
  edi=(uint32_t)(0x695320u);
L_00598881:;
  // 0x598881: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598883: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x598885: call 0x592ed0
  esp-=4; W32(esp,0x59888au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59888a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59888b: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x59888d: mov edx, 0x64
  edx=(uint32_t)(0x64u);
  // 0x598892: mov eax, 0x59
  eax=(uint32_t)(0x59u);
  // 0x598897: call 0x592f50
  esp-=4; W32(esp,0x59889cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59889c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x59889e: call 0x5f1b70
  esp-=4; W32(esp,0x5988a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988a3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5988a6: jmp 0x598f76
  goto L_00598f76;
L_005988ab:;
  // 0x5988ab: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5988ad: call 0x5e99f0
  esp-=4; W32(esp,0x5988b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5988b4: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5988b6: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5988b9: mov eax, 0x64
  eax=(uint32_t)(0x64u);
  // 0x5988be: call 0x592f50
  esp-=4; W32(esp,0x5988c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988c3: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5988c5: call 0x5f1b70
  esp-=4; W32(esp,0x5988cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988ca: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5988cd: jmp 0x598f76
  goto L_00598f76;
L_005988d2:;
  // 0x5988d2: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5988d4: call 0x5e99f0
  esp-=4; W32(esp,0x5988d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988d9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5988db: call 0x5f1b70
  esp-=4; W32(esp,0x5988e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5988e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5988e3: jmp 0x598f76
  goto L_00598f76;
L_005988e8:;
  // 0x5988e8: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5988eb: je 0x59891f
  if ((fa==fb)) goto L_0059891f;
  // 0x5988ed: cmp edi, 0x16
  { uint32_t a=edi, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5988f0: jne 0x59893c
  if ((fa!=fb)) goto L_0059893c;
  // 0x5988f2: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5988f7: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x5988fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5988ff: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x598902: lea edi, [edx + ecx*8]
  edi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x598905: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598907: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598909: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59890c: mov ecx, 0x5f
  ecx=(uint32_t)(0x5fu);
  // 0x598911: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x598915: call 0x593030
  esp-=4; W32(esp,0x59891au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59891a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59891d: jmp 0x598940
  goto L_00598940;
L_0059891f:;
  // 0x59891f: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598921: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598923: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598926: mov ecx, 0x70
  ecx=(uint32_t)(0x70u);
  // 0x59892b: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x59892f: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x598932: call 0x593030
  esp-=4; W32(esp,0x598937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598937: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59893a: jmp 0x598940
  goto L_00598940;
L_0059893c:;
  // 0x59893c: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00598940:;
  // 0x598940: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598942: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_00598946:;
  // 0x598946: call 0x597ba0
  esp-=4; W32(esp,0x59894bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59894b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59894d: je 0x598946
  if ((fr==0)) goto L_00598946;
  // 0x59894f: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598952: ja 0x598f72
  if ((fa>fb)) goto L_00598f72;
  // 0x598958: jmp dword ptr [eax*4 + 0x59933c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59933cu)); switch (t) { case 0x59895fu: goto L_0059895f; case 0x59896cu: goto L_0059896c; case 0x598a0eu: goto L_00598a0e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059895f:;
  // 0x59895f: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x598967: jmp 0x598f76
  goto L_00598f76;
L_0059896c:;
  // 0x59896c: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59896f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598971: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598973: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598975: jl 0x59899f
  if ((((fr>>31)&1u))) goto L_0059899f;
  // 0x598977: mov ecx, 0x61
  ecx=(uint32_t)(0x61u);
  // 0x59897c: call 0x593030
  esp-=4; W32(esp,0x598981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598981: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598986: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x598988: mov dword ptr [eax + 0x814], 0x40400000
  W32((uint32_t)(eax+0x814u),0x40400000u);
  // 0x598992: call 0x5f1b70
  esp-=4; W32(esp,0x598997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598997: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59899a: jmp 0x598f76
  goto L_00598f76;
L_0059899f:;
  // 0x59899f: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5989a2: mov byte ptr [0xbc44fa], 0
  W8((uint32_t)(0xbc44fau),0x0u);
  // 0x5989a9: call 0x593030
  esp-=4; W32(esp,0x5989aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5989ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5989b1: call 0x591450
  esp-=4; W32(esp,0x5989b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5989b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5989b8: je 0x598d64
  if ((fr==0)) goto L_00598d64;
  // 0x5989be: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5989c3: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x5989c9: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5989cb: je 0x5989dc
  if ((fr==0)) goto L_005989dc;
  // 0x5989cd: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5989cf: call 0x5f1b70
  esp-=4; W32(esp,0x5989d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5989d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5989d7: jmp 0x598f76
  goto L_00598f76;
L_005989dc:;
  // 0x5989dc: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x5989e2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5989e4: jne 0x5989ff
  if ((fr!=0)) goto L_005989ff;
  // 0x5989e6: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x5989ec: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5989ee: jne 0x5989ff
  if ((fr!=0)) goto L_005989ff;
  // 0x5989f0: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5989f2: call 0x5f1b70
  esp-=4; W32(esp,0x5989f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5989f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5989fa: jmp 0x598f76
  goto L_00598f76;
L_005989ff:;
  // 0x5989ff: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x598a01: call 0x5f1b70
  esp-=4; W32(esp,0x598a06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598a09: jmp 0x598f76
  goto L_00598f76;
L_00598a0e:;
  // 0x598a0e: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598a11: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598a14: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598a16: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598a18: mov ecx, 0x59
  ecx=(uint32_t)(0x59u);
  // 0x598a1d: je 0x598a24
  if ((fa==fb)) goto L_00598a24;
  // 0x598a1f: mov ecx, 0x62
  ecx=(uint32_t)(0x62u);
L_00598a24:;
  // 0x598a24: call 0x593030
  esp-=4; W32(esp,0x598a29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a29: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598a2c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598a2e: jl 0x598a3f
  if ((((fr>>31)&1u))) goto L_00598a3f;
L_00598a30:;
  // 0x598a30: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x598a32: call 0x5f1b70
  esp-=4; W32(esp,0x598a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598a3a: jmp 0x598f76
  goto L_00598f76;
L_00598a3f:;
  // 0x598a3f: call 0x591450
  esp-=4; W32(esp,0x598a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598a46: je 0x598ab6
  if ((fr==0)) goto L_00598ab6;
  // 0x598a48: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598a4d: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x598a53: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598a55: je 0x598a70
  if ((fr==0)) goto L_00598a70;
  // 0x598a57: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598a59: mov dword ptr [0xbc8f88], 0x17
  W32((uint32_t)(0xbc8f88u),0x17u);
  // 0x598a63: call 0x5f1b70
  esp-=4; W32(esp,0x598a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a68: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598a6b: jmp 0x598f76
  goto L_00598f76;
L_00598a70:;
  // 0x598a70: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x598a76: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598a78: jne 0x598a9d
  if ((fr!=0)) goto L_00598a9d;
  // 0x598a7a: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x598a80: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598a82: jne 0x598a9d
  if ((fr!=0)) goto L_00598a9d;
  // 0x598a84: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598a86: mov dword ptr [0xbc8f88], 0x1a
  W32((uint32_t)(0xbc8f88u),0x1au);
  // 0x598a90: call 0x5f1b70
  esp-=4; W32(esp,0x598a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598a95: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598a98: jmp 0x598f76
  goto L_00598f76;
L_00598a9d:;
  // 0x598a9d: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598a9f: mov dword ptr [0xbc8f88], 0x12
  W32((uint32_t)(0xbc8f88u),0x12u);
  // 0x598aa9: call 0x5f1b70
  esp-=4; W32(esp,0x598aaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598aae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598ab1: jmp 0x598f76
  goto L_00598f76;
L_00598ab6:;
  // 0x598ab6: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598ab8: mov dword ptr [0xbc8f88], 0x2b
  W32((uint32_t)(0xbc8f88u),0x2bu);
  // 0x598ac2: call 0x5f1b70
  esp-=4; W32(esp,0x598ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598ac7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598aca: jmp 0x598f76
  goto L_00598f76;
L_00598acf:;
  // 0x598acf: mov byte ptr [0xbc8f8c], 0
  W8((uint32_t)(0xbc8f8cu),0x0u);
L_00598ad6:;
  // 0x598ad6: lea eax, [edi - 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x598ad9: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598adc: ja 0x598b3b
  if ((fa>fb)) goto L_00598b3b;
  // 0x598ade: movzx ecx, byte ptr [eax + 0x599364]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x599364u)));
  // 0x598ae5: jmp dword ptr [ecx*4 + 0x599350]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x599350u)); switch (t) { case 0x598aecu: goto L_00598aec; case 0x598aeeu: goto L_00598aee; case 0x598b0bu: goto L_00598b0b; case 0x598b0du: goto L_00598b0d; case 0x598b3bu: goto L_00598b3b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598aec:;
  // 0x598aec: mov esi, ebp
  esi=(uint32_t)(ebp);
L_00598aee:;
  // 0x598aee: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598af0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598af2: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598af5: mov ecx, 0x77
  ecx=(uint32_t)(0x77u);
  // 0x598afa: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x598afe: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x598b01: call 0x593030
  esp-=4; W32(esp,0x598b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598b06: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598b09: jmp 0x598b3f
  goto L_00598b3f;
L_00598b0b:;
  // 0x598b0b: mov esi, ebp
  esi=(uint32_t)(ebp);
L_00598b0d:;
  // 0x598b0d: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598b13: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x598b19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x598b1b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x598b1e: lea edi, [edx + ecx*8]
  edi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x598b21: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598b23: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598b25: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598b28: mov ecx, 0x5b
  ecx=(uint32_t)(0x5bu);
  // 0x598b2d: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x598b31: call 0x593030
  esp-=4; W32(esp,0x598b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598b36: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598b39: jmp 0x598b3f
  goto L_00598b3f;
L_00598b3b:;
  // 0x598b3b: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00598b3f:;
  // 0x598b3f: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598b41: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_00598b45:;
  // 0x598b45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x598b46: call 0x597e00
  esp-=4; W32(esp,0x598b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598b4b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598b4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598b50: je 0x598b45
  if ((fr==0)) goto L_00598b45;
  // 0x598b52: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598b55: ja 0x598f72
  if ((fa>fb)) goto L_00598f72;
  // 0x598b5b: jmp dword ptr [eax*4 + 0x59937c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x59937cu)); switch (t) { case 0x598b62u: goto L_00598b62; case 0x598b6du: goto L_00598b6d; case 0x598bcbu: goto L_00598bcb; case 0x598c17u: goto L_00598c17; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598b62:;
  // 0x598b62: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x598b66: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x598b68: jmp 0x598f76
  goto L_00598f76;
L_00598b6d:;
  // 0x598b6d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598b6f: jl 0x598ba0
  if ((((fr>>31)&1u))) goto L_00598ba0;
  // 0x598b71: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598b73: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598b75: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598b78: mov ecx, 0x5d
  ecx=(uint32_t)(0x5du);
  // 0x598b7d: call 0x593030
  esp-=4; W32(esp,0x598b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598b82: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x598b84: call 0x5f1b70
  esp-=4; W32(esp,0x598b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598b89: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598b8e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598b91: mov dword ptr [eax + 0x814], 0x40400000
  W32((uint32_t)(eax+0x814u),0x40400000u);
  // 0x598b9b: jmp 0x598f76
  goto L_00598f76;
L_00598ba0:;
  // 0x598ba0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598ba2: mov byte ptr [0xbc8f8c], 1
  W8((uint32_t)(0xbc8f8cu),0x1u);
  // 0x598ba9: call 0x594c70
  esp-=4; W32(esp,0x598baeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598bae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x598baf: call 0x5f1b70
  esp-=4; W32(esp,0x598bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598bb4: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598bb9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598bbc: mov dword ptr [eax + 0x814], 0x40400000
  W32((uint32_t)(eax+0x814u),0x40400000u);
  // 0x598bc6: jmp 0x598f76
  goto L_00598f76;
L_00598bcb:;
  // 0x598bcb: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598bcd: jl 0x598bec
  if ((((fr>>31)&1u))) goto L_00598bec;
  // 0x598bcf: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598bd1: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598bd3: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598bd6: mov ecx, 0x5d
  ecx=(uint32_t)(0x5du);
  // 0x598bdb: call 0x593030
  esp-=4; W32(esp,0x598be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598be0: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x598be2: call 0x5f1b70
  esp-=4; W32(esp,0x598be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598be7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598bea: jmp 0x598c02
  goto L_00598c02;
L_00598bec:;
  // 0x598bec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x598bed: mov byte ptr [0xbc8f8c], 1
  W8((uint32_t)(0xbc8f8cu),0x1u);
  // 0x598bf4: call 0x594c70
  esp-=4; W32(esp,0x598bf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598bf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x598bfa: call 0x5f1b70
  esp-=4; W32(esp,0x598bffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598bff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598c02:;
  // 0x598c02: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598c08: mov dword ptr [ecx + 0x814], 0x40400000
  W32((uint32_t)(ecx+0x814u),0x40400000u);
  // 0x598c12: jmp 0x598f76
  goto L_00598f76;
L_00598c17:;
  // 0x598c17: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598c19: jl 0x598c3b
  if ((((fr>>31)&1u))) goto L_00598c3b;
  // 0x598c1b: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x598c1d: call 0x5f1b70
  esp-=4; W32(esp,0x598c22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c22: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598c24: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598c26: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598c29: mov ecx, 0x5c
  ecx=(uint32_t)(0x5cu);
  // 0x598c2e: call 0x593030
  esp-=4; W32(esp,0x598c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c33: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598c36: jmp 0x598f76
  goto L_00598f76;
L_00598c3b:;
  // 0x598c3b: call 0x591450
  esp-=4; W32(esp,0x598c40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598c42: jne 0x598c61
  if ((fr!=0)) goto L_00598c61;
  // 0x598c44: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598c49: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x598c4f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598c51: jne 0x598c5d
  if ((fr!=0)) goto L_00598c5d;
  // 0x598c53: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x598c59: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598c5b: je 0x598c61
  if ((fr==0)) goto L_00598c61;
L_00598c5d:;
  // 0x598c5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598c5f: jmp 0x598c62
  goto L_00598c62;
L_00598c61:;
  // 0x598c61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00598c62:;
  // 0x598c62: call 0x594c70
  esp-=4; W32(esp,0x598c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598c6a: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598c6c: mov dword ptr [0xbc8f88], eax
  W32((uint32_t)(0xbc8f88u),eax);
  // 0x598c71: call 0x5f1b70
  esp-=4; W32(esp,0x598c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c76: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598c78: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598c7a: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598c7d: mov ecx, 0x79
  ecx=(uint32_t)(0x79u);
  // 0x598c82: call 0x593030
  esp-=4; W32(esp,0x598c87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598c87: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598c8a: jmp 0x598f76
  goto L_00598f76;
L_00598c8f:;
  // 0x598c8f: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598c92: je 0x598cc7
  if ((fa==fb)) goto L_00598cc7;
  // 0x598c94: cmp edi, 0x22
  { uint32_t a=edi, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598c97: jne 0x598ce4
  if ((fa!=fb)) goto L_00598ce4;
  // 0x598c99: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598c9f: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x598ca5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x598ca7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x598caa: lea esi, [edx + ecx*8]
  esi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x598cad: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598caf: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598cb1: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598cb4: mov ecx, 0x65
  ecx=(uint32_t)(0x65u);
  // 0x598cb9: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x598cbd: call 0x593030
  esp-=4; W32(esp,0x598cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598cc2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598cc5: jmp 0x598ce8
  goto L_00598ce8;
L_00598cc7:;
  // 0x598cc7: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598cc9: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598ccb: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598cce: mov ecx, 0x65
  ecx=(uint32_t)(0x65u);
  // 0x598cd3: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x598cd7: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x598cda: call 0x593030
  esp-=4; W32(esp,0x598cdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598cdf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598ce2: jmp 0x598ce8
  goto L_00598ce8;
L_00598ce4:;
  // 0x598ce4: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_00598ce8:;
  // 0x598ce8: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x598cea: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x598cee: mov edi, edi
  edi=(uint32_t)(edi);
L_00598cf0:;
  // 0x598cf0: call 0x594a90
  esp-=4; W32(esp,0x598cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598cf5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x598cf7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598cf9: je 0x598cf0
  if ((fr==0)) goto L_00598cf0;
  // 0x598cfb: jle 0x598f72
  if (((fr==0||((fr>>31)&1u)))) goto L_00598f72;
  // 0x598d01: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598d04: jg 0x598f72
  if (((int32_t)fa>(int32_t)fb)) goto L_00598f72;
  // 0x598d0a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598d0c: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598d0e: jne 0x598d1f
  if ((fa!=fb)) goto L_00598d1f;
  // 0x598d10: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598d13: mov ecx, 0x66
  ecx=(uint32_t)(0x66u);
  // 0x598d18: call 0x593030
  esp-=4; W32(esp,0x598d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598d1d: jmp 0x598d3b
  goto L_00598d3b;
L_00598d1f:;
  // 0x598d1f: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598d22: mov ecx, 0x67
  ecx=(uint32_t)(0x67u);
  // 0x598d27: call 0x593030
  esp-=4; W32(esp,0x598d2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598d2c: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598d31: mov dword ptr [eax + 0x814], 0x40400000
  W32((uint32_t)(eax+0x814u),0x40400000u);
L_00598d3b:;
  // 0x598d3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598d3e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598d40: jge 0x598d5b
  if ((!((fr>>31)&1u))) goto L_00598d5b;
  // 0x598d42: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x598d44: mov dword ptr [0xbc8f88], 5
  W32((uint32_t)(0xbc8f88u),0x5u);
  // 0x598d4e: call 0x5f1b70
  esp-=4; W32(esp,0x598d53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598d53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598d56: jmp 0x598f76
  goto L_00598f76;
L_00598d5b:;
  // 0x598d5b: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598d5e: jne 0x598a30
  if ((fa!=fb)) goto L_00598a30;
L_00598d64:;
  // 0x598d64: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x598d66: call 0x5f1b70
  esp-=4; W32(esp,0x598d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598d6b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598d6e: jmp 0x598f76
  goto L_00598f76;
L_00598d73:;
  // 0x598d73: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x598d75: lea eax, [edi - 8]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff8u));
  // 0x598d78: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x598d7a: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598d7d: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x598d81: ja 0x598e56
  if ((fa>fb)) goto L_00598e56;
  // 0x598d87: movzx ecx, byte ptr [eax + 0x5993a0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5993a0u)));
  // 0x598d8e: jmp dword ptr [ecx*4 + 0x59938c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x59938cu)); switch (t) { case 0x598d95u: goto L_00598d95; case 0x598dadu: goto L_00598dad; case 0x598ddau: goto L_00598dda; case 0x598e56u: goto L_00598e56; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598d95:;
  // 0x598d95: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x598d9a: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x598d9e: mov edi, 0x26
  edi=(uint32_t)(0x26u);
  // 0x598da3: mov ebp, 6
  ebp=(uint32_t)(0x6u);
  // 0x598da8: jmp 0x598eca
  goto L_00598eca;
L_00598dad:;
  // 0x598dad: call 0x591410
  esp-=4; W32(esp,0x598db2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598db2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598db4: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x598db9: mov ebp, 0x26
  ebp=(uint32_t)(0x26u);
  // 0x598dbe: je 0x598dcc
  if ((fr==0)) goto L_00598dcc;
  // 0x598dc0: mov edi, 0x28
  edi=(uint32_t)(0x28u);
  // 0x598dc5: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x598dc7: jmp 0x598eca
  goto L_00598eca;
L_00598dcc:;
  // 0x598dcc: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x598dd0: mov edi, 0x12
  edi=(uint32_t)(0x12u);
  // 0x598dd5: jmp 0x598eca
  goto L_00598eca;
L_00598dda:;
  // 0x598dda: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598ddf: mov cl, byte ptr [eax + 0x7c4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c4u)))&0xffu);
  // 0x598de5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598de7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598de9: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x598dec: lea eax, [edi - 0x18]
  eax=(uint32_t)((uint32_t)(edi+0xffffffe8u));
  // 0x598def: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598df2: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x598dfa: lea edx, [edx + edx + 0x13]
  edx=(uint32_t)((uint32_t)(edx+edx+0x13u));
  // 0x598dfe: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x598e00: ja 0x598eca
  if ((fa>fb)) goto L_00598eca;
  // 0x598e06: jmp dword ptr [eax*4 + 0x5993c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5993c8u)); switch (t) { case 0x598e0du: goto L_00598e0d; case 0x598e17u: goto L_00598e17; case 0x598e21u: goto L_00598e21; case 0x598e2bu: goto L_00598e2b; case 0x598e42u: goto L_00598e42; case 0x598e72u: goto L_00598e72; case 0x598e8eu: goto L_00598e8e; case 0x598eaau: goto L_00598eaa; case 0x598ec5u: goto L_00598ec5; case 0x598ecau: goto L_00598eca; case 0x598fe9u: goto L_00598fe9; case 0x598ff1u: goto L_00598ff1; case 0x598ff8u: goto L_00598ff8; case 0x599007u: goto L_00599007; case 0x599017u: goto L_00599017; case 0x599027u: goto L_00599027; case 0x59902eu: goto L_0059902e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598e0d:;
  // 0x598e0d: mov edi, 0x19
  edi=(uint32_t)(0x19u);
  // 0x598e12: jmp 0x598eca
  goto L_00598eca;
L_00598e17:;
  // 0x598e17: mov edi, 0x1b
  edi=(uint32_t)(0x1bu);
  // 0x598e1c: jmp 0x598eca
  goto L_00598eca;
L_00598e21:;
  // 0x598e21: mov edi, 0x22
  edi=(uint32_t)(0x22u);
  // 0x598e26: jmp 0x598eca
  goto L_00598eca;
L_00598e2b:;
  // 0x598e2b: mov dword ptr [esp + 0x28], 0x695374
  W32((uint32_t)(esp+0x28u),0x695374u);
  // 0x598e33: mov ebp, 0x18
  ebp=(uint32_t)(0x18u);
  // 0x598e38: mov edi, 0x1e
  edi=(uint32_t)(0x1eu);
  // 0x598e3d: jmp 0x598eca
  goto L_00598eca;
L_00598e42:;
  // 0x598e42: mov dword ptr [esp + 0x28], 0x695334
  W32((uint32_t)(esp+0x28u),0x695334u);
  // 0x598e4a: mov ebp, 0x1c
  ebp=(uint32_t)(0x1cu);
  // 0x598e4f: mov edi, 0x20
  edi=(uint32_t)(0x20u);
  // 0x598e54: jmp 0x598eca
  goto L_00598eca;
L_00598e56:;
  // 0x598e56: lea eax, [edi - 9]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff7u));
  // 0x598e59: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598e5c: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x598e64: mov ebp, 7
  ebp=(uint32_t)(0x7u);
  // 0x598e69: ja 0x598eca
  if ((fa>fb)) goto L_00598eca;
  // 0x598e6b: jmp dword ptr [eax*4 + 0x5993f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5993f8u)); switch (t) { case 0x598e72u: goto L_00598e72; case 0x598e8eu: goto L_00598e8e; case 0x598eaau: goto L_00598eaa; case 0x598ec5u: goto L_00598ec5; case 0x598ecau: goto L_00598eca; case 0x598fe9u: goto L_00598fe9; case 0x598ff1u: goto L_00598ff1; case 0x598ff8u: goto L_00598ff8; case 0x599007u: goto L_00599007; case 0x599017u: goto L_00599017; case 0x599027u: goto L_00599027; case 0x59902eu: goto L_0059902e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598e72:;
  // 0x598e72: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598e78: mov al, byte ptr [ecx + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x598e7e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598e80: mov edi, 0xa
  edi=(uint32_t)(0xau);
  // 0x598e85: je 0x598eca
  if ((fr==0)) goto L_00598eca;
  // 0x598e87: mov ebp, 6
  ebp=(uint32_t)(0x6u);
  // 0x598e8c: jmp 0x598eca
  goto L_00598eca;
L_00598e8e:;
  // 0x598e8e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598e94: mov al, byte ptr [edx + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7beu)))&0xffu);
  // 0x598e9a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598e9c: mov edi, 0xc
  edi=(uint32_t)(0xcu);
  // 0x598ea1: je 0x598eca
  if ((fr==0)) goto L_00598eca;
  // 0x598ea3: mov ebp, 6
  ebp=(uint32_t)(0x6u);
  // 0x598ea8: jmp 0x598eca
  goto L_00598eca;
L_00598eaa:;
  // 0x598eaa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598eac: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598eae: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598eb1: mov eax, 0x81
  eax=(uint32_t)(0x81u);
  // 0x598eb6: call 0x592f50
  esp-=4; W32(esp,0x598ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598ebb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598ebe: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x598ec3: jmp 0x598eca
  goto L_00598eca;
L_00598ec5:;
  // 0x598ec5: mov edi, 0x10
  edi=(uint32_t)(0x10u);
L_00598eca:;
  // 0x598eca: mov dword ptr [esp + 0x38], 1
  W32((uint32_t)(esp+0x38u),0x1u);
  // 0x598ed2: call 0x597600
  esp-=4; W32(esp,0x598ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00597600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598ed7: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x598eda: je 0x598fbc
  if ((fa==fb)) goto L_00598fbc;
  // 0x598ee0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598ee1: jne 0x598f72
  if (!zf) goto L_00598f72;
  // 0x598ee7: call 0x5913e0
  esp-=4; W32(esp,0x598eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005913e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598eec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598eee: je 0x598f49
  if ((fr==0)) goto L_00598f49;
  // 0x598ef0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x598ef2: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x598ef5: je 0x598f13
  if ((fa==fb)) goto L_00598f13;
  // 0x598ef7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598ef8: jne 0x598f49
  if (!zf) goto L_00598f49;
  // 0x598efa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598efc: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x598efe: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x598f01: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598f04: mov ebp, 0x26
  ebp=(uint32_t)(0x26u);
  // 0x598f09: call 0x592f50
  esp-=4; W32(esp,0x598f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598f0e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598f11: jmp 0x598f49
  goto L_00598f49;
L_00598f13:;
  // 0x598f13: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598f18: mov cl, byte ptr [eax + 0x824]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x824u)))&0xffu);
  // 0x598f1e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598f20: mov ebp, 0x2f
  ebp=(uint32_t)(0x2fu);
  // 0x598f25: jne 0x598f49
  if ((fr!=0)) goto L_00598f49;
  // 0x598f27: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598f29: call 0x5918d0
  esp-=4; W32(esp,0x598f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005918d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598f2e: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598f34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x598f35: add ecx, 0x824
  { uint32_t a=ecx, b=0x824u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x598f3b: push 0x695318
  { uint32_t v=0x695318u; esp-=4; W32(esp,v); }
  // 0x598f40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x598f41: call 0x663cc0
  esp-=4; W32(esp,0x598f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598f46: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598f49:;
  // 0x598f49: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x598f4b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598f4c: jne 0x598f53
  if (!zf) goto L_00598f53;
  // 0x598f4e: call 0x595260
  esp-=4; W32(esp,0x598f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00598f53:;
  // 0x598f53: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x598f57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598f59: je 0x598f69
  if ((fr==0)) goto L_00598f69;
  // 0x598f5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x598f5d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x598f5f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x598f61: call 0x592ed0
  esp-=4; W32(esp,0x598f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598f66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598f69:;
  // 0x598f69: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00598f6a:;
  // 0x598f6a: call 0x5f1b70
  esp-=4; W32(esp,0x598f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598f6f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00598f72:;
  // 0x598f72: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00598f76:;
  // 0x598f76: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x598f7b: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x598f81: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598f83: jne 0x598fa1
  if ((fr!=0)) goto L_00598fa1;
  // 0x598f85: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x598f8b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598f8d: je 0x599175
  if ((fr==0)) goto L_00599175;
  // 0x598f93: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x598f99: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x598f9b: je 0x599175
  if ((fr==0)) goto L_00599175;
L_00598fa1:;
  // 0x598fa1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x598fa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x598fa7: je 0x599179
  if ((fr==0)) goto L_00599179;
  // 0x598fad: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x598fb5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598fb7: jmp 0x599179
  goto L_00599179;
L_00598fbc:;
  // 0x598fbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x598fbd: call 0x5f1b70
  esp-=4; W32(esp,0x598fc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598fc2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x598fc4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x598fc7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x598fc8: jne 0x598f72
  if (!zf) goto L_00598f72;
  // 0x598fca: call 0x595260
  esp-=4; W32(esp,0x598fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x598fcf: jmp 0x598f72
  goto L_00598f72;
L_00598fd1:;
  // 0x598fd1: lea eax, [edi - 0x17]
  eax=(uint32_t)((uint32_t)(edi+0xffffffe9u));
  // 0x598fd4: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x598fd6: cmp eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x598fd9: ja 0x59902e
  if ((fa>fb)) goto L_0059902e;
  // 0x598fdb: movzx edx, byte ptr [eax + 0x599434]
  edx=(uint32_t)(R8((uint32_t)(eax+0x599434u)));
  // 0x598fe2: jmp dword ptr [edx*4 + 0x599414]
  { uint32_t t=R32((uint32_t)(edx*4u+0x599414u)); switch (t) { case 0x598fe9u: goto L_00598fe9; case 0x598ff1u: goto L_00598ff1; case 0x598ff8u: goto L_00598ff8; case 0x599007u: goto L_00599007; case 0x599017u: goto L_00599017; case 0x599027u: goto L_00599027; case 0x59902eu: goto L_0059902e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00598fe9:;
  // 0x598fe9: mov esi, dword ptr [0xbc8f88]
  esi=(uint32_t)(R32((uint32_t)(0xbc8f88u)));
  // 0x598fef: jmp 0x599033
  goto L_00599033;
L_00598ff1:;
  // 0x598ff1: mov esi, 0x11
  esi=(uint32_t)(0x11u);
  // 0x598ff6: jmp 0x599033
  goto L_00599033;
L_00598ff8:;
  // 0x598ff8: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x599000: mov esi, 0x13
  esi=(uint32_t)(0x13u);
  // 0x599005: jmp 0x599033
  goto L_00599033;
L_00599007:;
  // 0x599007: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x59900c: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x599010: mov esi, 0x26
  esi=(uint32_t)(0x26u);
  // 0x599015: jmp 0x599033
  goto L_00599033;
L_00599017:;
  // 0x599017: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x59901c: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x599020: mov esi, 0x24
  esi=(uint32_t)(0x24u);
  // 0x599025: jmp 0x599033
  goto L_00599033;
L_00599027:;
  // 0x599027: mov esi, 0x2e
  esi=(uint32_t)(0x2eu);
  // 0x59902c: jmp 0x599033
  goto L_00599033;
L_0059902e:;
  // 0x59902e: mov esi, 6
  esi=(uint32_t)(0x6u);
L_00599033:;
  // 0x599033: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x59903b: call 0x593080
  esp-=4; W32(esp,0x599040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599040: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599042: jne 0x59905f
  if ((fr!=0)) goto L_0059905f;
  // 0x599044: cmp esi, 0x26
  { uint32_t a=esi, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599047: je 0x599052
  if ((fa==fb)) goto L_00599052;
  // 0x599049: cmp esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59904c: jne 0x598f72
  if ((fa!=fb)) goto L_00598f72;
L_00599052:;
  // 0x599052: call 0x591450
  esp-=4; W32(esp,0x599057u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599057: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599059: je 0x598f72
  if ((fr==0)) goto L_00598f72;
L_0059905f:;
  // 0x59905f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x599061: sub eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x599064: je 0x59906f
  if ((fa==fb)) goto L_0059906f;
  // 0x599066: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x599069: je 0x59906f
  if ((fa==fb)) goto L_0059906f;
  // 0x59906b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59906d: je 0x599074
  if ((fr==0)) goto L_00599074;
L_0059906f:;
  // 0x59906f: call 0x595260
  esp-=4; W32(esp,0x599074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00599074:;
  // 0x599074: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x599075: jmp 0x598f6a
  goto L_00598f6a;
L_0059907a:;
  // 0x59907a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59907c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x599080: call 0x5f1b50
  esp-=4; W32(esp,0x599085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599085: call 0x5f1bc0
  esp-=4; W32(esp,0x59908au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59908a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59908c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59908e: je 0x5990b6
  if ((fa==fb)) goto L_005990b6;
  // 0x599090: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x599093: je 0x59909e
  if ((fa==fb)) goto L_0059909e;
  // 0x599095: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599098: jl 0x5990ed
  if (((int32_t)fa<(int32_t)fb)) goto L_005990ed;
  // 0x59909a: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x59909c: jmp 0x5990f2
  goto L_005990f2;
L_0059909e:;
  // 0x59909e: cmp edi, 0x28
  { uint32_t a=edi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5990a1: je 0x5990ed
  if ((fa==fb)) goto L_005990ed;
  // 0x5990a3: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5990a8: mov ecx, dword ptr [eax + 0x7d8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7d8u)));
  // 0x5990ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5990af: call 0x46d930
  esp-=4; W32(esp,0x5990b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5990b4: jmp 0x5990ea
  goto L_005990ea;
L_005990b6:;
  // 0x5990b6: call 0x601390
  esp-=4; W32(esp,0x5990bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5990bb: cmp edi, 0x28
  { uint32_t a=edi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5990be: je 0x5990ca
  if ((fa==fb)) goto L_005990ca;
  // 0x5990c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5990c2: call 0x594da0
  esp-=4; W32(esp,0x5990c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5990c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005990ca:;
  // 0x5990ca: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5990cf: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x5990d5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5990d7: je 0x5990ed
  if ((fr==0)) goto L_005990ed;
  // 0x5990d9: mov ecx, dword ptr [eax + 0x2a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2a4u)));
  // 0x5990df: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5990e1: je 0x5990ed
  if ((fr==0)) goto L_005990ed;
  // 0x5990e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5990e5: call 0x60cdf0
  esp-=4; W32(esp,0x5990eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005990ea:;
  // 0x5990ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005990ed:;
  // 0x5990ed: call 0x5f1bd0
  esp-=4; W32(esp,0x5990f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005990f2:;
  // 0x5990f2: call 0x5f1b60
  esp-=4; W32(esp,0x5990f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5990f7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5990f9: je 0x598f72
  if ((fr==0)) goto L_00598f72;
  // 0x5990ff: sub edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x599102: je 0x59912c
  if ((fa==fb)) goto L_0059912c;
  // 0x599104: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x599107: je 0x59911d
  if ((fa==fb)) goto L_0059911d;
  // 0x599109: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59910c: jne 0x59912c
  if ((fa!=fb)) goto L_0059912c;
  // 0x59910e: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x599110: call 0x5f1b70
  esp-=4; W32(esp,0x599115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599115: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599118: jmp 0x598f76
  goto L_00598f76;
L_0059911d:;
  // 0x59911d: push 0x27
  { uint32_t v=0x27u; esp-=4; W32(esp,v); }
  // 0x59911f: call 0x5f1b70
  esp-=4; W32(esp,0x599124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599124: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599127: jmp 0x598f76
  goto L_00598f76;
L_0059912c:;
  // 0x59912c: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x59912e: call 0x5f1b70
  esp-=4; W32(esp,0x599133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599133: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599136: jmp 0x598f76
  goto L_00598f76;
L_0059913b:;
  // 0x59913b: sub edi, 0x25
  { uint32_t a=edi, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59913e: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x599146: je 0x599168
  if ((fa==fb)) goto L_00599168;
  // 0x599148: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59914b: je 0x59915f
  if ((fa==fb)) goto L_0059915f;
  // 0x59914d: sub edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x599150: jne 0x599168
  if ((fa!=fb)) goto L_00599168;
  // 0x599152: mov dword ptr [esp + 0x30], 4
  W32((uint32_t)(esp+0x30u),0x4u);
  // 0x59915a: jmp 0x598f76
  goto L_00598f76;
L_0059915f:;
  // 0x59915f: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x599163: jmp 0x598f76
  goto L_00598f76;
L_00599168:;
  // 0x599168: mov dword ptr [esp + 0x30], 2
  W32((uint32_t)(esp+0x30u),0x2u);
  // 0x599170: jmp 0x598f76
  goto L_00598f76;
L_00599175:;
  // 0x599175: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00599179:;
  // 0x599179: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x59917d: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x599181: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x599183: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599184: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x599188: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x599189: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59918a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x59918e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59918f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x599193: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599194: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x599198: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599199: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x59919d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59919e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59919f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5991a0: call 0x596190
  esp-=4; W32(esp,0x5991a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00596190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5991a5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5991a8: call 0x592dd0
  esp-=4; W32(esp,0x5991adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5991ad: call 0x5f1b60
  esp-=4; W32(esp,0x5991b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5991b2: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5991b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5991b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5991b8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5991b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5991ba: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5991bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599470: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599474: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x599475: je 0x5994a4
  if (zf) goto L_005994a4;
  // 0x599477: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x599478: je 0x59948f
  if (zf) goto L_0059948f;
  // 0x59947a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59947c: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599481: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x599486: call 0x598050
  esp-=4; W32(esp,0x59948bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59948b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59948e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059948f:;
  // 0x59948f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x599491: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599496: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x59949b: call 0x598050
  esp-=4; W32(esp,0x5994a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5994a0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5994a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005994a4:;
  // 0x5994a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5994a6: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5994ab: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x5994b0: call 0x598050
  esp-=4; W32(esp,0x5994b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5994b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5994b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005994c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5994c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5994c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5994c6: je 0x5994dd
  if ((fr==0)) goto L_005994dd;
  // 0x5994c8: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5994ca: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5994cf: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x5994d4: call 0x598050
  esp-=4; W32(esp,0x5994d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5994d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5994dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005994dd:;
  // 0x5994dd: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5994df: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x5994e4: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x5994e9: call 0x598050
  esp-=4; W32(esp,0x5994eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5994ee: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5994f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599500: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599504: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x599506: je 0x59951d
  if ((fr==0)) goto L_0059951d;
  // 0x599508: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x59950a: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x59950f: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x599514: call 0x598050
  esp-=4; W32(esp,0x599519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599519: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59951c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059951d:;
  // 0x59951d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x59951f: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599524: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x599529: call 0x598050
  esp-=4; W32(esp,0x59952eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59952e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599531: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00599540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x599540: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x599544: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599547: ja 0x59958f
  if ((fa>fb)) goto L_0059958f;
  // 0x599549: jmp dword ptr [eax*4 + 0x5995a4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5995a4u)); switch (t) { case 0x599550u: goto L_00599550; case 0x599565u: goto L_00599565; case 0x59957au: goto L_0059957a; case 0x59958fu: goto L_0059958f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00599550:;
  // 0x599550: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x599552: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599557: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x59955c: call 0x598050
  esp-=4; W32(esp,0x599561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599561: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599564: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00599565:;
  // 0x599565: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x599567: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x59956c: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x599571: call 0x598050
  esp-=4; W32(esp,0x599576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599576: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599579: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059957a:;
  // 0x59957a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59957c: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599581: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x599586: call 0x598050
  esp-=4; W32(esp,0x59958bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59958b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59958e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059958f:;
  // 0x59958f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x599591: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x599596: push 0xbc4f80
  { uint32_t v=0xbc4f80u; esp-=4; W32(esp,v); }
  // 0x59959b: call 0x598050
  esp-=4; W32(esp,0x5995a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00598050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5995a0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5995a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005995c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5995c0: sub esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5995c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5995c7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5995c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5995ca: call 0x594da0
  esp-=4; W32(esp,0x5995cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5995cf: mov al, byte ptr [0xbc44fa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc44fau)))&0xffu);
  // 0x5995d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5995d7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5995d9: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5995db: mov byte ptr [0xbc8f8d], bl
  W8((uint32_t)(0xbc8f8du),(ebx&0xffu));
  // 0x5995e1: je 0x5995ee
  if ((fa==fb)) goto L_005995ee;
  // 0x5995e3: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5995e8: mov byte ptr [0xbc44fa], dl
  W8((uint32_t)(0xbc44fau),(edx&0xffu));
L_005995ee:;
  // 0x5995ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5995ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5995f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5995f1: mov edi, 0xbc4f80
  edi=(uint32_t)(0xbc4f80u);
  // 0x5995f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5995f8: mov dword ptr [0xbc8f94], edi
  W32((uint32_t)(0xbc8f94u),edi);
  // 0x5995fe: mov ecx, 0x21a
  ecx=(uint32_t)(0x21au);
  // 0x599603: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x599605: mov byte ptr [0xbc5738], bl
  W8((uint32_t)(0xbc5738u),(ebx&0xffu));
  // 0x59960b: mov byte ptr [0xbc5739], 1
  W8((uint32_t)(0xbc5739u),0x1u);
  // 0x599612: mov byte ptr [0xbc573a], 1
  W8((uint32_t)(0xbc573au),0x1u);
  // 0x599619: mov byte ptr [0xbc573b], 1
  W8((uint32_t)(0xbc573bu),0x1u);
  // 0x599620: mov byte ptr [0xbc573e], bl
  W8((uint32_t)(0xbc573eu),(ebx&0xffu));
  // 0x599626: mov byte ptr [0xbc573f], dl
  W8((uint32_t)(0xbc573fu),(edx&0xffu));
  // 0x59962c: mov byte ptr [0xbc5740], bl
  W8((uint32_t)(0xbc5740u),(ebx&0xffu));
  // 0x599632: mov byte ptr [0xbc5741], 1
  W8((uint32_t)(0xbc5741u),0x1u);
  // 0x599639: mov byte ptr [0xbc5744], 1
  W8((uint32_t)(0xbc5744u),0x1u);
  // 0x599640: mov dword ptr [0xbc5758], 0xfffffffb
  W32((uint32_t)(0xbc5758u),0xfffffffbu);
  // 0x59964a: mov byte ptr [0xbc5747], bl
  W8((uint32_t)(0xbc5747u),(ebx&0xffu));
  // 0x599650: mov byte ptr [0xbc5748], bl
  W8((uint32_t)(0xbc5748u),(ebx&0xffu));
  // 0x599656: mov byte ptr [0xbc5749], 1
  W8((uint32_t)(0xbc5749u),0x1u);
  // 0x59965d: mov byte ptr [0xbc574a], bl
  W8((uint32_t)(0xbc574au),(ebx&0xffu));
  // 0x599663: mov dword ptr [0xbc574c], 1
  W32((uint32_t)(0xbc574cu),0x1u);
  // 0x59966d: mov word ptr [0xbc57d2], 0x75
  W16((uint32_t)(0xbc57d2u),0x75u);
  // 0x599676: mov byte ptr [0xbc57e4], bl
  W8((uint32_t)(0xbc57e4u),(ebx&0xffu));
  // 0x59967c: mov dword ptr [0xbc5770], 0xbc4574
  W32((uint32_t)(0xbc5770u),0xbc4574u);
  // 0x599686: call 0x595570
  esp-=4; W32(esp,0x59968bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59968b: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x599690: mov dword ptr [eax + 0x85c], 0xbc57e8
  W32((uint32_t)(eax+0x85cu),0xbc57e8u);
  // 0x59969a: push 0xbc5fe8
  { uint32_t v=0xbc5fe8u; esp-=4; W32(esp,v); }
  // 0x59969f: mov dword ptr [eax + 0x860], 0x800
  W32((uint32_t)(eax+0x860u),0x800u);
  // 0x5996a9: call 0x591090
  esp-=4; W32(esp,0x5996aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5996ae: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5996b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5996b1: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x5996b6: push 0xbc6f80
  { uint32_t v=0xbc6f80u; esp-=4; W32(esp,v); }
  // 0x5996bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5996bc: mov dword ptr [0xbc4530], 0x20021021
  W32((uint32_t)(0xbc4530u),0x20021021u);
  // 0x5996c6: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x5996cf: mov dword ptr [0xbc4534], eax
  W32((uint32_t)(0xbc4534u),eax);
  // 0x5996d4: mov dword ptr [0xbc4538], 0x40
  W32((uint32_t)(0xbc4538u),0x40u);
  // 0x5996de: mov dword ptr [0xbc453c], eax
  W32((uint32_t)(0xbc453cu),eax);
  // 0x5996e3: call 0x595350
  esp-=4; W32(esp,0x5996e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5996e8: mov ebp, dword ptr [0xbc6f88]
  ebp=(uint32_t)(R32((uint32_t)(0xbc6f88u)));
  // 0x5996ee: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5996f0: mov eax, dword ptr [0xbc6f8c]
  eax=(uint32_t)(R32((uint32_t)(0xbc6f8cu)));
  // 0x5996f5: lea ecx, [eax + ebp]
  ecx=(uint32_t)((uint32_t)(eax+ebp));
  // 0x5996f8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5996fb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5996fd: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x599700: mov dword ptr [0xbc6f90], ebx
  W32((uint32_t)(0xbc6f90u),ebx);
  // 0x599706: mov esi, 0xbc6f80
  esi=(uint32_t)(0xbc6f80u);
  // 0x59970b: jle 0x59971a
  if (((fr==0||((fr>>31)&1u)))) goto L_0059971a;
  // 0x59970d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59970e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x599711: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00599712:;
  // 0x599712: add edx, dword ptr [esi]
  { uint32_t a=edx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x599714: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x599717: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x599718: jne 0x599712
  if (!zf) goto L_00599712;
L_0059971a:;
  // 0x59971a: lea ecx, [edx + edx]
  ecx=(uint32_t)((uint32_t)(edx+edx));
  // 0x59971d: or ecx, 1
  { uint32_t r=ecx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x599720: lea edx, [ebp + 0xbc6f80]
  edx=(uint32_t)((uint32_t)(ebp+0xbc6f80u));
  // 0x599726: mov dword ptr [0xbc6f90], ecx
  W32((uint32_t)(0xbc6f90u),ecx);
  // 0x59972c: call 0x592060
  esp-=4; W32(esp,0x599731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599731: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x599735: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x599736: call 0x5e9800
  esp-=4; W32(esp,0x59973bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59973b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59973c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59973d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59973e: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x599742: push 0xbc6f80
  { uint32_t v=0xbc6f80u; esp-=4; W32(esp,v); }
  // 0x599747: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599748: call 0x6015a0
  esp-=4; W32(esp,0x59974du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006015a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59974d: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x599751: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x599752: call 0x601430
  esp-=4; W32(esp,0x599757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599757: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x59975e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599761: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x599763: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x599764: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x599765: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x599766: je 0x59979c
  if ((fa==fb)) goto L_0059979c;
  // 0x599768: call 0x601670
  esp-=4; W32(esp,0x59976du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59976d: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x599773: add edx, 0xa0
  { uint32_t a=edx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x599779: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59977a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x59977c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x599780: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x599781: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x599782: call 0x6016b0
  esp-=4; W32(esp,0x599787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006016b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599787: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x59978b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59978c: call 0x601430
  esp-=4; W32(esp,0x599791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x599791: mov eax, dword ptr [esp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x599795: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x599798: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59979a: jne 0x5997a9
  if ((fa!=fb)) goto L_005997a9;
L_0059979c:;
  // 0x59979c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5997a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5997a2: add esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5997a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005997a9:;
  // 0x5997a9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5997ab: call 0x5971b0
  esp-=4; W32(esp,0x5997b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005971b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5997b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5997b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5997b3: add esp, 0x598
  { uint32_t a=esp, b=0x598u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5997b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
