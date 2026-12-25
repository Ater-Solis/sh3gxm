#include "x86rt.h"
#include "x86_funcs.h"

void F_00600590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600590: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x600594: mov ecx, dword ptr [edx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x600597: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600598: mov esi, dword ptr [edx + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x60059b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60059d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60059f: jle 0x6005b2
  if (((fr==0||((fr>>31)&1u)))) goto L_006005b2;
  // 0x6005a1: add ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_006005a4:;
  // 0x6005a4: mov byte ptr [ecx], 1
  W8((uint32_t)(ecx),0x1u);
  // 0x6005a7: mov esi, dword ptr [edx + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x6005aa: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6005ab: add ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6005ae: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6005b0: jl 0x6005a4
  if (((int32_t)fa<(int32_t)fb)) goto L_006005a4;
L_006005b2:;
  // 0x6005b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6005b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6005b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006005c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6005c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6005c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6005c5: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6005c8: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x6005cb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6005cd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6005cf: jle 0x6005f3
  if (((fr==0||((fr>>31)&1u)))) goto L_006005f3;
  // 0x6005d1: add eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6005d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006005d5:;
  // 0x6005d5: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6005d7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6005d9: je 0x6005e7
  if ((fr==0)) goto L_006005e7;
  // 0x6005db: mov edi, dword ptr [eax - 5]
  edi=(uint32_t)(R32((uint32_t)(eax+0xfffffffbu)));
  // 0x6005de: cmp edi, dword ptr [eax - 0x21]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0xffffffdfu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6005e1: jne 0x6005e7
  if ((fa!=fb)) goto L_006005e7;
  // 0x6005e3: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6005e5: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_006005e7:;
  // 0x6005e7: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6005ea: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6005eb: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6005ee: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6005f0: jl 0x6005d5
  if (((int32_t)fa<(int32_t)fb)) goto L_006005d5;
  // 0x6005f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006005f3:;
  // 0x6005f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6005f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6005f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600600: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x600604: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x600607: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60060b: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x60060e: lea eax, [ecx + edx*8]
  eax=(uint32_t)((uint32_t)(ecx+edx*8u));
  // 0x600611: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600614: je 0x60065c
  if ((fa==fb)) goto L_0060065c;
  // 0x600616: mov cl, byte ptr [eax + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x24u)))&0xffu);
  // 0x600619: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60061b: jne 0x60065c
  if ((fr!=0)) goto L_0060065c;
  // 0x60061d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x600621: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600623: je 0x600656
  if ((fr==0)) goto L_00600656;
  // 0x600625: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x600628: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60062a: je 0x600650
  if ((fr==0)) goto L_00600650;
  // 0x60062c: mov edx, dword ptr [eax + 0x20]
  edx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x60062f: cmp edx, dword ptr [eax + 4]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600632: jne 0x600650
  if ((fa!=fb)) goto L_00600650;
  // 0x600634: mov dl, byte ptr [eax + 0x25]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x25u)))&0xffu);
  // 0x600637: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x600639: jne 0x600650
  if ((fr!=0)) goto L_00600650;
  // 0x60063b: cmp dword ptr [eax + 0x10], 0x10000
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600642: jne 0x600650
  if ((fa!=fb)) goto L_00600650;
  // 0x600644: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x60064a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60064f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600650:;
  // 0x600650: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00600656:;
  // 0x600656: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60065b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060065c:;
  // 0x60065c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60065e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600660: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x600664: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x600667: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60066b: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x60066e: lea eax, [ecx + edx*8]
  eax=(uint32_t)((uint32_t)(ecx+edx*8u));
  // 0x600671: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600674: je 0x6006d0
  if ((fa==fb)) goto L_006006d0;
  // 0x600676: mov cl, byte ptr [eax + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x24u)))&0xffu);
  // 0x600679: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60067b: jne 0x6006d0
  if ((fr!=0)) goto L_006006d0;
  // 0x60067d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x600681: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600683: je 0x600689
  if ((fr==0)) goto L_00600689;
  // 0x600685: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x600687: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00600689:;
  // 0x600689: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60068d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60068f: je 0x600696
  if ((fr==0)) goto L_00600696;
  // 0x600691: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x600694: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_00600696:;
  // 0x600696: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60069a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60069c: je 0x6006a3
  if ((fr==0)) goto L_006006a3;
  // 0x60069e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6006a1: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_006006a3:;
  // 0x6006a3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6006a7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6006a9: je 0x6006b0
  if ((fr==0)) goto L_006006b0;
  // 0x6006ab: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6006ae: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_006006b0:;
  // 0x6006b0: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6006b4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6006b6: je 0x6006bd
  if ((fr==0)) goto L_006006bd;
  // 0x6006b8: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x6006bb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_006006bd:;
  // 0x6006bd: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6006c1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6006c3: je 0x6006ca
  if ((fr==0)) goto L_006006ca;
  // 0x6006c5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x6006c8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_006006ca:;
  // 0x6006ca: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6006cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006006d0:;
  // 0x6006d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6006d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600700: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x600704: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x600706: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60070a: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x60070c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60070f: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x600712: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x600714: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x600716: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600720: mov eax, dword ptr [0x70e63e8]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e8u)));
  // 0x600725: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600727: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600728: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x60072a: je 0x60087d
  if ((fr==0)) goto L_0060087d;
  // 0x600730: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x600731: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600732: mov byte ptr [0x70e63e0], 0
  W8((uint32_t)(0x70e63e0u),0x0u);
  // 0x600739: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0060073a:;
  // 0x60073a: mov eax, dword ptr [0x70e63d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63d4u)));
  // 0x60073f: nop 
L_00600740:;
  // 0x600740: mov ecx, dword ptr [0x70e63d8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63d8u)));
  // 0x600746: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x600747: je 0x6007f2
  if (zf) goto L_006007f2;
  // 0x60074d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60074e: jne 0x600873
  if (!zf) goto L_00600873;
  // 0x600754: lea edi, [eax + eax*8]
  edi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x600757: lea edi, [edi*4 + 0x70e638c]
  edi=(uint32_t)((uint32_t)(edi*4u+0x70e638cu));
  // 0x60075e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600760: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x600763: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600764: call dword ptr [0x68a1d0]
  esp-=4; W32(esp,0x60076au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchangeAdd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60076a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60076c: jne 0x60087a
  if ((fr!=0)) goto L_0060087a;
  // 0x600772: mov ecx, dword ptr [0x70e63f0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63f0u)));
  // 0x600778: mov edx, dword ptr [ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x60077b: mov ecx, dword ptr [ecx + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x60077e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600780: jle 0x600791
  if (((fr==0||((fr>>31)&1u)))) goto L_00600791;
  // 0x600782: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
L_00600785:;
  // 0x600785: mov esi, dword ptr [edx + eax*4]
  esi=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x600788: cmp dword ptr [esi], ebp
  { uint32_t a=R32((uint32_t)(esi)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60078a: je 0x600793
  if ((fa==fb)) goto L_00600793;
  // 0x60078c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60078d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60078f: jl 0x600785
  if (((int32_t)fa<(int32_t)fb)) goto L_00600785;
L_00600791:;
  // 0x600791: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00600793:;
  // 0x600793: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x600795: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x600798: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600799: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x60079fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60079f: mov eax, dword ptr [0x70e63d4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63d4u)));
  // 0x6007a4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6007a5: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6007a8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6007aa: mov dword ptr [0x70e63d4], eax
  W32((uint32_t)(0x70e63d4u),eax);
  // 0x6007af: mov dword ptr [0x70e63d8], 1
  W32((uint32_t)(0x70e63d8u),0x1u);
  // 0x6007b9: je 0x600740
  if ((fr==0)) goto L_00600740;
  // 0x6007bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6007bd: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6007c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6007c1: call dword ptr [0x68a1d0]
  esp-=4; W32(esp,0x6007c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchangeAdd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6007c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6007c9: jle 0x6007e2
  if (((fr==0||((fr>>31)&1u)))) goto L_006007e2;
  // 0x6007cb: mov ecx, dword ptr [0x70e63ec]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63ecu)));
  // 0x6007d1: lea edx, [ecx + eax - 1]
  edx=(uint32_t)((uint32_t)(ecx+eax+0xffffffffu));
  // 0x6007d5: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x6007d8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6007d9: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x6007db: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6007dd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6007df: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
L_006007e2:;
  // 0x6007e2: mov dword ptr [esi + 0x14], 3
  W32((uint32_t)(esi+0x14u),0x3u);
  // 0x6007e9: mov byte ptr [esi + 0x25], 2
  W8((uint32_t)(esi+0x25u),0x2u);
  // 0x6007ed: jmp 0x60073a
  goto L_0060073a;
L_006007f2:;
  // 0x6007f2: mov eax, dword ptr [0x70e63e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e4u)));
  // 0x6007f7: push 0x600700
  { uint32_t v=0x600700u; esp-=4; W32(esp,v); }
  // 0x6007fc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6007fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6007ff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600800: call 0x663a30
  esp-=4; W32(esp,0x600805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600805: mov eax, dword ptr [0x70e63e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e4u)));
  // 0x60080a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60080d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60080f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600811: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x600816: jle 0x600851
  if (((fr==0||((fr>>31)&1u)))) goto L_00600851;
L_00600818:;
  // 0x600818: mov edi, dword ptr [ebx + esi*4]
  edi=(uint32_t)(R32((uint32_t)(ebx+esi*4u)));
  // 0x60081b: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60081e: je 0x600839
  if ((fa==fb)) goto L_00600839;
  // 0x600820: mov ecx, dword ptr [0x70e63f0]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63f0u)));
  // 0x600826: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600827: call 0x600270
  esp-=4; W32(esp,0x60082cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60082c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60082f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600832: je 0x600851
  if ((fa==fb)) goto L_00600851;
  // 0x600834: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600837: je 0x600845
  if ((fa==fb)) goto L_00600845;
L_00600839:;
  // 0x600839: mov eax, dword ptr [0x70e63e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e4u)));
  // 0x60083e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60083f: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600841: jl 0x600818
  if (((int32_t)fa<(int32_t)fb)) goto L_00600818;
  // 0x600843: jmp 0x600851
  goto L_00600851;
L_00600845:;
  // 0x600845: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x600847: mov dword ptr [0x70e63d8], 2
  W32((uint32_t)(0x70e63d8u),0x2u);
L_00600851:;
  // 0x600851: cmp esi, dword ptr [0x70e63e4]
  { uint32_t a=esi, b=R32((uint32_t)(0x70e63e4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600857: jne 0x60086a
  if ((fa!=fb)) goto L_0060086a;
  // 0x600859: mov byte ptr [0x70e63e0], 1
  W8((uint32_t)(0x70e63e0u),0x1u);
  // 0x600860: mov dword ptr [0x70e63d8], 0
  W32((uint32_t)(0x70e63d8u),0x0u);
L_0060086a:;
  // 0x60086a: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60086c: jne 0x60087a
  if ((fr!=0)) goto L_0060087a;
  // 0x60086e: jmp 0x60073a
  goto L_0060073a;
L_00600873:;
  // 0x600873: mov byte ptr [0x70e63e0], 1
  W8((uint32_t)(0x70e63e0u),0x1u);
L_0060087a:;
  // 0x60087a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60087b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60087c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0060087d:;
  // 0x60087d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60087e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600880: mov eax, dword ptr [0x70e63e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e4u)));
  // 0x600885: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600886: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60088a: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x60088d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60088f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600891: jle 0x6008b8
  if (((fr==0||((fr>>31)&1u)))) goto L_006008b8;
L_00600893:;
  // 0x600893: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x600896: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600899: je 0x6008ae
  if ((fa==fb)) goto L_006008ae;
  // 0x60089b: cmp byte ptr [eax + 0x24], 0
  { uint32_t a=R8((uint32_t)(eax+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60089f: je 0x6008ae
  if ((fa==fb)) goto L_006008ae;
  // 0x6008a1: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x6008a7: mov dword ptr [eax + 0x14], 0
  W32((uint32_t)(eax+0x14u),0x0u);
L_006008ae:;
  // 0x6008ae: mov eax, dword ptr [0x70e63e4]
  eax=(uint32_t)(R32((uint32_t)(0x70e63e4u)));
  // 0x6008b3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6008b4: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6008b6: jl 0x600893
  if (((int32_t)fa<(int32_t)fb)) goto L_00600893;
L_006008b8:;
  // 0x6008b8: mov dword ptr [0x70e63f0], esi
  W32((uint32_t)(0x70e63f0u),esi);
  // 0x6008be: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6008c1: mov dword ptr [0x70e63e4], eax
  W32((uint32_t)(0x70e63e4u),eax);
  // 0x6008c6: mov eax, dword ptr [0x70e63d8]
  eax=(uint32_t)(R32((uint32_t)(0x70e63d8u)));
  // 0x6008cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6008cd: mov dword ptr [0x70e63e8], edx
  W32((uint32_t)(0x70e63e8u),edx);
  // 0x6008d3: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x6008d6: mov dword ptr [0x70e63ec], ecx
  W32((uint32_t)(0x70e63ecu),ecx);
  // 0x6008dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6008dd: jne 0x6008e9
  if ((fr!=0)) goto L_006008e9;
  // 0x6008df: mov dword ptr [0x70e63d8], 1
  W32((uint32_t)(0x70e63d8u),0x1u);
L_006008e9:;
  // 0x6008e9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6008eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006008f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6008f0: push 0x70e63f8
  { uint32_t v=0x70e63f8u; esp-=4; W32(esp,v); }
  // 0x6008f5: call dword ptr [0x68a374]
  esp-=4; W32(esp,0x6008fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetCursorPos(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6008fb: mov eax, dword ptr [0x70e63f8]
  eax=(uint32_t)(R32((uint32_t)(0x70e63f8u)));
  // 0x600900: mov ecx, dword ptr [0x70e63fc]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63fcu)));
  // 0x600906: mov dword ptr [0x70e6400], eax
  W32((uint32_t)(0x70e6400u),eax);
  // 0x60090b: mov dword ptr [0x70e6404], ecx
  W32((uint32_t)(0x70e6404u),ecx);
  // 0x600911: mov dword ptr [0x70e6410], 0
  W32((uint32_t)(0x70e6410u),0x0u);
  // 0x60091b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600920: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600923: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600924: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x600925: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600926: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600927: call 0x416920
  esp-=4; W32(esp,0x60092cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60092c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60092e: call dword ptr [0x68a330]
  esp-=4; W32(esp,0x600934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetForegroundWindow(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600934: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x600936: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x600938: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60093a: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x60093c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x60093d: mov ebx, 0
  ebx=(uint32_t)(0x0u);
  // 0x600942: je 0x6009ce
  if (zf) goto L_006009ce;
  // 0x600948: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x60094c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60094d: call dword ptr [0x68a374]
  esp-=4; W32(esp,0x600953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetCursorPos(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600953: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600955: je 0x6009ce
  if ((fr==0)) goto L_006009ce;
  // 0x600957: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x60095b: cmp dword ptr [0x70e63f8], esi
  { uint32_t a=R32((uint32_t)(0x70e63f8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600961: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x600965: jne 0x60096f
  if ((fa!=fb)) goto L_0060096f;
  // 0x600967: cmp dword ptr [0x70e63fc], edi
  { uint32_t a=R32((uint32_t)(0x70e63fcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60096d: je 0x6009ce
  if ((fa==fb)) goto L_006009ce;
L_0060096f:;
  // 0x60096f: mov ecx, dword ptr [0x70e6410]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6410u)));
  // 0x600975: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600978: jge 0x6009b4
  if (((int32_t)fa>=(int32_t)fb)) goto L_006009b4;
  // 0x60097a: mov eax, dword ptr [0x70e6400]
  eax=(uint32_t)(R32((uint32_t)(0x70e6400u)));
  // 0x60097f: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600981: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x600982: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600984: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x600985: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600987: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60098a: mov dword ptr [0x70e6410], ecx
  W32((uint32_t)(0x70e6410u),ecx);
  // 0x600990: jg 0x6009a3
  if (((int32_t)fa>(int32_t)fb)) goto L_006009a3;
  // 0x600992: mov eax, dword ptr [0x70e6404]
  eax=(uint32_t)(R32((uint32_t)(0x70e6404u)));
  // 0x600997: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600999: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x60099a: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60099c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60099e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6009a1: jle 0x6009af
  if (((int32_t)fa<=(int32_t)fb)) goto L_006009af;
L_006009a3:;
  // 0x6009a3: mov dword ptr [0x70e6410], 3
  W32((uint32_t)(0x70e6410u),0x3u);
  // 0x6009ad: jmp 0x6009b4
  goto L_006009b4;
L_006009af:;
  // 0x6009af: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6009b2: jl 0x6009c0
  if (((int32_t)fa<(int32_t)fb)) goto L_006009c0;
L_006009b4:;
  // 0x6009b4: mov dword ptr [0x70e6400], esi
  W32((uint32_t)(0x70e6400u),esi);
  // 0x6009ba: mov dword ptr [0x70e6404], edi
  W32((uint32_t)(0x70e6404u),edi);
L_006009c0:;
  // 0x6009c0: mov dword ptr [0x70e63f8], esi
  W32((uint32_t)(0x70e63f8u),esi);
  // 0x6009c6: mov dword ptr [0x70e63fc], edi
  W32((uint32_t)(0x70e63fcu),edi);
  // 0x6009cc: jmp 0x6009d4
  goto L_006009d4;
L_006009ce:;
  // 0x6009ce: mov dword ptr [0x70e6410], ebx
  W32((uint32_t)(0x70e6410u),ebx);
L_006009d4:;
  // 0x6009d4: call 0x416c90
  esp-=4; W32(esp,0x6009d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6009d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6009db: je 0x6009eb
  if ((fr==0)) goto L_006009eb;
  // 0x6009dd: mov esi, dword ptr [0x70e63f8]
  esi=(uint32_t)(R32((uint32_t)(0x70e63f8u)));
  // 0x6009e3: mov edi, dword ptr [0x70e63fc]
  edi=(uint32_t)(R32((uint32_t)(0x70e63fcu)));
  // 0x6009e9: jmp 0x600a18
  goto L_00600a18;
L_006009eb:;
  // 0x6009eb: mov ecx, dword ptr [0x70e63f8]
  ecx=(uint32_t)(R32((uint32_t)(0x70e63f8u)));
  // 0x6009f1: mov edx, dword ptr [0x70e63fc]
  edx=(uint32_t)(R32((uint32_t)(0x70e63fcu)));
  // 0x6009f7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x6009fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6009fc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x600a00: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x600a04: call 0x416920
  esp-=4; W32(esp,0x600a09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600a09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600a0a: call dword ptr [0x68a37c]
  esp-=4; W32(esp,0x600a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_ScreenToClient(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600a10: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x600a14: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00600a18:;
  // 0x600a18: call 0x4168e0
  esp-=4; W32(esp,0x600a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600a1d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x600a1f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x600a21: shl eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x600a24: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x600a25: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x600a25u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x600a27: mov dword ptr [0x70e6408], eax
  W32((uint32_t)(0x70e6408u),eax);
  // 0x600a2c: call 0x4168f0
  esp-=4; W32(esp,0x600a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600a31: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x600a33: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x600a35: shl eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x600a38: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x600a39: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x600a39u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x600a3b: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600a3d: mov dword ptr [0x70e640c], eax
  W32((uint32_t)(0x70e640cu),eax);
  // 0x600a42: jne 0x600a67
  if ((fa!=fb)) goto L_00600a67;
  // 0x600a44: mov eax, 0x70e641c
  eax=(uint32_t)(0x70e641cu);
  // 0x600a49: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00600a50:;
  // 0x600a50: mov byte ptr [eax - 1], bl
  W8((uint32_t)(eax+0xffffffffu),(ebx&0xffu));
  // 0x600a53: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x600a55: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600a58: cmp eax, 0x70e6422
  { uint32_t a=eax, b=0x70e6422u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600a5d: jl 0x600a50
  if (((int32_t)fa<(int32_t)fb)) goto L_00600a50;
  // 0x600a5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600a60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600a61: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x600a62: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600a63: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600a66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600a67:;
  // 0x600a67: mov edi, dword ptr [0x68a378]
  edi=(uint32_t)(R32((uint32_t)(0x68a378u)));
  // 0x600a6d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x600a6f: nop 
L_00600a70:;
  // 0x600a70: movsx edx, word ptr [esi + 0x721718]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x721718u)));
  // 0x600a77: movsx ebx, byte ptr [esi + 0x70e641b]
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x70e641bu)));
  // 0x600a7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x600a7f: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x600a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600a81: test al, 0x80
  { uint32_t r=(eax&0xffu)&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x600a83: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x600a86: not bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(~(ebx&0xffu))&0xffu);
  // 0x600a88: mov dl, al
  edx=(edx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x600a8a: and bl, dl
  { uint32_t r=(ebx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600a8c: mov byte ptr [esi + 0x70e641b], al
  W8((uint32_t)(esi+0x70e641bu),(eax&0xffu));
  // 0x600a92: mov byte ptr [esi + 0x70e641c], bl
  W8((uint32_t)(esi+0x70e641cu),(ebx&0xffu));
  // 0x600a98: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x600a9b: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600a9e: jl 0x600a70
  if (((int32_t)fa<(int32_t)fb)) goto L_00600a70;
  // 0x600aa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600aa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600aa2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x600aa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600aa4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600aa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b20: mov byte ptr [0x70e6419], 1
  W8((uint32_t)(0x70e6419u),0x1u);
  // 0x600b27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b30: mov byte ptr [0x70e641a], 1
  W8((uint32_t)(0x70e641au),0x1u);
  // 0x600b37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b40: movsx eax, byte ptr [0x70e6418]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e6418u)));
  // 0x600b47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b50: mov ecx, dword ptr [0x70e6410]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6410u)));
  // 0x600b56: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x600b58: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600b5b: setge al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x600b5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b60: mov eax, dword ptr [0x70e6408]
  eax=(uint32_t)(R32((uint32_t)(0x70e6408u)));
  // 0x600b65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b70: mov eax, dword ptr [0x70e640c]
  eax=(uint32_t)(R32((uint32_t)(0x70e640cu)));
  // 0x600b75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600b90: movsx eax, byte ptr [0x70e641b]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e641bu)));
  // 0x600b97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600ba0: movsx eax, byte ptr [0x70e641f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e641fu)));
  // 0x600ba7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600bb0: movsx eax, byte ptr [0x70e641d]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e641du)));
  // 0x600bb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600bc0: movsx eax, byte ptr [0x70e641c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e641cu)));
  // 0x600bc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600bd0: movsx eax, byte ptr [0x70e6420]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x70e6420u)));
  // 0x600bd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600bf0: mov al, byte ptr [0x70e6419]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e6419u)))&0xffu);
  // 0x600bf5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600bf6: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x600bf8: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600bfa: jne 0x600c04
  if ((fa!=fb)) goto L_00600c04;
  // 0x600bfc: cmp byte ptr [0x70e641a], bl
  { uint32_t a=R8((uint32_t)(0x70e641au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c02: jne 0x600c0c
  if ((fa!=fb)) goto L_00600c0c;
L_00600c04:;
  // 0x600c04: mov byte ptr [0x70e6419], bl
  W8((uint32_t)(0x70e6419u),(ebx&0xffu));
  // 0x600c0a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600c0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600c0c:;
  // 0x600c0c: cmp dword ptr [0x70e6410], 3
  { uint32_t a=R32((uint32_t)(0x70e6410u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600c14: mov esi, dword ptr [0x68a39c]
  esi=(uint32_t)(R32((uint32_t)(0x68a39cu)));
  // 0x600c1a: mov byte ptr [0x70e641a], bl
  W8((uint32_t)(0x70e641au),(ebx&0xffu));
  // 0x600c20: jge 0x600c43
  if (((int32_t)fa>=(int32_t)fb)) goto L_00600c43;
  // 0x600c22: cmp byte ptr [0x70e641c], bl
  { uint32_t a=R8((uint32_t)(0x70e641cu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c28: jne 0x600c43
  if ((fa!=fb)) goto L_00600c43;
  // 0x600c2a: cmp byte ptr [0x70e641e], bl
  { uint32_t a=R8((uint32_t)(0x70e641eu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c30: jne 0x600c43
  if ((fa!=fb)) goto L_00600c43;
  // 0x600c32: cmp byte ptr [0x70e6420], bl
  { uint32_t a=R8((uint32_t)(0x70e6420u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c38: jne 0x600c43
  if ((fa!=fb)) goto L_00600c43;
  // 0x600c3a: call 0x402ec0
  esp-=4; W32(esp,0x600c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600c3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600c41: je 0x600c58
  if ((fr==0)) goto L_00600c58;
L_00600c43:;
  // 0x600c43: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x600c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600c45: add eax, 0xbb8
  { uint32_t a=eax, b=0xbb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600c4a: mov dword ptr [0x70e6414], eax
  W32((uint32_t)(0x70e6414u),eax);
  // 0x600c4f: mov byte ptr [0x70e6418], 1
  W8((uint32_t)(0x70e6418u),0x1u);
  // 0x600c56: jmp 0x600c60
  goto L_00600c60;
L_00600c58:;
  // 0x600c58: cmp byte ptr [0x70e6418], bl
  { uint32_t a=R8((uint32_t)(0x70e6418u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c5e: je 0x600c70
  if ((fa==fb)) goto L_00600c70;
L_00600c60:;
  // 0x600c60: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x600c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600c62: cmp eax, dword ptr [0x70e6414]
  { uint32_t a=eax, b=R32((uint32_t)(0x70e6414u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600c68: jb 0x600c73
  if ((fa<fb)) goto L_00600c73;
  // 0x600c6a: mov byte ptr [0x70e6418], bl
  W8((uint32_t)(0x70e6418u),(ebx&0xffu));
L_00600c70:;
  // 0x600c70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600c71: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600c72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00600c73:;
  // 0x600c73: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600c74: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600c75: jmp 0x4dd300
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd300(c); return;
}

void F_00600ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600ce0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600ce1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600ce5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600ce8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600ce9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600ceb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600ced: je 0x600cfb
  if ((fa==fb)) goto L_00600cfb;
  // 0x600cef: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600cf3: call 0x609b90
  esp-=4; W32(esp,0x600cf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600cf8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00600cfb:;
  // 0x600cfb: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x600cfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600cff: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x600d02: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x600d05: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x600d08: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x600d0b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x600d0d: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
L_00600d12:;
  // 0x600d12: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x600d13: lea ecx, [eax + 0x14]
  ecx=(uint32_t)((uint32_t)(eax+0x14u));
  // 0x600d16: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x600d18: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x600d1b: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x600d1e: mov dword ptr [eax + 0x10], edi
  W32((uint32_t)(eax+0x10u),edi);
  // 0x600d21: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x600d23: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x600d25: jne 0x600d12
  if (!zf) goto L_00600d12;
  // 0x600d27: mov dword ptr [eax - 0x10], edi
  W32((uint32_t)(eax+0xfffffff0u),edi);
  // 0x600d2a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600d2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600d2e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x600d30: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600d31: je 0x600d40
  if ((fa==fb)) goto L_00600d40;
  // 0x600d33: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600d36: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600d37: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x600d3b: jmp 0x609bd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609bd0(c); return;
L_00600d40:;
  // 0x600d40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600d41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600d50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600d51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600d55: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600d58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600d59: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600d5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600d5e: je 0x600d6c
  if ((fr==0)) goto L_00600d6c;
  // 0x600d60: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600d64: call 0x609b90
  esp-=4; W32(esp,0x600d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600d69: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00600d6c:;
  // 0x600d6c: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x600d6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600d71: je 0x600e0d
  if ((fr==0)) goto L_00600e0d;
  // 0x600d77: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x600d7a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600d7c: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x600d7f: je 0x600d87
  if ((fr==0)) goto L_00600d87;
  // 0x600d81: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00600d87:;
  // 0x600d87: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x600d8b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x600d8f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x600d92: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x600d96: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600d98: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x600d9b: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x600da2: jne 0x600dce
  if ((fr!=0)) goto L_00600dce;
  // 0x600da4: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600da7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600da9: jne 0x600dbb
  if ((fr!=0)) goto L_00600dbb;
  // 0x600dab: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x600dae: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x600db0: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600db3: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x600db6: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x600db9: jmp 0x600dec
  goto L_00600dec;
L_00600dbb:;
  // 0x600dbb: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x600dbd: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x600dc3: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600dc6: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x600dc9: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x600dcc: jmp 0x600dec
  goto L_00600dec;
L_00600dce:;
  // 0x600dce: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x600dd1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600dd3: jne 0x600dda
  if ((fr!=0)) goto L_00600dda;
  // 0x600dd5: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x600dd8: jmp 0x600ddd
  goto L_00600ddd;
L_00600dda:;
  // 0x600dda: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
L_00600ddd:;
  // 0x600ddd: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x600de0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x600de2: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x600de9: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
L_00600dec:;
  // 0x600dec: mov edi, dword ptr [esi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x600def: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600df1: sub eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x600df4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x600df6: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x600dfb: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x600dfd: sar edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x600e00: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x600e02: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x600e03: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x600e06: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x600e08: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x600e0b: mov edi, edx
  edi=(uint32_t)(edx);
L_00600e0d:;
  // 0x600e0d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600e10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e12: je 0x600e20
  if ((fr==0)) goto L_00600e20;
  // 0x600e14: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600e17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600e18: call 0x609bd0
  esp-=4; W32(esp,0x600e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600e1d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00600e20:;
  // 0x600e20: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x600e22: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600e23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600e24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600e50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600e51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600e55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x600e56: mov edi, dword ptr [esi + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600e59: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e5b: je 0x600e71
  if ((fr==0)) goto L_00600e71;
  // 0x600e5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00600e60:;
  // 0x600e60: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x600e63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x600e64: call dword ptr [edi + 8]
  { uint32_t t=R32((uint32_t)(edi+0x8u)); esp-=4; W32(esp,0x600e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x600e67: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x600e6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600e6d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e6f: jne 0x600e60
  if ((fr!=0)) goto L_00600e60;
L_00600e71:;
  // 0x600e71: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600e74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e76: je 0x600e84
  if ((fr==0)) goto L_00600e84;
  // 0x600e78: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600e7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x600e7c: call 0x609b90
  esp-=4; W32(esp,0x600e81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600e81: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00600e84:;
  // 0x600e84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x600e85: mov ebx, dword ptr [esi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600e88: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e8a: je 0x600eec
  if ((fr==0)) goto L_00600eec;
  // 0x600e8c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00600e90:;
  // 0x600e90: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x600e92: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x600e95: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600e97: lea edi, [ebx + 4]
  edi=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x600e9a: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x600e9c: je 0x600ee8
  if ((fr==0)) goto L_00600ee8;
  // 0x600e9e: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x600ea1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600ea3: je 0x600ee8
  if ((fr==0)) goto L_00600ee8;
  // 0x600ea5: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x600ea8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600eaa: je 0x600ee8
  if ((fr==0)) goto L_00600ee8;
  // 0x600eac: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x600eae: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600eb0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x600eb2: jne 0x600eb9
  if ((fr!=0)) goto L_00600eb9;
  // 0x600eb4: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x600eb7: jmp 0x600ebc
  goto L_00600ebc;
L_00600eb9:;
  // 0x600eb9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
L_00600ebc:;
  // 0x600ebc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600ebe: jne 0x600ec5
  if ((fr!=0)) goto L_00600ec5;
  // 0x600ec0: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x600ec3: jmp 0x600ec7
  goto L_00600ec7;
L_00600ec5:;
  // 0x600ec5: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_00600ec7:;
  // 0x600ec7: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x600eca: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600ecc: je 0x600ed0
  if ((fr==0)) goto L_00600ed0;
  // 0x600ece: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_00600ed0:;
  // 0x600ed0: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x600ed6: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x600ed9: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x600ee0: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x600ee2: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x600ee5: dec dword ptr [esi + 0xc]
  { uint32_t a=R32((uint32_t)(esi+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
L_00600ee8:;
  // 0x600ee8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600eea: jne 0x600e90
  if ((fr!=0)) goto L_00600e90;
L_00600eec:;
  // 0x600eec: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x600eef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600ef1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x600ef2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x600ef3: je 0x600f02
  if ((fr==0)) goto L_00600f02;
  // 0x600ef5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x600ef8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600ef9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x600efd: jmp 0x609bd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609bd0(c); return;
L_00600f02:;
  // 0x600f02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600f03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00600f10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x600f10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600f14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x600f16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600f17: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x600f1b: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x600f21: je 0x600f32
  if ((fr==0)) goto L_00600f32;
  // 0x600f23: call 0x609b20
  esp-=4; W32(esp,0x600f28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00609b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600f28: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x600f2b: mov dword ptr [esi + 8], 1
  W32((uint32_t)(esi+0x8u),0x1u);
L_00600f32:;
  // 0x600f32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x600f33: call 0x600ce0
  esp-=4; W32(esp,0x600f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x600f38: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x600f3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x600f3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601160: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601164: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601165: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60116a: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x60116e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x601170: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x601172: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x601175: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x601177: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x601179: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x60117c: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x60117e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60117f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601180: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601191: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601195: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x601197: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601198: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x60119b: jmp 0x6011a0
  goto L_006011a0;
L_006011a0:;
  // 0x6011a0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6011a2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6011a3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6011a5: jne 0x6011a0
  if ((fr!=0)) goto L_006011a0;
  // 0x6011a7: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6011ab: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6011ad: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x6011b0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6011b2: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6011b5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6011b7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6011b9: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6011bc: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x6011be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6011bf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6011c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006011d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6011d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6011d1: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6011d5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6011d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6011d8: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x6011db: jmp 0x6011e0
  goto L_006011e0;
L_006011e0:;
  // 0x6011e0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6011e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6011e3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6011e5: jne 0x6011e0
  if ((fr!=0)) goto L_006011e0;
  // 0x6011e7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6011e9: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x6011ec: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6011f0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6011f2: jge 0x6011f6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006011f6;
  // 0x6011f4: mov eax, ecx
  eax=(uint32_t)(ecx);
L_006011f6:;
  // 0x6011f6: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6011fa: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6011fc: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6011fe: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x601201: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x601203: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x601205: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601208: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x60120a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60120b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60120c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601210: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601214: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00601217:;
  // 0x601217: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x601219: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60121a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60121c: jne 0x601217
  if ((fr!=0)) goto L_00601217;
  // 0x60121e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601220: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601290: movsx eax, byte ptr [esp + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esp+0x8u)));
  // 0x601295: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601296: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x60129a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60129b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60129c: call 0x664610
  esp-=4; W32(esp,0x6012a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6012a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6012a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6012a6: jne 0x6012ad
  if ((fr!=0)) goto L_006012ad;
  // 0x6012a8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6012ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6012ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006012ad:;
  // 0x6012ad: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6012af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6012b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601300: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601303: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x601307: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601308: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x601309: call dword ptr [0x68a1d8]
  esp-=4; W32(esp,0x60130fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FileTimeToLocalFileTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60130f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601311: je 0x601327
  if ((fr==0)) goto L_00601327;
  // 0x601313: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x601317: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601318: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x60131c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60131d: call dword ptr [0x68a1d4]
  esp-=4; W32(esp,0x601323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FileTimeToSystemTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601323: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601325: jne 0x601332
  if ((fr!=0)) goto L_00601332;
L_00601327:;
  // 0x601327: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x601329: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x60132b: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x60132e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601332:;
  // 0x601332: mov al, byte ptr [esp + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x601336: mov cl, byte ptr [esp + 0x12]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x12u)))&0xffu);
  // 0x60133a: mov dl, byte ptr [esp + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x60133e: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x601341: mov al, byte ptr [esp + 0xe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xeu)))&0xffu);
  // 0x601345: mov byte ptr [esi + 2], cl
  W8((uint32_t)(esi+0x2u),(ecx&0xffu));
  // 0x601348: mov cl, byte ptr [esp + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xau)))&0xffu);
  // 0x60134c: mov byte ptr [esi + 3], dl
  W8((uint32_t)(esi+0x3u),(edx&0xffu));
  // 0x60134f: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x601354: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
  // 0x601357: mov byte ptr [esi + 4], al
  W8((uint32_t)(esi+0x4u),(eax&0xffu));
  // 0x60135a: mov byte ptr [esi + 5], cl
  W8((uint32_t)(esi+0x5u),(ecx&0xffu));
  // 0x60135d: mov word ptr [esi + 6], dx
  W16((uint32_t)(esi+0x6u),(edx&0xffffu));
  // 0x601361: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601364: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601370: mov dword ptr [0x70e6578], 0xffffffff
  W32((uint32_t)(0x70e6578u),0xffffffffu);
  // 0x60137a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60137f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601380: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601385: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601390: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601395: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006013a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6013a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6013a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006013d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6013d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6013d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601430: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601434: mov ecx, dword ptr [0x70e6434]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6434u)));
  // 0x60143a: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x60143d: mov edx, dword ptr [0x70e6428]
  edx=(uint32_t)(R32((uint32_t)(0x70e6428u)));
  // 0x601443: mov dword ptr [eax + 0x24], edx
  W32((uint32_t)(eax+0x24u),edx);
  // 0x601446: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601450: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601454: cmp byte ptr [eax], 0x2f
  { uint32_t a=R8((uint32_t)(eax)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601457: jne 0x60145a
  if ((fa!=fb)) goto L_0060145a;
  // 0x601459: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0060145a:;
  // 0x60145a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60145b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60145d: call 0x5f1200
  esp-=4; W32(esp,0x601462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601462: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601463: call 0x665209
  esp-=4; W32(esp,0x601468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665209(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601468: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60146b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x60146d: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60146f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601470: mov dword ptr [0x70e6428], eax
  W32((uint32_t)(0x70e6428u),eax);
  // 0x601475: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60147a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601480: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601484: mov dword ptr [0x70e6428], 0
  W32((uint32_t)(0x70e6428u),0x0u);
  // 0x60148e: cmp byte ptr [eax], 0x2f
  { uint32_t a=R8((uint32_t)(eax)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601491: jne 0x601494
  if ((fa!=fb)) goto L_00601494;
  // 0x601493: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00601494:;
  // 0x601494: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601495: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601496: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601498: call 0x5f1200
  esp-=4; W32(esp,0x60149du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60149d: push 0x6996ac
  { uint32_t v=0x6996acu; esp-=4; W32(esp,v); }
  // 0x6014a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6014a3: call 0x6648ab
  esp-=4; W32(esp,0x6014a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014a8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6014aa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6014ad: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6014af: je 0x601590
  if ((fr==0)) goto L_00601590;
  // 0x6014b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6014b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6014b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6014b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6014ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6014bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6014bd: call 0x66559f
  esp-=4; W32(esp,0x6014c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066559f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6014c3: call 0x6654cf
  esp-=4; W32(esp,0x6014c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006654cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6014ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6014cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6014cd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6014cf: call 0x66559f
  esp-=4; W32(esp,0x6014d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066559f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6014d5: call 0x662f9b
  esp-=4; W32(esp,0x6014dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014da: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6014dd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6014df: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6014e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6014e2: jne 0x6014f6
  if ((fr!=0)) goto L_006014f6;
  // 0x6014e4: call 0x6647fe
  esp-=4; W32(esp,0x6014e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6014ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6014ed: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6014ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6014ef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6014f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6014f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006014f6:;
  // 0x6014f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6014f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6014f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6014fa: call 0x665321
  esp-=4; W32(esp,0x6014ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665321(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6014ff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601502: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601504: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601505: je 0x60151f
  if ((fa==fb)) goto L_0060151f;
  // 0x601507: call 0x6647fe
  esp-=4; W32(esp,0x60150cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60150c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60150d: call 0x662832
  esp-=4; W32(esp,0x601512u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601512: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601515: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601516: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x601517: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x601518: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60151d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60151e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060151f:;
  // 0x60151f: call 0x6647fe
  esp-=4; W32(esp,0x601524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601524: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601525: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601526: call 0x6064b0
  esp-=4; W32(esp,0x60152bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006064b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60152b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60152c: call 0x662f9b
  esp-=4; W32(esp,0x601531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601531: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x601533: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601536: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601538: jne 0x60154d
  if ((fr!=0)) goto L_0060154d;
  // 0x60153a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60153b: call 0x662832
  esp-=4; W32(esp,0x601540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601540: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601543: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601544: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x601545: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x601546: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60154b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60154c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060154d:;
  // 0x60154d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60154e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60154f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x601550: call 0x606630
  esp-=4; W32(esp,0x601555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00606630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601555: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x601559: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60155c: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60155e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x60155f: jl 0x60157f
  if (((int32_t)fa<(int32_t)fb)) goto L_0060157f;
  // 0x601561: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x601565: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x601567: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x60156a: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x60156c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x60156e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x601570: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601573: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x601575: mov dword ptr [0x70e6428], 1
  W32((uint32_t)(0x70e6428u),0x1u);
L_0060157f:;
  // 0x60157f: call 0x662832
  esp-=4; W32(esp,0x601584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601584: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x601585: call 0x662832
  esp-=4; W32(esp,0x60158au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60158a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60158d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60158e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60158f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00601590:;
  // 0x601590: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601595: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006015a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6015a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6015a4: mov dword ptr [0x70e6428], 0
  W32((uint32_t)(0x70e6428u),0x0u);
  // 0x6015ae: cmp byte ptr [eax], 0x2f
  { uint32_t a=R8((uint32_t)(eax)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6015b1: jne 0x6015b4
  if ((fa!=fb)) goto L_006015b4;
  // 0x6015b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006015b4:;
  // 0x6015b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6015b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6015b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6015b8: call 0x5f1200
  esp-=4; W32(esp,0x6015bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6015bd: push 0x6996b0
  { uint32_t v=0x6996b0u; esp-=4; W32(esp,v); }
  // 0x6015c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6015c3: call 0x6648ab
  esp-=4; W32(esp,0x6015c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648ab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6015c8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6015ca: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6015cd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6015cf: je 0x60163c
  if ((fr==0)) goto L_0060163c;
  // 0x6015d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6015d2: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6015d6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6015d7: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6015db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6015dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6015dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6015de: call 0x6064b0
  esp-=4; W32(esp,0x6015e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006064b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6015e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6015e4: call 0x662f9b
  esp-=4; W32(esp,0x6015e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6015e9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6015eb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6015ee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6015f0: jne 0x601605
  if ((fr!=0)) goto L_00601605;
  // 0x6015f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6015f3: call 0x6647fe
  esp-=4; W32(esp,0x6015f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6015f8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6015fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6015fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6015fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6015fe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601603: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601604: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601605:;
  // 0x601605: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601606: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x601607: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601608: call 0x6064c0
  esp-=4; W32(esp,0x60160du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006064c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60160d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60160e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x601610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601611: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601613: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601614: call 0x6656ef
  esp-=4; W32(esp,0x601619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006656ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601619: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60161c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60161e: jne 0x60162a
  if ((fa!=fb)) goto L_0060162a;
  // 0x601620: mov dword ptr [0x70e6428], 1
  W32((uint32_t)(0x70e6428u),0x1u);
L_0060162a:;
  // 0x60162a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60162b: call 0x662832
  esp-=4; W32(esp,0x601630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601630: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601631: call 0x6647fe
  esp-=4; W32(esp,0x601636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601636: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601639: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60163a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60163b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0060163c:;
  // 0x60163c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601641: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601642: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601670: mov eax, dword ptr [0x70e657c]
  eax=(uint32_t)(R32((uint32_t)(0x70e657cu)));
  // 0x601675: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601677: je 0x60168c
  if ((fr==0)) goto L_0060168c;
  // 0x601679: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60167a: call 0x662832
  esp-=4; W32(esp,0x60167fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60167f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601682: mov dword ptr [0x70e657c], 0
  W32((uint32_t)(0x70e657cu),0x0u);
L_0060168c:;
  // 0x60168c: mov eax, dword ptr [0x70e6578]
  eax=(uint32_t)(R32((uint32_t)(0x70e6578u)));
  // 0x601691: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601694: je 0x6016a7
  if ((fa==fb)) goto L_006016a7;
  // 0x601696: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601697: call dword ptr [0x68a1dc]
  esp-=4; W32(esp,0x60169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FindClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60169d: mov dword ptr [0x70e6578], 0xffffffff
  W32((uint32_t)(0x70e6578u),0xffffffffu);
L_006016a7:;
  // 0x6016a7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6016ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006016b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6016b0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6016b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6016b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6016b5: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x6016b9: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x6016bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6016bc: mov dword ptr [0x70e6428], 1
  W32((uint32_t)(0x70e6428u),0x1u);
  // 0x6016c6: mov dword ptr [0x70e6434], 0
  W32((uint32_t)(0x70e6434u),0x0u);
  // 0x6016d0: call 0x664610
  esp-=4; W32(esp,0x6016d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6016d5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6016d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6016da: jne 0x60170f
  if ((fr!=0)) goto L_0060170f;
  // 0x6016dc: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x6016de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6016df: call 0x664610
  esp-=4; W32(esp,0x6016e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6016e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6016e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6016e9: jne 0x60170f
  if ((fr!=0)) goto L_0060170f;
  // 0x6016eb: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x6016ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6016f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6016f1: call 0x664aa8
  esp-=4; W32(esp,0x6016f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664aa8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6016f6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6016f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6016fb: jne 0x60170f
  if ((fr!=0)) goto L_0060170f;
  // 0x6016fd: mov ecx, dword ptr [esp + 0xe]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xeu)));
  // 0x601701: and ecx, 0xf000
  { uint32_t r=ecx&0xf000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601707: cmp ecx, 0x4000
  { uint32_t a=ecx, b=0x4000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60170d: je 0x601728
  if ((fa==fb)) goto L_00601728;
L_0060170f:;
  // 0x60170f: cmp byte ptr [edi], 0x2f
  { uint32_t a=R8((uint32_t)(edi)), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601712: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x601714: jne 0x601719
  if ((fa!=fb)) goto L_00601719;
  // 0x601716: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
L_00601719:;
  // 0x601719: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60171a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60171c: call 0x5f1200
  esp-=4; W32(esp,0x601721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601721: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601724: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x601726: jmp 0x60177f
  goto L_0060177f;
L_00601728:;
  // 0x601728: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x60172a: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x60172d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00601730:;
  // 0x601730: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x601732: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601733: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601735: jne 0x601730
  if ((fr!=0)) goto L_00601730;
  // 0x601737: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601739: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60173c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60173d: call 0x662f9b
  esp-=4; W32(esp,0x601742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601742: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x601744: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601747: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601749: jne 0x601751
  if ((fr!=0)) goto L_00601751;
  // 0x60174b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60174c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60174d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601750: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601751:;
  // 0x601751: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601752: push 0x6996b4
  { uint32_t v=0x6996b4u; esp-=4; W32(esp,v); }
  // 0x601757: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601758: call 0x663cc0
  esp-=4; W32(esp,0x60175du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60175d: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x60175f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601762: cmp cl, 0x2f
  { uint32_t a=(ecx&0xffu), b=0x2fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601765: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x601767: jne 0x60176c
  if ((fa!=fb)) goto L_0060176c;
  // 0x601769: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
L_0060176c:;
  // 0x60176c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60176d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x60176f: call 0x5f1200
  esp-=4; W32(esp,0x601774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601774: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601775: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x601777: call 0x662832
  esp-=4; W32(esp,0x60177cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60177c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0060177f:;
  // 0x60177f: mov eax, dword ptr [0x70e657c]
  eax=(uint32_t)(R32((uint32_t)(0x70e657cu)));
  // 0x601784: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x601785: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x601787: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601789: je 0x6017c3
  if ((fa==fb)) goto L_006017c3;
  // 0x60178b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60178c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60178d: call 0x6648be
  esp-=4; W32(esp,0x601792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006648be(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601792: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601795: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601797: jne 0x6017c3
  if ((fr!=0)) goto L_006017c3;
  // 0x601799: cmp dword ptr [0x70e6578], -1
  { uint32_t a=R32((uint32_t)(0x70e6578u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6017a0: jne 0x601818
  if ((fa!=fb)) goto L_00601818;
  // 0x6017a2: mov edx, dword ptr [0x70e657c]
  edx=(uint32_t)(R32((uint32_t)(0x70e657cu)));
  // 0x6017a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6017a9: call 0x662832
  esp-=4; W32(esp,0x6017aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6017ae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6017b1: mov dword ptr [0x70e657c], ebp
  W32((uint32_t)(0x70e657cu),ebp);
  // 0x6017b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6017b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6017b9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x6017be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6017bf: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6017c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006017c3:;
  // 0x6017c3: mov eax, dword ptr [0x70e6578]
  eax=(uint32_t)(R32((uint32_t)(0x70e6578u)));
  // 0x6017c8: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6017cb: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6017cd: je 0x6017dc
  if ((fa==fb)) goto L_006017dc;
  // 0x6017cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6017d0: call dword ptr [0x68a1dc]
  esp-=4; W32(esp,0x6017d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FindClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6017d6: mov dword ptr [0x70e6578], esi
  W32((uint32_t)(0x70e6578u),esi);
L_006017dc:;
  // 0x6017dc: mov eax, dword ptr [0x70e657c]
  eax=(uint32_t)(R32((uint32_t)(0x70e657cu)));
  // 0x6017e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6017e2: call 0x662832
  esp-=4; W32(esp,0x6017e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6017e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6017e8: call 0x66573b
  esp-=4; W32(esp,0x6017edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6017ed: mov dword ptr [0x70e657c], eax
  W32((uint32_t)(0x70e657cu),eax);
  // 0x6017f2: mov eax, dword ptr [0x70e6578]
  eax=(uint32_t)(R32((uint32_t)(0x70e6578u)));
  // 0x6017f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6017fa: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6017fc: jne 0x601818
  if ((fa!=fb)) goto L_00601818;
  // 0x6017fe: push 0x70e6438
  { uint32_t v=0x70e6438u; esp-=4; W32(esp,v); }
  // 0x601803: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601804: call dword ptr [0x68a1e4]
  esp-=4; W32(esp,0x60180au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FindFirstFileA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60180a: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60180d: mov dword ptr [0x70e6578], eax
  W32((uint32_t)(0x70e6578u),eax);
  // 0x601812: je 0x60192c
  if ((fa==fb)) goto L_0060192c;
L_00601818:;
  // 0x601818: cmp dword ptr [esp + 0x3c], ebp
  { uint32_t a=R32((uint32_t)(esp+0x3cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60181c: jle 0x601926
  if (((int32_t)fa<=(int32_t)fb)) goto L_00601926;
  // 0x601822: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x601826: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601827: mov bl, byte ptr [0x70e6465]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e6465u)))&0xffu);
  // 0x60182d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00601830:;
  // 0x601830: cmp byte ptr [0x70e6464], 0x2e
  { uint32_t a=R8((uint32_t)(0x70e6464u)), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601837: jne 0x601853
  if ((fa!=fb)) goto L_00601853;
  // 0x601839: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60183b: je 0x6018f2
  if ((fr==0)) goto L_006018f2;
  // 0x601841: cmp bl, 0x2e
  { uint32_t a=(ebx&0xffu), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601844: jne 0x601853
  if ((fa!=fb)) goto L_00601853;
  // 0x601846: mov al, byte ptr [0x70e6466]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e6466u)))&0xffu);
  // 0x60184b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60184d: je 0x6018f2
  if ((fr==0)) goto L_006018f2;
L_00601853:;
  // 0x601853: mov eax, 0x70e6464
  eax=(uint32_t)(0x70e6464u);
  // 0x601858: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x60185b: jmp 0x601860
  goto L_00601860;
L_00601860:;
  // 0x601860: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x601862: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601863: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601865: jne 0x601860
  if ((fr!=0)) goto L_00601860;
  // 0x601867: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601869: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60186c: je 0x6018f2
  if ((fa==fb)) goto L_006018f2;
  // 0x601872: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601873: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601876: jae 0x6018f2
  if ((fa>=fb)) goto L_006018f2;
  // 0x601878: mov ecx, 0x70e643c
  ecx=(uint32_t)(0x70e643cu);
  // 0x60187d: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x60187f: call 0x601300
  esp-=4; W32(esp,0x601884u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601884: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x601887: mov ecx, 0x70e644c
  ecx=(uint32_t)(0x70e644cu);
  // 0x60188c: call 0x601300
  esp-=4; W32(esp,0x601891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601891: mov ecx, dword ptr [0x70e6458]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6458u)));
  // 0x601897: mov dword ptr [edi + 0x10], ecx
  W32((uint32_t)(edi+0x10u),ecx);
  // 0x60189a: mov word ptr [edi + 0x14], 0x83
  W16((uint32_t)(edi+0x14u),0x83u);
  // 0x6018a0: test byte ptr [0x70e6438], 0x10
  { uint32_t r=R8((uint32_t)(0x70e6438u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6018a7: je 0x6018af
  if ((fr==0)) goto L_006018af;
  // 0x6018a9: mov word ptr [edi + 0x14], 0xa3
  W16((uint32_t)(edi+0x14u),0xa3u);
L_006018af:;
  // 0x6018af: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6018b1: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x6018b4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6018b6: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
  // 0x6018b9: je 0x6018cb
  if ((fa==fb)) goto L_006018cb;
  // 0x6018bb: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x6018bd: push 0x70e6464
  { uint32_t v=0x70e6464u; esp-=4; W32(esp,v); }
  // 0x6018c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6018c3: call 0x6644d0
  esp-=4; W32(esp,0x6018c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6018c8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006018cb:;
  // 0x6018cb: mov word ptr [edi + 0x16], si
  W16((uint32_t)(edi+0x16u),(esi&0xffffu));
  // 0x6018cf: mov dword ptr [edi + 0x18], esi
  W32((uint32_t)(edi+0x18u),esi);
  // 0x6018d2: mov edx, dword ptr [0x70e6578]
  edx=(uint32_t)(R32((uint32_t)(0x70e6578u)));
  // 0x6018d8: push 0x70e6438
  { uint32_t v=0x70e6438u; esp-=4; W32(esp,v); }
  // 0x6018dd: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6018e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6018e1: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6018e2: call dword ptr [0x68a1e0]
  esp-=4; W32(esp,0x6018e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FindNextFileA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6018e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6018ea: je 0x60190f
  if ((fr==0)) goto L_0060190f;
  // 0x6018ec: mov bl, byte ptr [0x70e6465]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x70e6465u)))&0xffu);
L_006018f2:;
  // 0x6018f2: cmp ebp, dword ptr [esp + 0x40]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6018f6: jl 0x601830
  if (((int32_t)fa<(int32_t)fb)) goto L_00601830;
  // 0x6018fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6018fd: mov dword ptr [0x70e6434], ebp
  W32((uint32_t)(0x70e6434u),ebp);
  // 0x601903: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x601904: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601905: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x60190a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60190b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60190e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060190f:;
  // 0x60190f: mov eax, dword ptr [0x70e6578]
  eax=(uint32_t)(R32((uint32_t)(0x70e6578u)));
  // 0x601914: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601915: call dword ptr [0x68a1dc]
  esp-=4; W32(esp,0x60191bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FindClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60191b: mov dword ptr [0x70e6578], 0xffffffff
  W32((uint32_t)(0x70e6578u),0xffffffffu);
  // 0x601925: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00601926:;
  // 0x601926: mov dword ptr [0x70e6434], ebp
  W32((uint32_t)(0x70e6434u),ebp);
L_0060192c:;
  // 0x60192c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x60192d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60192e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601933: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601934: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601937: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601940: mov eax, dword ptr [0x70e6580]
  eax=(uint32_t)(R32((uint32_t)(0x70e6580u)));
  // 0x601945: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601947: je 0x601963
  if ((fr==0)) goto L_00601963;
  // 0x601949: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60194a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00601950:;
  // 0x601950: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x601953: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601954: call 0x662832
  esp-=4; W32(esp,0x601959u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601959: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60195c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60195e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x601960: jne 0x601950
  if ((fr!=0)) goto L_00601950;
  // 0x601962: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00601963:;
  // 0x601963: mov dword ptr [0x70e6580], 0
  W32((uint32_t)(0x70e6580u),0x0u);
  // 0x60196d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601970: call 0x600b30
  esp-=4; W32(esp,0x601975u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601975: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x601977: call 0x662f9b
  esp-=4; W32(esp,0x60197cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60197c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x60197e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601981: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601983: je 0x601a30
  if ((fr==0)) goto L_00601a30;
  // 0x601989: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x60198d: add eax, 0xffffff00
  { uint32_t a=eax, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601992: shl eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x601995: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x601996: and edx, 0x1ff
  { uint32_t r=edx&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x60199c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60199e: sar eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6019a1: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6019a6: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6019a8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6019ac: add eax, 0xffffff00
  { uint32_t a=eax, b=0xffffff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6019b1: shl eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6019b4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6019b5: and edx, 0x1ff
  { uint32_t r=edx&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6019bb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6019bd: sar eax, 9
  { uint32_t n=0x9u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6019c0: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6019c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6019c6: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6019ca: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x6019cd: add esi, 0xffffff20
  { uint32_t a=esi, b=0xffffff20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6019d3: shl esi, 9
  { uint32_t n=0x9u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6019d6: mov eax, 0x92492493
  eax=(uint32_t)(0x92492493u);
  // 0x6019db: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x6019dd: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6019df: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6019e3: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6019e6: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6019e8: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6019eb: lea edx, [edx + eax + 0xe0]
  edx=(uint32_t)((uint32_t)(edx+eax+0xe0u));
  // 0x6019f2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x6019f5: add esi, 0xffffff20
  { uint32_t a=esi, b=0xffffff20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6019fb: shl esi, 9
  { uint32_t n=0x9u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6019fe: mov eax, 0x92492493
  eax=(uint32_t)(0x92492493u);
  // 0x601a03: imul esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x601a05: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x601a07: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x601a0a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x601a0c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x601a0f: lea edx, [edx + eax + 0xe0]
  edx=(uint32_t)((uint32_t)(edx+eax+0xe0u));
  // 0x601a16: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x601a1a: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x601a1d: mov dword ptr [ecx + 0x10], eax
  W32((uint32_t)(ecx+0x10u),eax);
  // 0x601a20: mov edx, dword ptr [0x70e6580]
  edx=(uint32_t)(R32((uint32_t)(0x70e6580u)));
  // 0x601a26: mov dword ptr [ecx + 0x14], edx
  W32((uint32_t)(ecx+0x14u),edx);
  // 0x601a29: mov dword ptr [0x70e6580], ecx
  W32((uint32_t)(0x70e6580u),ecx);
  // 0x601a2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00601a30:;
  // 0x601a30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601a40: call 0x600b40
  esp-=4; W32(esp,0x601a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601a45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601a47: jne 0x601a4a
  if ((fr!=0)) goto L_00601a4a;
  // 0x601a49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601a4a:;
  // 0x601a4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601a4b: call 0x600b60
  esp-=4; W32(esp,0x601a50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601a50: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x601a52: call 0x600b70
  esp-=4; W32(esp,0x601a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601a57: mov ecx, dword ptr [0x70e6580]
  ecx=(uint32_t)(R32((uint32_t)(0x70e6580u)));
  // 0x601a5d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601a5f: je 0x601a7b
  if ((fr==0)) goto L_00601a7b;
L_00601a61:;
  // 0x601a61: cmp dword ptr [ecx], esi
  { uint32_t a=R32((uint32_t)(ecx)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601a63: jg 0x601a74
  if (((int32_t)fa>(int32_t)fb)) goto L_00601a74;
  // 0x601a65: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601a68: jge 0x601a74
  if (((int32_t)fa>=(int32_t)fb)) goto L_00601a74;
  // 0x601a6a: cmp dword ptr [ecx + 4], eax
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601a6d: jg 0x601a74
  if (((int32_t)fa>(int32_t)fb)) goto L_00601a74;
  // 0x601a6f: cmp eax, dword ptr [ecx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601a72: jle 0x601a7f
  if (((int32_t)fa<=(int32_t)fb)) goto L_00601a7f;
L_00601a74:;
  // 0x601a74: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x601a77: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601a79: jne 0x601a61
  if ((fr!=0)) goto L_00601a61;
L_00601a7b:;
  // 0x601a7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601a7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601a7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601a7f:;
  // 0x601a7f: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x601a82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601a83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601aa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601aa0: call 0x44b3d0
  esp-=4; W32(esp,0x601aa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044b3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601aa5: call 0x5fa680
  esp-=4; W32(esp,0x601aaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601aaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601aac: jne 0x601ab7
  if ((fr!=0)) goto L_00601ab7;
  // 0x601aae: call 0x5fa6b0
  esp-=4; W32(esp,0x601ab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ab3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601ab5: je 0x601afe
  if ((fr==0)) goto L_00601afe;
L_00601ab7:;
  // 0x601ab7: call 0x5fe510
  esp-=4; W32(esp,0x601abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601abc: push 0x3600
  { uint32_t v=0x3600u; esp-=4; W32(esp,v); }
  // 0x601ac1: call 0x445a60
  esp-=4; W32(esp,0x601ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ac6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601ac7: call 0x5fa230
  esp-=4; W32(esp,0x601accu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601acc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601acd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601acf: call 0x5f4780
  esp-=4; W32(esp,0x601ad4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ad4: call 0x5fce20
  esp-=4; W32(esp,0x601ad9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fce20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601ada: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601adc: call 0x5f4780
  esp-=4; W32(esp,0x601ae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ae1: call 0x5fc710
  esp-=4; W32(esp,0x601ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ae6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601ae7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601ae9: call 0x5f4780
  esp-=4; W32(esp,0x601aeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601aee: call 0x5fa240
  esp-=4; W32(esp,0x601af3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601af3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601af4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601af6: call 0x5f4780
  esp-=4; W32(esp,0x601afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601afb: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00601afe:;
  // 0x601afe: jmp 0x5fa670
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa670(c); return;
}

void F_00601b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601b30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601b32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601b60: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x601b65: call 0x663d50
  esp-=4; W32(esp,0x601b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601b6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601b6b: mov edi, dword ptr [esp + 0x1008]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1008u)));
  // 0x601b72: cmp edi, 0x1000
  { uint32_t a=edi, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601b78: ja 0x601b9a
  if ((fa>fb)) goto L_00601b9a;
  // 0x601b7a: mov eax, dword ptr [esp + 0x1010]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1010u)));
  // 0x601b81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601b82: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x601b86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x601b87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601b88: call dword ptr [esp + 0x1018]
  { uint32_t t=R32((uint32_t)(esp+0x1018u)); esp-=4; W32(esp,0x601b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601b8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601b92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601b93: add esp, 0x1000
  { uint32_t a=esp, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601b99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601b9a:;
  // 0x601b9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601b9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601b9c: call 0x662f9b
  esp-=4; W32(esp,0x601ba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601ba1: mov edx, dword ptr [esp + 0x1018]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1018u)));
  // 0x601ba8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x601ba9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x601bab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601bac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601bad: call dword ptr [esp + 0x1020]
  { uint32_t t=R32((uint32_t)(esp+0x1020u)); esp-=4; W32(esp,0x601bb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601bb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601bb5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x601bb7: call 0x662832
  esp-=4; W32(esp,0x601bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601bbc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601bbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601bc0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x601bc2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601bc3: add esp, 0x1000
  { uint32_t a=esp, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601bc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601c10: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601c12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601c20: mov eax, dword ptr [0x70e6608]
  eax=(uint32_t)(R32((uint32_t)(0x70e6608u)));
  // 0x601c25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601c27: jne 0x601c3a
  if ((fr!=0)) goto L_00601c3a;
  // 0x601c29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x601c2b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x601c2d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x601c2f: call dword ptr [0x68a0ac]
  esp-=4; W32(esp,0x601c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateMutexA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601c35: mov dword ptr [0x70e6608], eax
  W32((uint32_t)(0x70e6608u),eax);
L_00601c3a:;
  // 0x601c3a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x601c3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601c40: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601c42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601c50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601c50: test byte ptr [esp + 8], 3
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601c55: je 0x601c5d
  if ((fr==0)) goto L_00601c5d;
  // 0x601c57: mov eax, 0xffffffff
  eax=(uint32_t)(0xffffffffu);
  // 0x601c5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601c5d:;
  // 0x601c5d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601c61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601c62: call 0x6068f0
  esp-=4; W32(esp,0x601c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601c67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601c6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601c6c: jne 0x601c72
  if ((fr!=0)) goto L_00601c72;
  // 0x601c6e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601c71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601c72:;
  // 0x601c72: movsx eax, byte ptr [eax + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x4u)));
  // 0x601c76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601c80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601c84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601c85: call 0x6068b0
  esp-=4; W32(esp,0x601c8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601c8a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601c8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601c8f: je 0x601c99
  if ((fr==0)) goto L_00601c99;
  // 0x601c91: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x601c93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601c95: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x601c97: call dword ptr [edx]
  { uint32_t t=R32((uint32_t)(edx)); esp-=4; W32(esp,0x601c99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00601c99:;
  // 0x601c99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601c9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601ca0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601ca1: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601ca5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601ca7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601ca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601ca9: je 0x601ce5
  if ((fr==0)) goto L_00601ce5;
  // 0x601cab: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x601caf: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601cb1: jle 0x601ce5
  if (((fr==0||((fr>>31)&1u)))) goto L_00601ce5;
  // 0x601cb3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x601cb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601cb8: call 0x6068b0
  esp-=4; W32(esp,0x601cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601cbd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x601cbf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601cc2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601cc4: je 0x601ce5
  if ((fr==0)) goto L_00601ce5;
  // 0x601cc6: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x601cc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601cca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x601ccb: push 0x6996fc
  { uint32_t v=0x6996fcu; esp-=4; W32(esp,v); }
  // 0x601cd0: call 0x41b6a0
  esp-=4; W32(esp,0x601cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601cd5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x601cd7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601cda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601cdb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x601cdc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x601cde: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x601ce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601ce1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601ce2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601ce3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x601ce4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601ce5:;
  // 0x601ce5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601ce6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601ce7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601ce9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x601cea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601d00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601d04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601d05: call 0x6068b0
  esp-=4; W32(esp,0x601d0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601d0a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601d0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601d0f: jne 0x601d12
  if ((fr!=0)) goto L_00601d12;
  // 0x601d11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601d12:;
  // 0x601d12: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601d16: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x601d18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x601d19: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x601d1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x601d1e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x601d20: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x601d23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601d23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601d30: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601d34: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601d36: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601d38: je 0x601d58
  if ((fr==0)) goto L_00601d58;
  // 0x601d3a: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x601d3c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601d3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601d3f: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x601d44: je 0x601d57
  if ((fr==0)) goto L_00601d57;
L_00601d46:;
  // 0x601d46: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x601d49: imul ecx, esi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x601d4c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601d4e: mov cl, byte ptr [edx + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x1u)))&0xffu);
  // 0x601d51: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x601d52: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x601d53: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601d55: jne 0x601d46
  if ((fr!=0)) goto L_00601d46;
L_00601d57:;
  // 0x601d57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00601d58:;
  // 0x601d58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601d60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601d64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601d65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601d66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601d67: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x601d69: call 0x66573b
  esp-=4; W32(esp,0x601d6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601d6e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x601d70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601d73: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x601d75: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601d77: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x601d79: je 0x601d97
  if ((fr==0)) goto L_00601d97;
  // 0x601d7b: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x601d7d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601d7f: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x601d84: je 0x601d97
  if ((fr==0)) goto L_00601d97;
L_00601d86:;
  // 0x601d86: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x601d89: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x601d8c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x601d8e: mov al, byte ptr [ecx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x601d91: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601d92: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x601d93: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601d95: jne 0x601d86
  if ((fr!=0)) goto L_00601d86;
L_00601d97:;
  // 0x601d97: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x601d9a: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x601da1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x601da3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601da4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601da5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601e50: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x601e54: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x601e57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601e58: sub eax, dword ptr [edx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601e5b: jne 0x601e9c
  if ((fa!=fb)) goto L_00601e9c;
  // 0x601e5d: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x601e5f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x601e61: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00601e62:;
  // 0x601e62: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x601e64: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x601e66: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x601e68: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601e6a: jne 0x601e96
  if ((fa!=fb)) goto L_00601e96;
  // 0x601e6c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601e6e: je 0x601e86
  if ((fr==0)) goto L_00601e86;
  // 0x601e70: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x601e73: mov bl, byte ptr [esi + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x601e76: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x601e78: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x601e7a: jne 0x601e96
  if ((fa!=fb)) goto L_00601e96;
  // 0x601e7c: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601e7f: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x601e82: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x601e84: jne 0x601e62
  if ((fr!=0)) goto L_00601e62;
L_00601e86:;
  // 0x601e86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x601e88: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601e8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601e8c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x601e8d: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x601e90: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x601e92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601e93: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601e96:;
  // 0x601e96: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601e98: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x601e9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00601e9c:;
  // 0x601e9c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x601e9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601ea0: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x601ea3: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x601ea5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601ea6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00601ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x601ef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x601ef1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x601ef2: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x601ef4: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x601ef6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x601ef7: call 0x6068f0
  esp-=4; W32(esp,0x601efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006068f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x601efc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x601efe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x601f01: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x601f03: jne 0x601f0b
  if ((fr!=0)) goto L_00601f0b;
  // 0x601f05: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x601f08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601f09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601f0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00601f0b:;
  // 0x601f0b: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x601f0d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x601f0f: call dword ptr [edx + 0x10]
  { uint32_t t=R32((uint32_t)(edx+0x10u)); esp-=4; W32(esp,0x601f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601f12: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x601f15: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x601f17: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x601f19: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x601f1b: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x601f1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x601f1d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x601f1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x601f1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602000: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602003: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602020: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x602024: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x602026: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602027: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602028: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60202b: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x60202d: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x602030: mov bl, byte ptr [esi + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x602033: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602035: jne 0x60203a
  if ((fr!=0)) goto L_0060203a;
  // 0x602037: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_0060203a:;
  // 0x60203a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x60203d: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x602040: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602043: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602046: jne 0x602056
  if ((fa!=fb)) goto L_00602056;
  // 0x602048: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x60204b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60204c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x60204f: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602052: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602053: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602056:;
  // 0x602056: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602059: cmp edx, dword ptr [ecx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60205c: jne 0x60206c
  if ((fa!=fb)) goto L_0060206c;
  // 0x60205e: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x602061: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602062: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x602065: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602068: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602069: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060206c:;
  // 0x60206c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x60206e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60206f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x602072: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602075: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602076: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006020d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6020d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6020d4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6020d7: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x6020da: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6020dc: jne 0x6020ec
  if ((fr!=0)) goto L_006020ec;
  // 0x6020de: mov edi, edi
  edi=(uint32_t)(edi);
L_006020e0:;
  // 0x6020e0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6020e2: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6020e5: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x6020e8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6020ea: je 0x6020e0
  if ((fr==0)) goto L_006020e0;
L_006020ec:;
  // 0x6020ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006020f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6020f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6020f4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6020f6: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x6020f9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6020fb: jne 0x60210b
  if ((fr!=0)) goto L_0060210b;
  // 0x6020fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00602100:;
  // 0x602100: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x602102: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602104: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x602107: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602109: je 0x602100
  if ((fr==0)) goto L_00602100;
L_0060210b:;
  // 0x60210b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602130: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x602134: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x602138: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602139: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60213d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x60213e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602140: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602144: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x602145: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x602148: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60214a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x60214c: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x60214f: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x602152: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x602158: je 0x60217a
  if ((fa==fb)) goto L_0060217a;
  // 0x60215a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x60215c: call 0x662832
  esp-=4; W32(esp,0x602161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602161: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x602163: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602164: call 0x66573b
  esp-=4; W32(esp,0x602169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602169: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60216b: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x60216e: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x602171: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x602174: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602177: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
L_0060217a:;
  // 0x60217a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x60217c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60217d: call 0x66573b
  esp-=4; W32(esp,0x602182u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066573b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602182: mov cl, byte ptr [esp + 0x24]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x24u)))&0xffu);
  // 0x602186: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602189: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x60218b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x60218c: mov byte ptr [esi + 0x18], cl
  W8((uint32_t)(esi+0x18u),(ecx&0xffu));
  // 0x60218f: mov byte ptr [esi + 0x19], 0
  W8((uint32_t)(esi+0x19u),0x0u);
  // 0x602193: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602195: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602196: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602197: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602220: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x602223: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602224: call 0x662832
  esp-=4; W32(esp,0x602229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602229: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x60222a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006022a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6022a0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6022a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6022a4: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6022a7: mov cl, byte ptr [edi + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x6022aa: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6022ac: jne 0x602308
  if ((fr!=0)) goto L_00602308;
  // 0x6022ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6022af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6022b0: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6022b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_006022b5:;
  // 0x6022b5: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x6022b8: sub ecx, dword ptr [ebp + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6022bb: jne 0x6022ec
  if ((fa!=fb)) goto L_006022ec;
  // 0x6022bd: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6022c0: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
L_006022c3:;
  // 0x6022c3: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6022c5: mov dl, bl
  edx=(edx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x6022c7: cmp bl, byte ptr [esi]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6022c9: jne 0x6022e7
  if ((fa!=fb)) goto L_006022e7;
  // 0x6022cb: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6022cd: je 0x6022e3
  if ((fr==0)) goto L_006022e3;
  // 0x6022cf: mov bl, byte ptr [ecx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1u)))&0xffu);
  // 0x6022d2: mov dl, bl
  edx=(edx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x6022d4: cmp bl, byte ptr [esi + 1]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(esi+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6022d7: jne 0x6022e7
  if ((fa!=fb)) goto L_006022e7;
  // 0x6022d9: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6022dc: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6022df: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6022e1: jne 0x6022c3
  if ((fr!=0)) goto L_006022c3;
L_006022e3:;
  // 0x6022e3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6022e5: jmp 0x6022ec
  goto L_006022ec;
L_006022e7:;
  // 0x6022e7: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6022e9: sbb ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_006022ec:;
  // 0x6022ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6022ee: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x6022f1: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6022f3: je 0x6022fa
  if ((fr==0)) goto L_006022fa;
  // 0x6022f5: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x6022f8: jmp 0x6022fe
  goto L_006022fe;
L_006022fa:;
  // 0x6022fa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6022fc: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
L_006022fe:;
  // 0x6022fe: mov cl, byte ptr [edi + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x602301: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602303: je 0x6022b5
  if ((fr==0)) goto L_006022b5;
  // 0x602305: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602306: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602307: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00602308:;
  // 0x602308: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602309: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602310: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x602314: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x602317: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602318: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602319: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60231b: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x60231e: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602320: mov bl, byte ptr [esi + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x602323: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602325: jne 0x60232a
  if ((fr!=0)) goto L_0060232a;
  // 0x602327: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_0060232a:;
  // 0x60232a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x60232d: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x602330: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602333: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602336: jne 0x602345
  if ((fa!=fb)) goto L_00602345;
  // 0x602338: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x60233b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60233c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x60233e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602341: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602342: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602345:;
  // 0x602345: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602348: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60234a: jne 0x602358
  if ((fa!=fb)) goto L_00602358;
  // 0x60234c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x60234e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60234f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x602351: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602354: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602355: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602358:;
  // 0x602358: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x60235b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60235c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x60235e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x602361: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602362: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602380: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x602382: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602385: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602387: je 0x60238f
  if ((fr==0)) goto L_0060238f;
  // 0x602389: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60238c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x60238e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060238f:;
  // 0x60238f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602391: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602392: mov bl, byte ptr [edx + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x602395: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602397: jne 0x6023b3
  if ((fr!=0)) goto L_006023b3;
  // 0x602399: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x60239c: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x60239f: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023a1: jne 0x6023af
  if ((fr!=0)) goto L_006023af;
L_006023a3:;
  // 0x6023a3: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6023a5: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6023a8: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023ab: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023ad: je 0x6023a3
  if ((fr==0)) goto L_006023a3;
L_006023af:;
  // 0x6023af: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x6023b1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6023b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006023b3:;
  // 0x6023b3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6023b6: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023b9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023bb: jne 0x6023db
  if ((fr!=0)) goto L_006023db;
  // 0x6023bd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_006023c0:;
  // 0x6023c0: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6023c2: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6023c4: jne 0x6023d2
  if ((fa!=fb)) goto L_006023d2;
  // 0x6023c6: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6023c8: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6023cb: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023ce: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023d0: je 0x6023c0
  if ((fr==0)) goto L_006023c0;
L_006023d2:;
  // 0x6023d2: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023d5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023d7: jne 0x6023db
  if ((fr!=0)) goto L_006023db;
  // 0x6023d9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_006023db:;
  // 0x6023db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6023dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006023e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6023e0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6023e2: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023e5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023e7: jne 0x602436
  if ((fr!=0)) goto L_00602436;
  // 0x6023e9: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6023ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6023ed: mov bl, byte ptr [edx + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x6023f0: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023f2: jne 0x60240f
  if ((fr!=0)) goto L_0060240f;
  // 0x6023f4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6023f6: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x6023f9: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6023fb: jne 0x60240b
  if ((fr!=0)) goto L_0060240b;
  // 0x6023fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00602400:;
  // 0x602400: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x602402: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x602404: mov bl, byte ptr [eax + 0x19]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602407: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602409: je 0x602400
  if ((fr==0)) goto L_00602400;
L_0060240b:;
  // 0x60240b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x60240d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60240e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0060240f:;
  // 0x60240f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602412: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602415: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602417: jne 0x602433
  if ((fr!=0)) goto L_00602433;
  // 0x602419: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00602420:;
  // 0x602420: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x602422: cmp edx, dword ptr [eax + 8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602425: jne 0x602433
  if ((fa!=fb)) goto L_00602433;
  // 0x602427: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x602429: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x60242c: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x60242f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602431: je 0x602420
  if ((fr==0)) goto L_00602420;
L_00602433:;
  // 0x602433: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x602435: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00602436:;
  // 0x602436: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602490: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602491: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602493: call 0x602220
  esp-=4; W32(esp,0x602498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602498: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60249d: je 0x6024a8
  if ((fr==0)) goto L_006024a8;
  // 0x60249f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6024a0: call 0x66205d
  esp-=4; W32(esp,0x6024a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6024a5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006024a8:;
  // 0x6024a8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6024aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6024ab: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602501: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602503: call 0x6023e0
  esp-=4; W32(esp,0x602508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602508: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60250a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60250b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602511: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602513: call 0x602380
  esp-=4; W32(esp,0x602518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602518: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x60251a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60251b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602520: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602521: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x602523: call 0x662062
  esp-=4; W32(esp,0x602528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602528: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x60252a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60252d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60252f: je 0x602551
  if ((fr==0)) goto L_00602551;
  // 0x602531: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x602535: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x602539: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60253d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60253e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602542: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x602543: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602547: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602548: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602549: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60254a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x60254c: call 0x602130
  esp-=4; W32(esp,0x602551u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00602551:;
  // 0x602551: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602553: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602554: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602560: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x602562: call 0x662062
  esp-=4; W32(esp,0x602567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602567: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x60256a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x60256c: je 0x602574
  if ((fr==0)) goto L_00602574;
  // 0x60256e: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_00602574:;
  // 0x602574: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x602577: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x602579: je 0x602581
  if ((fr==0)) goto L_00602581;
  // 0x60257b: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00602581:;
  // 0x602581: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x602584: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x602586: je 0x60258e
  if ((fr==0)) goto L_0060258e;
  // 0x602588: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_0060258e:;
  // 0x60258e: mov byte ptr [eax + 0x18], 1
  W8((uint32_t)(eax+0x18u),0x1u);
  // 0x602592: mov byte ptr [eax + 0x19], 0
  W8((uint32_t)(eax+0x19u),0x0u);
  // 0x602596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602641: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602643: call 0x602560
  esp-=4; W32(esp,0x602648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602648: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x60264b: mov byte ptr [eax + 0x19], 1
  W8((uint32_t)(eax+0x19u),0x1u);
  // 0x60264f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602652: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x602655: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602658: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x60265a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60265d: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x602660: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x602667: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602668: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006026d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6026d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6026d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6026d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6026d3: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6026d7: mov al, byte ptr [edi + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x6026da: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6026dc: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x6026de: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x6026e0: jne 0x602708
  if ((fr!=0)) goto L_00602708;
L_006026e2:;
  // 0x6026e2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6026e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6026e6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6026e8: call 0x6026d0
  esp-=4; W32(esp,0x6026edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006026d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6026ed: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6026ef: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6026f1: call 0x602220
  esp-=4; W32(esp,0x6026f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6026f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6026f7: call 0x66205d
  esp-=4; W32(esp,0x6026fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6026fc: mov al, byte ptr [esi + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x6026ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602702: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602704: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x602706: je 0x6026e2
  if ((fr==0)) goto L_006026e2;
L_00602708:;
  // 0x602708: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602709: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60270a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x60270b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602710: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602711: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602713: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602716: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602719: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x60271a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x60271c: call 0x6026d0
  esp-=4; W32(esp,0x602721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006026d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602721: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602724: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x602727: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60272a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x602731: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x602733: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602736: mov dword ptr [esi + 8], esi
  W32((uint32_t)(esi+0x8u),esi);
  // 0x602739: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x60273a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602740: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x602742: push 0x6892d8
  { uint32_t v=0x6892d8u; esp-=4; W32(esp,v); }
  // 0x602747: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x60274d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60274e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x602755: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602758: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602759: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x60275a: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x60275e: mov al, byte ptr [edi + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x602761: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602763: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x602767: je 0x6027c5
  if ((fr==0)) goto L_006027c5;
  // 0x602769: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x60276b: mov eax, 0x68e9bc
  eax=(uint32_t)(0x68e9bcu);
  // 0x602770: mov dword ptr [esp + 0x28], 0xf
  W32((uint32_t)(esp+0x28u),0xfu);
  // 0x602778: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x60277c: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x602781: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00602784:;
  // 0x602784: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x602786: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x602787: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602789: jne 0x602784
  if ((fr!=0)) goto L_00602784;
  // 0x60278b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x60278d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x60278e: push 0x68e9bc
  { uint32_t v=0x68e9bcu; esp-=4; W32(esp,v); }
  // 0x602793: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x602797: call 0x401a70
  esp-=4; W32(esp,0x60279cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60279c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x6027a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6027a1: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6027a5: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x6027a9: call 0x401b70
  esp-=4; W32(esp,0x6027aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6027ae: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x6027b3: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6027b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6027b8: mov dword ptr [esp + 0x34], 0x6aa270
  W32((uint32_t)(esp+0x34u),0x6aa270u);
  // 0x6027c0: call 0x662070
  esp-=4; W32(esp,0x6027c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006027c5:;
  // 0x6027c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6027c6: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x6027c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6027c9: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x6027cd: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x6027d1: call 0x6023e0
  esp-=4; W32(esp,0x6027d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6027d6: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6027d8: mov al, byte ptr [ebp + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x19u)))&0xffu);
  // 0x6027db: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6027dd: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x6027e0: jne 0x6027f4
  if ((fr!=0)) goto L_006027f4;
  // 0x6027e2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6027e4: mov cl, byte ptr [edx + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x6027e7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6027e9: jne 0x6027f6
  if ((fr!=0)) goto L_006027f6;
  // 0x6027eb: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x6027ef: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6027f1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006027f4:;
  // 0x6027f4: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
L_006027f6:;
  // 0x6027f6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6027f8: jne 0x602868
  if ((fa!=fb)) goto L_00602868;
  // 0x6027fa: mov al, byte ptr [ebp + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x19u)))&0xffu);
  // 0x6027fd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6027ff: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x602802: jne 0x602807
  if ((fr!=0)) goto L_00602807;
  // 0x602804: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_00602807:;
  // 0x602807: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x60280b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x60280e: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602811: jne 0x602818
  if ((fa!=fb)) goto L_00602818;
  // 0x602813: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x602816: jmp 0x602823
  goto L_00602823;
L_00602818:;
  // 0x602818: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60281a: jne 0x602820
  if ((fa!=fb)) goto L_00602820;
  // 0x60281c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x60281e: jmp 0x602823
  goto L_00602823;
L_00602820:;
  // 0x602820: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
L_00602823:;
  // 0x602823: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602826: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602828: jne 0x602844
  if ((fa!=fb)) goto L_00602844;
  // 0x60282a: mov al, byte ptr [ebp + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x19u)))&0xffu);
  // 0x60282d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60282f: je 0x602835
  if ((fr==0)) goto L_00602835;
  // 0x602831: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602833: jmp 0x602842
  goto L_00602842;
L_00602835:;
  // 0x602835: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602836: call 0x6020f0
  esp-=4; W32(esp,0x60283bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006020f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60283b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x60283f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00602842:;
  // 0x602842: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_00602844:;
  // 0x602844: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602847: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60284a: jne 0x6028c5
  if ((fa!=fb)) goto L_006028c5;
  // 0x60284c: mov al, byte ptr [ebp + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x19u)))&0xffu);
  // 0x60284f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602851: je 0x60285a
  if ((fr==0)) goto L_0060285a;
  // 0x602853: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602855: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x602858: jmp 0x6028c5
  goto L_006028c5;
L_0060285a:;
  // 0x60285a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x60285b: call 0x6020d0
  esp-=4; W32(esp,0x602860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006020d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602860: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602863: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x602866: jmp 0x6028c5
  goto L_006028c5;
L_00602868:;
  // 0x602868: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x60286a: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x60286d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x60286f: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x602871: cmp edi, dword ptr [ebx + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602874: jne 0x60287a
  if ((fa!=fb)) goto L_0060287a;
  // 0x602876: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x602878: jmp 0x602894
  goto L_00602894;
L_0060287a:;
  // 0x60287a: mov cl, byte ptr [ebp + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x19u)))&0xffu);
  // 0x60287d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x60287f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602882: jne 0x602887
  if ((fr!=0)) goto L_00602887;
  // 0x602884: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_00602887:;
  // 0x602887: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x602889: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x60288c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x60288e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x602891: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
L_00602894:;
  // 0x602894: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602898: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x60289b: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60289e: jne 0x6028a5
  if ((fa!=fb)) goto L_006028a5;
  // 0x6028a0: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x6028a3: jmp 0x6028b3
  goto L_006028b3;
L_006028a5:;
  // 0x6028a5: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6028a8: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6028aa: jne 0x6028b0
  if ((fa!=fb)) goto L_006028b0;
  // 0x6028ac: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x6028ae: jmp 0x6028b3
  goto L_006028b3;
L_006028b0:;
  // 0x6028b0: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
L_006028b3:;
  // 0x6028b3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6028b6: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x6028b9: mov dl, byte ptr [ebx + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x18u)))&0xffu);
  // 0x6028bc: mov al, byte ptr [edi + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x18u)))&0xffu);
  // 0x6028bf: mov byte ptr [edi + 0x18], dl
  W8((uint32_t)(edi+0x18u),(edx&0xffu));
  // 0x6028c2: mov byte ptr [ebx + 0x18], al
  W8((uint32_t)(ebx+0x18u),(eax&0xffu));
L_006028c5:;
  // 0x6028c5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6028c9: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x6028cc: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6028d0: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x6028d2: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6028d4: jne 0x6029d7
  if ((fa!=fb)) goto L_006029d7;
  // 0x6028da: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x6028dd: cmp ebp, dword ptr [ecx + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6028e0: je 0x6029d4
  if ((fa==fb)) goto L_006029d4;
L_006028e6:;
  // 0x6028e6: cmp byte ptr [ebp + 0x18], bl
  { uint32_t a=R8((uint32_t)(ebp+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6028e9: jne 0x6029d4
  if ((fa!=fb)) goto L_006029d4;
  // 0x6028ef: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6028f1: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6028f3: jne 0x60295c
  if ((fa!=fb)) goto L_0060295c;
  // 0x6028f5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6028f8: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x6028fb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6028fd: jne 0x602911
  if ((fr!=0)) goto L_00602911;
  // 0x6028ff: mov byte ptr [eax + 0x18], bl
  W8((uint32_t)(eax+0x18u),(ebx&0xffu));
  // 0x602902: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602903: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602905: mov byte ptr [esi + 0x18], 0
  W8((uint32_t)(esi+0x18u),0x0u);
  // 0x602909: call 0x602310
  esp-=4; W32(esp,0x60290eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60290e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_00602911:;
  // 0x602911: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602914: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602916: jne 0x60298e
  if ((fr!=0)) goto L_0060298e;
  // 0x602918: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x60291a: cmp byte ptr [edx + 0x18], bl
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60291d: jne 0x602927
  if ((fa!=fb)) goto L_00602927;
  // 0x60291f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x602922: cmp byte ptr [ecx + 0x18], bl
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602925: je 0x60298a
  if ((fa==fb)) goto L_0060298a;
L_00602927:;
  // 0x602927: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60292a: cmp byte ptr [ecx + 0x18], bl
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x60292d: jne 0x602943
  if ((fa!=fb)) goto L_00602943;
  // 0x60292f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602931: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x602934: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602935: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602937: mov byte ptr [eax + 0x18], 0
  W8((uint32_t)(eax+0x18u),0x0u);
  // 0x60293b: call 0x602020
  esp-=4; W32(esp,0x602940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602940: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_00602943:;
  // 0x602943: mov cl, byte ptr [esi + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x18u)))&0xffu);
  // 0x602946: mov byte ptr [eax + 0x18], cl
  W8((uint32_t)(eax+0x18u),(ecx&0xffu));
  // 0x602949: mov byte ptr [esi + 0x18], bl
  W8((uint32_t)(esi+0x18u),(ebx&0xffu));
  // 0x60294c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60294f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602950: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602952: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x602955: call 0x602310
  esp-=4; W32(esp,0x60295au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x60295a: jmp 0x6029d4
  goto L_006029d4;
L_0060295c:;
  // 0x60295c: mov cl, byte ptr [eax + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x18u)))&0xffu);
  // 0x60295f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602961: jne 0x602974
  if ((fr!=0)) goto L_00602974;
  // 0x602963: mov byte ptr [eax + 0x18], bl
  W8((uint32_t)(eax+0x18u),(ebx&0xffu));
  // 0x602966: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602967: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602969: mov byte ptr [esi + 0x18], 0
  W8((uint32_t)(esi+0x18u),0x0u);
  // 0x60296d: call 0x602020
  esp-=4; W32(esp,0x602972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602972: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_00602974:;
  // 0x602974: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602977: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602979: jne 0x60298e
  if ((fr!=0)) goto L_0060298e;
  // 0x60297b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x60297e: cmp byte ptr [edx + 0x18], bl
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602981: jne 0x6029a3
  if ((fa!=fb)) goto L_006029a3;
  // 0x602983: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602985: cmp byte ptr [ecx + 0x18], bl
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602988: jne 0x6029a3
  if ((fa!=fb)) goto L_006029a3;
L_0060298a:;
  // 0x60298a: mov byte ptr [eax + 0x18], 0
  W8((uint32_t)(eax+0x18u),0x0u);
L_0060298e:;
  // 0x60298e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602991: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602994: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x602996: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602998: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x60299b: jne 0x6028e6
  if ((fa!=fb)) goto L_006028e6;
  // 0x6029a1: jmp 0x6029d4
  goto L_006029d4;
L_006029a3:;
  // 0x6029a3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6029a5: cmp byte ptr [ecx + 0x18], bl
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6029a8: jne 0x6029be
  if ((fa!=fb)) goto L_006029be;
  // 0x6029aa: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6029ad: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x6029b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6029b1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6029b3: mov byte ptr [eax + 0x18], 0
  W8((uint32_t)(eax+0x18u),0x0u);
  // 0x6029b7: call 0x602310
  esp-=4; W32(esp,0x6029bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6029bc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_006029be:;
  // 0x6029be: mov cl, byte ptr [esi + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x18u)))&0xffu);
  // 0x6029c1: mov byte ptr [eax + 0x18], cl
  W8((uint32_t)(eax+0x18u),(ecx&0xffu));
  // 0x6029c4: mov byte ptr [esi + 0x18], bl
  W8((uint32_t)(esi+0x18u),(ebx&0xffu));
  // 0x6029c7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6029c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6029ca: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6029cc: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x6029cf: call 0x602020
  esp-=4; W32(esp,0x6029d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006029d4:;
  // 0x6029d4: mov byte ptr [ebp + 0x18], bl
  W8((uint32_t)(ebp+0x18u),(ebx&0xffu));
L_006029d7:;
  // 0x6029d7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6029db: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x6029de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6029df: call 0x662832
  esp-=4; W32(esp,0x6029e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6029e4: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6029e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6029e9: call 0x66205d
  esp-=4; W32(esp,0x6029eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6029ee: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x6029f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6029f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6029f6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6029f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6029f8: jbe 0x6029fe
  if ((fr==0)) goto L_006029fe;
  // 0x6029fa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6029fb: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_006029fe:;
  // 0x6029fe: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x602a02: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x602a06: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602a08: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x602a0c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602a0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602a0e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x602a15: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602a18: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602a20: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x602a26: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x602a28: push 0x6892f8
  { uint32_t v=0x6892f8u; esp-=4; W32(esp,v); }
  // 0x602a2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602a2e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x602a35: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602a38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602a39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x602a3a: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x602a3c: cmp dword ptr [edi + 8], 0x15555554
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x15555554u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602a43: jb 0x602aa1
  if ((fa<fb)) goto L_00602aa1;
  // 0x602a45: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x602a47: mov eax, 0x68e994
  eax=(uint32_t)(0x68e994u);
  // 0x602a4c: mov dword ptr [esp + 0x20], 0xf
  W32((uint32_t)(esp+0x20u),0xfu);
  // 0x602a54: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x602a58: mov byte ptr [esp + 0xc], 0
  W8((uint32_t)(esp+0xcu),0x0u);
  // 0x602a5d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_00602a60:;
  // 0x602a60: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x602a62: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x602a63: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602a65: jne 0x602a60
  if ((fr!=0)) goto L_00602a60;
  // 0x602a67: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x602a69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602a6a: push 0x68e994
  { uint32_t v=0x68e994u; esp-=4; W32(esp,v); }
  // 0x602a6f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x602a73: call 0x401a70
  esp-=4; W32(esp,0x602a78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602a78: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x602a7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602a7d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x602a81: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x602a85: call 0x401b70
  esp-=4; W32(esp,0x602a8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602a8a: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x602a8f: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x602a93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x602a94: mov dword ptr [esp + 0x2c], 0x6aa264
  W32((uint32_t)(esp+0x2cu),0x6aa264u);
  // 0x602a9c: call 0x662070
  esp-=4; W32(esp,0x602aa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00602aa1:;
  // 0x602aa1: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x602aa5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602aa8: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x602aac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602aad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x602aaf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602ab0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602ab1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602ab3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602ab5: call 0x602520
  esp-=4; W32(esp,0x602abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602aba: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x602abd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x602abf: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602ac2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x602ac3: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602ac5: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x602ac9: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x602acc: jne 0x602ade
  if ((fa!=fb)) goto L_00602ade;
  // 0x602ace: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x602ad1: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602ad4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602ad6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602ad9: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x602adc: jmp 0x602b01
  goto L_00602b01;
L_00602ade:;
  // 0x602ade: mov al, byte ptr [esp + 0x64]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x64u)))&0xffu);
  // 0x602ae2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602ae4: je 0x602af3
  if ((fr==0)) goto L_00602af3;
  // 0x602ae6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x602ae8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602aeb: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602aed: jne 0x602b01
  if ((fa!=fb)) goto L_00602b01;
  // 0x602aef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602af1: jmp 0x602b01
  goto L_00602b01;
L_00602af3:;
  // 0x602af3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x602af6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602af9: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602afc: jne 0x602b01
  if ((fa!=fb)) goto L_00602b01;
  // 0x602afe: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_00602b01:;
  // 0x602b01: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602b04: cmp byte ptr [edx + 0x18], 0
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b08: lea eax, [ecx + 4]
  eax=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x602b0b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602b0d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x602b0f: jne 0x602bce
  if ((fa!=fb)) goto L_00602bce;
  // 0x602b15: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00602b16:;
  // 0x602b16: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602b18: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602b1b: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x602b1e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b20: jne 0x602b70
  if ((fa!=fb)) goto L_00602b70;
  // 0x602b22: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x602b25: cmp byte ptr [edx + 0x18], 0
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b29: jne 0x602b41
  if ((fa!=fb)) goto L_00602b41;
  // 0x602b2b: mov byte ptr [ecx + 0x18], bl
  W8((uint32_t)(ecx+0x18u),(ebx&0xffu));
  // 0x602b2e: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x602b31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602b33: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602b36: mov byte ptr [edx + 0x18], 0
  W8((uint32_t)(edx+0x18u),0x0u);
  // 0x602b3a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602b3c: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602b3f: jmp 0x602bb8
  goto L_00602bb8;
L_00602b41:;
  // 0x602b41: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b44: jne 0x602b50
  if ((fa!=fb)) goto L_00602b50;
  // 0x602b46: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602b48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602b49: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602b4b: call 0x602310
  esp-=4; W32(esp,0x602b50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00602b50:;
  // 0x602b50: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602b53: mov byte ptr [ecx + 0x18], bl
  W8((uint32_t)(ecx+0x18u),(ebx&0xffu));
  // 0x602b56: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602b59: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602b5c: mov byte ptr [eax + 0x18], 0
  W8((uint32_t)(eax+0x18u),0x0u);
  // 0x602b60: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602b63: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602b66: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602b67: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602b69: call 0x602020
  esp-=4; W32(esp,0x602b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602b6e: jmp 0x602bb8
  goto L_00602bb8;
L_00602b70:;
  // 0x602b70: cmp byte ptr [edx + 0x18], 0
  { uint32_t a=R8((uint32_t)(edx+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b74: jne 0x602b8c
  if ((fa!=fb)) goto L_00602b8c;
  // 0x602b76: mov byte ptr [ecx + 0x18], bl
  W8((uint32_t)(ecx+0x18u),(ebx&0xffu));
  // 0x602b79: mov byte ptr [edx + 0x18], bl
  W8((uint32_t)(edx+0x18u),(ebx&0xffu));
  // 0x602b7c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602b7e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602b81: mov byte ptr [edx + 0x18], 0
  W8((uint32_t)(edx+0x18u),0x0u);
  // 0x602b85: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602b87: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602b8a: jmp 0x602bb8
  goto L_00602bb8;
L_00602b8c:;
  // 0x602b8c: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602b8e: jne 0x602b9a
  if ((fa!=fb)) goto L_00602b9a;
  // 0x602b90: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x602b92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602b93: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602b95: call 0x602020
  esp-=4; W32(esp,0x602b9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00602b9a:;
  // 0x602b9a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602b9d: mov byte ptr [ecx + 0x18], bl
  W8((uint32_t)(ecx+0x18u),(ebx&0xffu));
  // 0x602ba0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602ba3: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602ba6: mov byte ptr [eax + 0x18], 0
  W8((uint32_t)(eax+0x18u),0x0u);
  // 0x602baa: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602bad: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602bb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602bb1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602bb3: call 0x602310
  esp-=4; W32(esp,0x602bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00602bb8:;
  // 0x602bb8: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602bbb: mov dl, byte ptr [ecx + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x602bbe: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602bc0: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x602bc3: je 0x602b16
  if ((fr==0)) goto L_00602b16;
  // 0x602bc9: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x602bcd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00602bce:;
  // 0x602bce: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602bd1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x602bd4: mov byte ptr [eax + 0x18], bl
  W8((uint32_t)(eax+0x18u),(ebx&0xffu));
  // 0x602bd7: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x602bdb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602bdc: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602bde: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x602be2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602be3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602be4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x602beb: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602bee: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602c00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602c01: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602c05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602c06: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602c0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x602c0b: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x602c0d: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602c10: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602c12: jne 0x602c4c
  if ((fa!=fb)) goto L_00602c4c;
  // 0x602c14: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602c16: jne 0x602c4c
  if ((fa!=fb)) goto L_00602c4c;
  // 0x602c18: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602c1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602c1c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602c1e: call 0x6026d0
  esp-=4; W32(esp,0x602c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006026d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602c23: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602c26: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x602c29: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602c2c: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x602c33: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x602c35: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602c38: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x602c3b: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602c3e: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x602c40: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602c44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602c45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602c46: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x602c48: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602c49: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602c4c:;
  // 0x602c4c: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602c4e: je 0x602cab
  if ((fa==fb)) goto L_00602cab;
L_00602c50:;
  // 0x602c50: mov al, byte ptr [esi + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x19u)))&0xffu);
  // 0x602c53: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c55: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x602c57: jne 0x602c9a
  if ((fr!=0)) goto L_00602c9a;
  // 0x602c59: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x602c5c: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602c5f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c61: jne 0x602c7d
  if ((fr!=0)) goto L_00602c7d;
  // 0x602c63: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x602c65: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x602c67: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602c6a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c6c: jne 0x602c9a
  if ((fr!=0)) goto L_00602c9a;
  // 0x602c6e: mov edi, edi
  edi=(uint32_t)(edi);
L_00602c70:;
  // 0x602c70: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x602c72: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x602c74: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602c77: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c79: je 0x602c70
  if ((fr==0)) goto L_00602c70;
  // 0x602c7b: jmp 0x602c9a
  goto L_00602c9a;
L_00602c7d:;
  // 0x602c7d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x602c80: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602c83: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c85: jne 0x602c98
  if ((fr!=0)) goto L_00602c98;
L_00602c87:;
  // 0x602c87: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602c8a: jne 0x602c98
  if ((fa!=fb)) goto L_00602c98;
  // 0x602c8c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x602c8e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x602c91: mov dl, byte ptr [eax + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602c94: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602c96: je 0x602c87
  if ((fr==0)) goto L_00602c87;
L_00602c98:;
  // 0x602c98: mov esi, eax
  esi=(uint32_t)(eax);
L_00602c9a:;
  // 0x602c9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x602c9b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x602c9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602ca0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602ca2: call 0x602740
  esp-=4; W32(esp,0x602ca7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602ca7: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602ca9: jne 0x602c50
  if ((fa!=fb)) goto L_00602c50;
L_00602cab:;
  // 0x602cab: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602caf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602cb0: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x602cb2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602cb3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602cb4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602cc0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602cc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602cc4: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x602cc8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602cc9: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602ccc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ccd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x602cce: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x602cd1: mov dl, byte ptr [edi + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x602cd4: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602cd6: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x602cd8: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x602cdc: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x602ce0: jne 0x602d39
  if ((fr!=0)) goto L_00602d39;
L_00602ce2:;
  // 0x602ce2: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x602ce5: sub eax, dword ptr [edi + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x602ce8: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x602cea: jne 0x602d1e
  if ((fa!=fb)) goto L_00602d1e;
  // 0x602cec: mov esi, dword ptr [edi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x602cef: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
L_00602cf1:;
  // 0x602cf1: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x602cf3: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x602cf5: cmp dl, byte ptr [esi]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602cf7: jne 0x602d15
  if ((fa!=fb)) goto L_00602d15;
  // 0x602cf9: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602cfb: je 0x602d11
  if ((fr==0)) goto L_00602d11;
  // 0x602cfd: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x602d00: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x602d02: cmp dl, byte ptr [esi + 1]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(esi+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602d05: jne 0x602d15
  if ((fa!=fb)) goto L_00602d15;
  // 0x602d07: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x602d0a: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x602d0d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602d0f: jne 0x602cf1
  if ((fr!=0)) goto L_00602cf1;
L_00602d11:;
  // 0x602d11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x602d13: jmp 0x602d1a
  goto L_00602d1a;
L_00602d15:;
  // 0x602d15: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x602d17: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00602d1a:;
  // 0x602d1a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00602d1e:;
  // 0x602d1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x602d20: setl al
  eax=(eax&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x602d23: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602d25: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x602d29: je 0x602d2f
  if ((fr==0)) goto L_00602d2f;
  // 0x602d2b: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x602d2d: jmp 0x602d32
  goto L_00602d32;
L_00602d2f:;
  // 0x602d2f: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
L_00602d32:;
  // 0x602d32: mov dl, byte ptr [edi + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x19u)))&0xffu);
  // 0x602d35: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602d37: je 0x602ce2
  if ((fr==0)) goto L_00602ce2;
L_00602d39:;
  // 0x602d39: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602d3b: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x602d3d: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x602d41: je 0x602d7b
  if ((fr==0)) goto L_00602d7b;
  // 0x602d43: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x602d46: cmp ebp, dword ptr [eax]
  { uint32_t a=ebp, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602d48: jne 0x602d6e
  if ((fa!=fb)) goto L_00602d6e;
  // 0x602d4a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602d4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602d4c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00602d4e:;
  // 0x602d4e: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x602d52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602d53: call 0x602a20
  esp-=4; W32(esp,0x602d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602d58: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602d5a: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602d5e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602d5f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602d60: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602d61: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602d63: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x602d67: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602d68: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602d6b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602d6e:;
  // 0x602d6e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x602d72: call 0x602380
  esp-=4; W32(esp,0x602d77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602d77: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00602d7b:;
  // 0x602d7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602d7c: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x602d7f: call 0x601e50
  esp-=4; W32(esp,0x602d84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602d84: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602d86: je 0x602d95
  if ((fr==0)) goto L_00602d95;
  // 0x602d88: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x602d8c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x602d90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602d91: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602d92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602d93: jmp 0x602d4e
  goto L_00602d4e;
L_00602d95:;
  // 0x602d95: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602d99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602d9a: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x602d9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602d9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602d9e: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x602da2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602da3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602da6: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00602e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x602e10: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602e13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x602e15: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x602e17: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x602e1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x602e1c: jne 0x602e3f
  if ((fr!=0)) goto L_00602e3f;
  // 0x602e1e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602e22: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602e25: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x602e29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602e2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x602e2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x602e2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e2e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602e30: call 0x602a20
  esp-=4; W32(esp,0x602e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602e35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602e36: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602e38: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602e39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602e3c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602e3f:;
  // 0x602e3f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x602e42: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602e44: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602e48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602e49: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602e4d: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602e4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602e50: jne 0x602e81
  if ((fa!=fb)) goto L_00602e81;
  // 0x602e52: lea edx, [ebx + 0xc]
  edx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x602e55: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x602e56: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x602e58: call 0x601e50
  esp-=4; W32(esp,0x602e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602e5d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602e5f: je 0x602f8a
  if ((fr==0)) goto L_00602f8a;
  // 0x602e65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e66: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x602e6a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602e6b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x602e6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e6e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602e70: call 0x602a20
  esp-=4; W32(esp,0x602e75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602e75: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602e76: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602e77: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602e78: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602e7a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602e7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602e7e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602e81:;
  // 0x602e81: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602e83: jne 0x602eb5
  if ((fa!=fb)) goto L_00602eb5;
  // 0x602e85: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x602e88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e89: lea ecx, [ebx + 0xc]
  ecx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x602e8c: call 0x601e50
  esp-=4; W32(esp,0x602e91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602e91: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602e93: je 0x602f8a
  if ((fr==0)) goto L_00602f8a;
  // 0x602e99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602e9a: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x602e9e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602e9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x602ea1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ea2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602ea4: call 0x602a20
  esp-=4; W32(esp,0x602ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602ea9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602eaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602eab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602eac: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602eae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602eaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602eb2: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602eb5:;
  // 0x602eb5: lea eax, [ebx + 0xc]
  eax=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x602eb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602eb9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x602ebb: call 0x601e50
  esp-=4; W32(esp,0x602ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602ec0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602ec2: je 0x602f1d
  if ((fr==0)) goto L_00602f1d;
  // 0x602ec4: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x602ec8: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x602ecc: call 0x602380
  esp-=4; W32(esp,0x602ed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602ed1: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x602ed5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ed6: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x602ed9: call 0x601e50
  esp-=4; W32(esp,0x602edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602ede: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602ee0: je 0x602f1d
  if ((fr==0)) goto L_00602f1d;
  // 0x602ee2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x602ee5: mov cl, byte ptr [eax + 0x19]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x19u)))&0xffu);
  // 0x602ee8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ee9: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x602eed: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602eef: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602ef1: je 0x602f08
  if ((fr==0)) goto L_00602f08;
  // 0x602ef3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602ef4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x602ef6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602ef7: call 0x602a20
  esp-=4; W32(esp,0x602efcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602efc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602efd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602efe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602eff: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602f01: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602f02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602f05: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602f08:;
  // 0x602f08: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602f09: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x602f0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f0c: call 0x602a20
  esp-=4; W32(esp,0x602f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f11: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602f12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602f13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602f14: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602f16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602f17: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602f1a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602f1d:;
  // 0x602f1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f1e: lea ecx, [ebx + 0xc]
  ecx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x602f21: call 0x601e50
  esp-=4; W32(esp,0x602f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f26: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602f28: je 0x602f8a
  if ((fr==0)) goto L_00602f8a;
  // 0x602f2a: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x602f2e: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x602f32: call 0x6023e0
  esp-=4; W32(esp,0x602f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006023e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f37: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x602f3b: cmp ebp, dword ptr [edi + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x602f3e: je 0x602f4f
  if ((fa==fb)) goto L_00602f4f;
  // 0x602f40: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x602f43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x602f44: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x602f46: call 0x601e50
  esp-=4; W32(esp,0x602f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f4b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602f4d: je 0x602f8a
  if ((fr==0)) goto L_00602f8a;
L_00602f4f:;
  // 0x602f4f: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x602f52: mov al, byte ptr [edx + 0x19]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x19u)))&0xffu);
  // 0x602f55: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x602f57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f58: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x602f5c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602f5e: je 0x602f75
  if ((fr==0)) goto L_00602f75;
  // 0x602f60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x602f61: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x602f63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f64: call 0x602a20
  esp-=4; W32(esp,0x602f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f69: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602f6a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602f6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602f6c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602f6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602f6f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602f72: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602f75:;
  // 0x602f75: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x602f76: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x602f78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f79: call 0x602a20
  esp-=4; W32(esp,0x602f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f7e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602f7f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602f80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602f81: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x602f83: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602f84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602f87: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00602f8a:;
  // 0x602f8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x602f8b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x602f8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x602f90: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x602f92: call 0x602cc0
  esp-=4; W32(esp,0x602f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00602cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x602f97: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x602f99: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x602f9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x602f9e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x602f9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x602fa0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x602fa2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x602fa3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x602fa6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
