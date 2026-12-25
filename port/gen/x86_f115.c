#include "x86rt.h"
#include "x86_funcs.h"

void F_00594340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594340: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594341: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594342: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594344: call 0x5f1b50
  esp-=4; W32(esp,0x594349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594349: call 0x5f1bc0
  esp-=4; W32(esp,0x59434eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59434e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x594350: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594351: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594354: jl 0x59442e
  if (((int32_t)fa<(int32_t)fb)) goto L_0059442e;
  // 0x59435a: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59435d: jg 0x59442e
  if (((int32_t)fa>(int32_t)fb)) goto L_0059442e;
L_00594363:;
  // 0x594363: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594364: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594365: call 0x594140
  esp-=4; W32(esp,0x59436au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59436a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59436d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59436f: je 0x594363
  if ((fr==0)) goto L_00594363;
  // 0x594371: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x594373: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594374: je 0x594391
  if (zf) goto L_00594391;
  // 0x594376: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594377: je 0x594399
  if (zf) goto L_00594399;
  // 0x594379: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59437c: jne 0x59443b
  if ((fa!=fb)) goto L_0059443b;
L_00594382:;
  // 0x594382: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594385: jle 0x594363
  if (((int32_t)fa<=(int32_t)fb)) goto L_00594363;
  // 0x594387: call 0x5f1b60
  esp-=4; W32(esp,0x59438cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59438c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59438d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x59438f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594390: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594391:;
  // 0x594391: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594392: call 0x5f1bd0
  esp-=4; W32(esp,0x594397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594397: jmp 0x594382
  goto L_00594382;
L_00594399:;
  // 0x594399: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59439f: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5943a5: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5943a8: je 0x5943b0
  if ((fa==fb)) goto L_005943b0;
  // 0x5943aa: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_005943b0:;
  // 0x5943b0: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5943b6: cmp dword ptr [eax + 4], 1
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5943ba: je 0x5943c3
  if ((fa==fb)) goto L_005943c3;
  // 0x5943bc: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
L_005943c3:;
  // 0x5943c3: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5943c9: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5943cc: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5943cf: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5943d2: jge 0x5943e9
  if (((int32_t)fa>=(int32_t)fb)) goto L_005943e9;
  // 0x5943d4: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5943da: mov edx, dword ptr [edx + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5943e0: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5943e3: lea eax, [edx + 8]
  eax=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x5943e6: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_005943e9:;
  // 0x5943e9: jle 0x59440a
  if ((zf||sf!=of)) goto L_0059440a;
  // 0x5943eb: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5943ed: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5943f3: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5943f8: call 0x5f1b70
  esp-=4; W32(esp,0x5943fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5943fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594400: call 0x5f1b60
  esp-=4; W32(esp,0x594405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594405: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594406: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594408: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594409: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059440a:;
  // 0x59440a: cmp ecx, -6
  { uint32_t a=ecx, b=0xfffffffau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59440d: jge 0x594415
  if (((int32_t)fa>=(int32_t)fb)) goto L_00594415;
  // 0x59440f: mov dword ptr [eax], 0xfffffffa
  W32((uint32_t)(eax),0xfffffffau);
L_00594415:;
  // 0x594415: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x594417: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x59441c: call 0x5f1b70
  esp-=4; W32(esp,0x594421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594421: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594424: call 0x5f1b60
  esp-=4; W32(esp,0x594429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594429: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59442a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x59442c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59442d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059442e:;
  // 0x59442e: call 0x5f1bc0
  esp-=4; W32(esp,0x594433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594433: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594435: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594437: setl bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x59443a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0059443b:;
  // 0x59443b: call 0x5f1b60
  esp-=4; W32(esp,0x594440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594440: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594441: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594443: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594444: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594450: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594451: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594456: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594457: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x594458: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594459: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59445a: mov edi, dword ptr [eax + 0x7f0]
  edi=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x594460: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x594462: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x594466: call 0x5f1b50
  esp-=4; W32(esp,0x59446bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59446b: call 0x5f1bc0
  esp-=4; W32(esp,0x594470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594470: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594473: ja 0x5945d2
  if ((fa>fb)) goto L_005945d2;
  // 0x594479: jmp dword ptr [eax*4 + 0x5945ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5945ecu)); switch (t) { case 0x594480u: goto L_00594480; case 0x59452bu: goto L_0059452b; case 0x594547u: goto L_00594547; case 0x594573u: goto L_00594573; case 0x5945bbu: goto L_005945bb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00594480:;
  // 0x594480: mov al, byte ptr [edi + 0x6c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x6cu)))&0xffu);
  // 0x594483: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594485: je 0x5944a8
  if ((fr==0)) goto L_005944a8;
  // 0x594487: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x594489: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
  // 0x594491: call 0x5f1b70
  esp-=4; W32(esp,0x594496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594496: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594499: call 0x5f1b60
  esp-=4; W32(esp,0x59449eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59449e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5944a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5944a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5944a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5944a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5944a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5944a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005944a8:;
  // 0x5944a8: call 0x5f1bd0
  esp-=4; W32(esp,0x5944adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5944ad: mov ebx, dword ptr [0xbc8f94]
  ebx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5944b3: mov esi, dword ptr [ebx + 0x7f0]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x7f0u)));
  // 0x5944b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5944bb: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x5944be: call 0x592cd0
  esp-=4; W32(esp,0x5944c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5944c3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5944c5: add esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5944c8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5944ca: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5944cd: mov al, byte ptr [edi + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xcu)))&0xffu);
  // 0x5944d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5944d3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5944d5: jne 0x5945dd
  if ((fr!=0)) goto L_005945dd;
  // 0x5944db: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5944dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005944e0:;
  // 0x5944e0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5944e2: mov eax, dword ptr [ebx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x7f0u)));
  // 0x5944e8: lea edx, [eax + 0x30]
  edx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x5944eb: jl 0x594526
  if ((((fr>>31)&1u))) goto L_00594526;
  // 0x5944ed: lea edx, [esi + eax + 0x70]
  edx=(uint32_t)((uint32_t)(esi+eax+0x70u));
  // 0x5944f1: lea edi, [eax + ebp + 0x8c4]
  edi=(uint32_t)((uint32_t)(eax+ebp+0x8c4u));
L_005944f8:;
  // 0x5944f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5944fa: call 0x592cd0
  esp-=4; W32(esp,0x5944ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5944ff: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594501: add esi, 0x34
  { uint32_t a=esi, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x594504: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594507: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x594509: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59450c: cmp esi, 0x820
  { uint32_t a=esi, b=0x820u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594512: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x594515: jle 0x5944e0
  if (((int32_t)fa<=(int32_t)fb)) goto L_005944e0;
  // 0x594517: call 0x5f1b60
  esp-=4; W32(esp,0x59451cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59451c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594520: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594521: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594522: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594523: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594524: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x594525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594526:;
  // 0x594526: lea edi, [eax + 0x64]
  edi=(uint32_t)((uint32_t)(eax+0x64u));
  // 0x594529: jmp 0x5944f8
  goto L_005944f8;
L_0059452b:;
  // 0x59452b: call 0x5e9760
  esp-=4; W32(esp,0x594530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594530: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594536: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594538: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59453a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59453c: mov dword ptr [ecx + 0x2a4], eax
  W32((uint32_t)(ecx+0x2a4u),eax);
  // 0x594542: call 0x5f1bd0
  esp-=4; W32(esp,0x594547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594547:;
  // 0x594547: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59454c: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x594552: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594554: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594556: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x594559: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59455a: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x59455c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00594560:;
  // 0x594560: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594561: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594562: call 0x593ee0
  esp-=4; W32(esp,0x594567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594567: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59456a: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59456c: je 0x594560
  if ((fa==fb)) goto L_00594560;
  // 0x59456e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59456f: je 0x5945a7
  if (zf) goto L_005945a7;
  // 0x594571: jmp 0x59457b
  goto L_0059457b;
L_00594573:;
  // 0x594573: call 0x594340
  esp-=4; W32(esp,0x594578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594578: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594579: je 0x5945a3
  if (zf) goto L_005945a3;
L_0059457b:;
  // 0x59457b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59457c: jne 0x5945dd
  if (!zf) goto L_005945dd;
  // 0x59457e: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
  // 0x594580: mov byte ptr [edi + 0x6c], 0
  W8((uint32_t)(edi+0x6cu),0x0u);
  // 0x594584: mov dword ptr [esp + 0x14], 0xfffffffe
  W32((uint32_t)(esp+0x14u),0xfffffffeu);
  // 0x59458c: call 0x5f1b70
  esp-=4; W32(esp,0x594591u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594591: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594594: call 0x5f1b60
  esp-=4; W32(esp,0x594599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594599: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59459d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59459e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59459f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5945a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5945a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5945a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005945a3:;
  // 0x5945a3: mov byte ptr [edi + 0x6c], 1
  W8((uint32_t)(edi+0x6cu),0x1u);
L_005945a7:;
  // 0x5945a7: call 0x5f1bd0
  esp-=4; W32(esp,0x5945acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5945ac: call 0x5f1b60
  esp-=4; W32(esp,0x5945b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5945b1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5945b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5945b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5945b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5945b8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5945b9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5945ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005945bb:;
  // 0x5945bb: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5945c3: call 0x5f1b60
  esp-=4; W32(esp,0x5945c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5945c8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5945cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5945cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5945ce: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5945cf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5945d0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5945d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005945d2:;
  // 0x5945d2: call 0x5f1bc0
  esp-=4; W32(esp,0x5945d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5945d7: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5945d9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005945dd:;
  // 0x5945dd: call 0x5f1b60
  esp-=4; W32(esp,0x5945e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5945e2: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5945e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5945e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5945e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5945e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5945ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5945eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594600: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594601: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594606: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594607: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x594608: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594609: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59460a: mov edi, dword ptr [eax + 0x7f0]
  edi=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x594610: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x594618: call 0x5f1b50
  esp-=4; W32(esp,0x59461du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59461d: call 0x5f1bc0
  esp-=4; W32(esp,0x594622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594622: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594625: ja 0x594796
  if ((fa>fb)) goto L_00594796;
  // 0x59462b: jmp dword ptr [eax*4 + 0x5947b0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5947b0u)); switch (t) { case 0x594632u: goto L_00594632; case 0x59470bu: goto L_0059470b; case 0x59472au: goto L_0059472a; case 0x59477fu: goto L_0059477f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00594632:;
  // 0x594632: mov al, byte ptr [edi + 0x6c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x6cu)))&0xffu);
  // 0x594635: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594637: je 0x59467a
  if ((fr==0)) goto L_0059467a;
  // 0x594639: mov al, byte ptr [edi + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xcu)))&0xffu);
  // 0x59463c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59463e: je 0x59467a
  if ((fr==0)) goto L_0059467a;
  // 0x594640: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594646: mov eax, dword ptr [ecx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x59464c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59464e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x594651: lea eax, [eax + edx*8]
  eax=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x594654: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x59465c: call 0x5916a0
  esp-=4; W32(esp,0x594661u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594661: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x594663: call 0x5f1b70
  esp-=4; W32(esp,0x594668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594668: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59466b: call 0x5f1b60
  esp-=4; W32(esp,0x594670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594670: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594674: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594675: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594676: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594677: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594678: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x594679: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059467a:;
  // 0x59467a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59467f: call 0x5916a0
  esp-=4; W32(esp,0x594684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594684: call 0x5f1bd0
  esp-=4; W32(esp,0x594689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594689: mov bl, byte ptr [edi + 0x6c]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x6cu)))&0xffu);
  // 0x59468c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59468e: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594690: mov bl, byte ptr [edi + 0xc]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xcu)))&0xffu);
  // 0x594693: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x594696: neg bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x594698: lea ecx, [ecx + ecx - 1]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0xffffffffu));
  // 0x59469c: sbb ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59469e: and ebx, 0xffffffd9
  { uint32_t r=ebx&0xffffffd9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5946a1: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5946a3: add ebx, 0x28
  { uint32_t a=ebx, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5946a6: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5946a8: jge 0x59479e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059479e;
  // 0x5946ae: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5946b0: imul edi, edi, 0x34
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5946b3: jmp 0x5946c0
  goto L_005946c0;
L_005946c0:;
  // 0x5946c0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5946c2: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5946c8: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5946ce: lea edx, [eax + 0x30]
  edx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x5946d1: jl 0x594706
  if ((((fr>>31)&1u))) goto L_00594706;
  // 0x5946d3: lea edx, [edi + eax + 0x70]
  edx=(uint32_t)((uint32_t)(edi+eax+0x70u));
  // 0x5946d7: lea esi, [eax + ebp*8 + 0x8c4]
  esi=(uint32_t)((uint32_t)(eax+ebp*8u+0x8c4u));
L_005946de:;
  // 0x5946de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5946e0: call 0x592cd0
  esp-=4; W32(esp,0x5946e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5946e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5946e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5946ea: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5946eb: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5946ed: add edi, 0x34
  { uint32_t a=edi, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5946f0: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5946f2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5946f5: jl 0x5946c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005946c0;
  // 0x5946f7: call 0x5f1b60
  esp-=4; W32(esp,0x5946fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5946fc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594700: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594701: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594702: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594703: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594704: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x594705: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594706:;
  // 0x594706: lea esi, [eax + 0x64]
  esi=(uint32_t)((uint32_t)(eax+0x64u));
  // 0x594709: jmp 0x5946de
  goto L_005946de;
L_0059470b:;
  // 0x59470b: mov al, byte ptr [edi + 0x6c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x6cu)))&0xffu);
  // 0x59470e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594710: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594712: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x594715: mov esi, ecx
  esi=(uint32_t)(ecx);
L_00594717:;
  // 0x594717: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594718: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594719: call 0x593ee0
  esp-=4; W32(esp,0x59471eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59471e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594721: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594723: je 0x594717
  if ((fr==0)) goto L_00594717;
  // 0x594725: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594726: je 0x59476b
  if (zf) goto L_0059476b;
  // 0x594728: jmp 0x594732
  goto L_00594732;
L_0059472a:;
  // 0x59472a: call 0x594340
  esp-=4; W32(esp,0x59472fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59472f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594730: je 0x59475e
  if (zf) goto L_0059475e;
L_00594732:;
  // 0x594732: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594733: jne 0x59479e
  if (!zf) goto L_0059479e;
  // 0x594735: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x594737: mov byte ptr [edi + 0x6c], 0
  W8((uint32_t)(edi+0x6cu),0x0u);
  // 0x59473b: mov byte ptr [edi + 0xc], 0
  W8((uint32_t)(edi+0xcu),0x0u);
  // 0x59473f: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x594747: call 0x5f1b70
  esp-=4; W32(esp,0x59474cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59474c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59474f: call 0x5f1b60
  esp-=4; W32(esp,0x594754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594754: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594758: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594759: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59475a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59475b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59475c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59475d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059475e:;
  // 0x59475e: mov byte ptr [edi + 0x6c], 1
  W8((uint32_t)(edi+0x6cu),0x1u);
  // 0x594762: mov byte ptr [edi + 0xc], 1
  W8((uint32_t)(edi+0xcu),0x1u);
  // 0x594766: call 0x592890
  esp-=4; W32(esp,0x59476bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0059476b:;
  // 0x59476b: call 0x5f1bd0
  esp-=4; W32(esp,0x594770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594770: call 0x5f1b60
  esp-=4; W32(esp,0x594775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594775: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594779: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59477a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59477b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59477c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59477d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59477e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059477f:;
  // 0x59477f: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x594787: call 0x5f1b60
  esp-=4; W32(esp,0x59478cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59478c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x594790: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594791: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594792: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594793: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594794: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x594795: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594796:;
  // 0x594796: mov dword ptr [esp + 0x10], 2
  W32((uint32_t)(esp+0x10u),0x2u);
L_0059479e:;
  // 0x59479e: call 0x5f1b60
  esp-=4; W32(esp,0x5947a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5947a3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5947a7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5947a8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5947a9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5947aa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5947ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5947ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005947c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5947c0: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5947c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5947c7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5947c9: mov eax, dword ptr [ecx + 0x7d0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7d0u)));
  // 0x5947cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5947d1: jl 0x5947e4
  if ((((fr>>31)&1u))) goto L_005947e4;
  // 0x5947d3: cmp eax, dword ptr [ecx + 0x7d4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x7d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5947d9: jge 0x5947e4
  if (((int32_t)fa>=(int32_t)fb)) goto L_005947e4;
  // 0x5947db: mov eax, dword ptr [ecx + eax*4 + 0x7dc]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x7dcu)));
  // 0x5947e2: jmp 0x5947e6
  goto L_005947e6;
L_005947e4:;
  // 0x5947e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005947e6:;
  // 0x5947e6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5947e8: je 0x5947f5
  if ((fa==fb)) goto L_005947f5;
  // 0x5947ea: call 0x5927d0
  esp-=4; W32(esp,0x5947efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5947ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5947f1: jne 0x5947f5
  if ((fr!=0)) goto L_005947f5;
  // 0x5947f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5947f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005947f5:;
  // 0x5947f5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5947fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5947fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594800: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594801: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594803: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594805: je 0x5948e1
  if ((fr==0)) goto L_005948e1;
  // 0x59480b: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594810: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x594816: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594818: jne 0x594828
  if ((fr!=0)) goto L_00594828;
  // 0x59481a: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x594820: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594822: je 0x5948e1
  if ((fr==0)) goto L_005948e1;
L_00594828:;
  // 0x594828: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x59482d: call 0x5947c0
  esp-=4; W32(esp,0x594832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594832: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594834: je 0x59483f
  if ((fr==0)) goto L_0059483f;
L_00594836:;
  // 0x594836: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x59483b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59483d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59483e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059483f:;
  // 0x59483f: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x594844: call 0x5947c0
  esp-=4; W32(esp,0x594849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594849: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59484b: je 0x594856
  if ((fr==0)) goto L_00594856;
  // 0x59484d: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x594852: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594854: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594855: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594856:;
  // 0x594856: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x59485b: call 0x5947c0
  esp-=4; W32(esp,0x594860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594860: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594862: je 0x59486d
  if ((fr==0)) goto L_0059486d;
  // 0x594864: mov esi, 0xe
  esi=(uint32_t)(0xeu);
  // 0x594869: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59486b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59486c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059486d:;
  // 0x59486d: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x594872: call 0x5947c0
  esp-=4; W32(esp,0x594877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594877: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594879: je 0x594884
  if ((fr==0)) goto L_00594884;
  // 0x59487b: mov esi, 0xf
  esi=(uint32_t)(0xfu);
  // 0x594880: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594882: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594883: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594884:;
  // 0x594884: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x594889: call 0x5947c0
  esp-=4; W32(esp,0x59488eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59488e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594890: jne 0x594836
  if ((fr!=0)) goto L_00594836;
  // 0x594892: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x594897: call 0x5947c0
  esp-=4; W32(esp,0x59489cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59489c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59489e: je 0x5948a9
  if ((fr==0)) goto L_005948a9;
  // 0x5948a0: mov esi, 0xd
  esi=(uint32_t)(0xdu);
  // 0x5948a5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5948a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5948a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005948a9:;
  // 0x5948a9: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x5948ae: call 0x5947c0
  esp-=4; W32(esp,0x5948b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5948b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5948b5: je 0x5948c0
  if ((fr==0)) goto L_005948c0;
L_005948b7:;
  // 0x5948b7: mov esi, 0x16
  esi=(uint32_t)(0x16u);
  // 0x5948bc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5948be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5948bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005948c0:;
  // 0x5948c0: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x5948c5: call 0x5947c0
  esp-=4; W32(esp,0x5948cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5948ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5948cc: jne 0x5948b7
  if ((fr!=0)) goto L_005948b7;
  // 0x5948ce: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x5948d3: call 0x5947c0
  esp-=4; W32(esp,0x5948d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5948d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5948da: je 0x5948e1
  if ((fr==0)) goto L_005948e1;
  // 0x5948dc: mov esi, 0x15
  esi=(uint32_t)(0x15u);
L_005948e1:;
  // 0x5948e1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5948e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5948e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005948f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5948f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5948f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5948f2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5948f4: call 0x592670
  esp-=4; W32(esp,0x5948f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5948f9: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5948fd: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594903: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594905: mov eax, dword ptr [ecx + 0x7d0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7d0u)));
  // 0x59490b: jne 0x59499f
  if ((fr!=0)) goto L_0059499f;
  // 0x594911: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594913: jl 0x594927
  if ((((fr>>31)&1u))) goto L_00594927;
  // 0x594915: cmp eax, dword ptr [ecx + 0x7d4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x7d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59491b: jge 0x594927
  if (((int32_t)fa>=(int32_t)fb)) goto L_00594927;
  // 0x59491d: cmp dword ptr [ecx + eax*4 + 0x7dc], 0xf
  { uint32_t a=R32((uint32_t)(ecx+eax*4u+0x7dcu)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594925: je 0x594935
  if ((fa==fb)) goto L_00594935;
L_00594927:;
  // 0x594927: mov ebx, 0xf
  ebx=(uint32_t)(0xfu);
  // 0x59492c: call 0x5927d0
  esp-=4; W32(esp,0x594931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594931: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594933: je 0x59493f
  if ((fr==0)) goto L_0059493f;
L_00594935:;
  // 0x594935: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x59493a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59493c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59493d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59493e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059493f:;
  // 0x59493f: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x594944: call 0x5947c0
  esp-=4; W32(esp,0x594949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594949: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59494b: je 0x594957
  if ((fr==0)) goto L_00594957;
  // 0x59494d: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x594952: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594954: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594955: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594956: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594957:;
  // 0x594957: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x59495c: call 0x5947c0
  esp-=4; W32(esp,0x594961u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594961: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594963: je 0x59496f
  if ((fr==0)) goto L_0059496f;
  // 0x594965: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x59496a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59496c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59496d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59496e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059496f:;
  // 0x59496f: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x594974: call 0x5947c0
  esp-=4; W32(esp,0x594979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594979: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59497b: je 0x594987
  if ((fr==0)) goto L_00594987;
  // 0x59497d: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x594982: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594984: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594985: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594986: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594987:;
  // 0x594987: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x59498c: call 0x5947c0
  esp-=4; W32(esp,0x594991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594991: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594993: je 0x5949c7
  if ((fr==0)) goto L_005949c7;
  // 0x594995: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x59499a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59499c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59499d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59499e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059499f:;
  // 0x59499f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5949a1: jl 0x5949b5
  if ((((fr>>31)&1u))) goto L_005949b5;
  // 0x5949a3: cmp eax, dword ptr [ecx + 0x7d4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x7d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5949a9: jge 0x5949b5
  if (((int32_t)fa>=(int32_t)fb)) goto L_005949b5;
  // 0x5949ab: cmp dword ptr [ecx + eax*4 + 0x7dc], 0xf
  { uint32_t a=R32((uint32_t)(ecx+eax*4u+0x7dcu)), b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5949b3: je 0x594935
  if ((fa==fb)) goto L_00594935;
L_005949b5:;
  // 0x5949b5: mov ebx, 0xf
  ebx=(uint32_t)(0xfu);
  // 0x5949ba: call 0x5927d0
  esp-=4; W32(esp,0x5949bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005927d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5949bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5949c1: jne 0x594935
  if ((fr!=0)) goto L_00594935;
L_005949c7:;
  // 0x5949c7: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x5949cc: call 0x5947c0
  esp-=4; W32(esp,0x5949d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005947c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5949d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5949d3: je 0x5949da
  if ((fr==0)) goto L_005949da;
  // 0x5949d5: mov esi, 5
  esi=(uint32_t)(0x5u);
L_005949da:;
  // 0x5949da: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5949dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5949dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5949de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005949e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5949e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5949e1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5949e3: call 0x5f1b50
  esp-=4; W32(esp,0x5949e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5949e8: call 0x5f1bc0
  esp-=4; W32(esp,0x5949edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5949ed: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5949ef: je 0x594a05
  if ((fa==fb)) goto L_00594a05;
  // 0x5949f1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5949f2: je 0x594a0a
  if (zf) goto L_00594a0a;
  // 0x5949f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5949f5: je 0x594a6a
  if (zf) goto L_00594a6a;
  // 0x5949f7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5949fc: call 0x5f1b60
  esp-=4; W32(esp,0x594a01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594a03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594a04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594a05:;
  // 0x594a05: call 0x5f1bd0
  esp-=4; W32(esp,0x594a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594a0a:;
  // 0x594a0a: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594a0f: add eax, 0x808
  { uint32_t a=eax, b=0x808u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594a14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594a15: call 0x5e9980
  esp-=4; W32(esp,0x594a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594a1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594a1f: je 0x594a83
  if ((fr==0)) goto L_00594a83;
  // 0x594a21: cmp dword ptr [esp + 8], esi
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594a25: je 0x594a65
  if ((fa==fb)) goto L_00594a65;
  // 0x594a27: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594a2d: mov dword ptr [edx + 0x2a0], 0xbc6f80
  W32((uint32_t)(edx+0x2a0u),0xbc6f80u);
  // 0x594a37: call 0x591410
  esp-=4; W32(esp,0x594a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594a3e: je 0x594a48
  if ((fr==0)) goto L_00594a48;
  // 0x594a40: mov dword ptr [edx + 0x804], esi
  W32((uint32_t)(edx+0x804u),esi);
  // 0x594a46: jmp 0x594a65
  goto L_00594a65;
L_00594a48:;
  // 0x594a48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594a49: push 0x77
  { uint32_t v=0x77u; esp-=4; W32(esp,v); }
  // 0x594a4b: call 0x4dc560
  esp-=4; W32(esp,0x594a50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594a51: call 0x4dc530
  esp-=4; W32(esp,0x594a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a56: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594a5c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594a5f: mov dword ptr [ecx + 0x804], eax
  W32((uint32_t)(ecx+0x804u),eax);
L_00594a65:;
  // 0x594a65: call 0x5f1bd0
  esp-=4; W32(esp,0x594a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594a6a:;
  // 0x594a6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x594a6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594a6d: call 0x5ff1c0
  esp-=4; W32(esp,0x594a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a72: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594a75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594a77: je 0x594a83
  if ((fr==0)) goto L_00594a83;
  // 0x594a79: call 0x5f1bd0
  esp-=4; W32(esp,0x594a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a7e: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00594a83:;
  // 0x594a83: call 0x5f1b60
  esp-=4; W32(esp,0x594a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a88: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594a8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594a8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594a90: sub esp, 0x558
  { uint32_t a=esp, b=0x558u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594a96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594a97: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594a98: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594a9a: call 0x5f1b50
  esp-=4; W32(esp,0x594a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594a9f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594aa1: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594aa6: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x594aac: jge 0x594ab3
  if ((!((fr>>31)&1u))) goto L_00594ab3;
  // 0x594aae: lea edi, [eax + 0x30]
  edi=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x594ab1: jmp 0x594abc
  goto L_00594abc;
L_00594ab3:;
  // 0x594ab3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x594ab5: imul ecx, ecx, 0x34
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x594ab8: lea edi, [ecx + eax + 0x70]
  edi=(uint32_t)((uint32_t)(ecx+eax+0x70u));
L_00594abc:;
  // 0x594abc: call 0x5f1bc0
  esp-=4; W32(esp,0x594ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594ac1: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594ac4: je 0x594b35
  if ((fa==fb)) goto L_00594b35;
  // 0x594ac6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594ac7: je 0x594ae6
  if (zf) goto L_00594ae6;
  // 0x594ac9: call 0x5f1bc0
  esp-=4; W32(esp,0x594aceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594ace: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594ad0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594ad2: setl bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x594ad5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x594ad6: call 0x5f1b60
  esp-=4; W32(esp,0x594adbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594adb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594adc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594ade: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594adf: add esp, 0x558
  { uint32_t a=esp, b=0x558u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594ae5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594ae6:;
  // 0x594ae6: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x594aea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594aeb: call 0x601430
  esp-=4; W32(esp,0x594af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594af0: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x594af4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594af7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594af9: jne 0x594b15
  if ((fr!=0)) goto L_00594b15;
  // 0x594afb: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
  // 0x594afd: call 0x5f1b70
  esp-=4; W32(esp,0x594b02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b05: call 0x5f1b60
  esp-=4; W32(esp,0x594b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b0a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594b0b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594b0d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594b0e: add esp, 0x558
  { uint32_t a=esp, b=0x558u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594b15:;
  // 0x594b15: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x594b17: mov word ptr [edi + 0x26], 2
  W16((uint32_t)(edi+0x26u),0x2u);
  // 0x594b1d: call 0x5f1b70
  esp-=4; W32(esp,0x594b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b22: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b25: call 0x5f1b60
  esp-=4; W32(esp,0x594b2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594b2b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594b2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594b2e: add esp, 0x558
  { uint32_t a=esp, b=0x558u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594b35:;
  // 0x594b35: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594b3a: mov byte ptr [eax], 0x2f
  W8((uint32_t)(eax),0x2fu);
  // 0x594b3d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594b3e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594b40: jl 0x594b4e
  if ((((fr>>31)&1u))) goto L_00594b4e;
  // 0x594b42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594b43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594b44: call 0x5e9790
  esp-=4; W32(esp,0x594b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b49: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b4c: jmp 0x594b57
  goto L_00594b57;
L_00594b4e:;
  // 0x594b4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594b4f: call 0x5e97d0
  esp-=4; W32(esp,0x594b54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e97d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b54: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00594b57:;
  // 0x594b57: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594b5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594b5d: call 0x601450
  esp-=4; W32(esp,0x594b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b62: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b65: call 0x5f1bd0
  esp-=4; W32(esp,0x594b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b6a: call 0x5f1b60
  esp-=4; W32(esp,0x594b6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594b6f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594b70: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x594b72: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594b73: add esp, 0x558
  { uint32_t a=esp, b=0x558u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594b79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594be0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00594be1:;
  // 0x594be1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594be3: call 0x5f1b50
  esp-=4; W32(esp,0x594be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594be8: call 0x5f1bc0
  esp-=4; W32(esp,0x594bedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594bed: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594bef: je 0x594bfb
  if ((fa==fb)) goto L_00594bfb;
  // 0x594bf1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594bf2: jne 0x594c18
  if (!zf) goto L_00594c18;
  // 0x594bf4: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x594bf9: jmp 0x594c18
  goto L_00594c18;
L_00594bfb:;
  // 0x594bfb: call 0x594450
  esp-=4; W32(esp,0x594c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594c00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594c02: jle 0x594c18
  if (((fr==0||((fr>>31)&1u)))) goto L_00594c18;
  // 0x594c04: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594c07: jg 0x594c18
  if (((int32_t)fa>(int32_t)fb)) goto L_00594c18;
  // 0x594c09: call 0x592340
  esp-=4; W32(esp,0x594c0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594c0e: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x594c13: call 0x5f1bd0
  esp-=4; W32(esp,0x594c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594c18:;
  // 0x594c18: call 0x5f1b60
  esp-=4; W32(esp,0x594c1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594c1d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594c1f: je 0x594be1
  if ((fr==0)) goto L_00594be1;
  // 0x594c21: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594c23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594c24: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594c30: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594c35: mov cl, byte ptr [eax + 0x7c5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c5u)))&0xffu);
  // 0x594c3b: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x594c3d: mov byte ptr [eax + 0x7c5], cl
  W8((uint32_t)(eax+0x7c5u),(ecx&0xffu));
  // 0x594c43: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x594c46: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594c49: jl 0x594c67
  if (((int32_t)fa<(int32_t)fb)) goto L_00594c67;
  // 0x594c4b: mov cl, byte ptr [eax + 0x7c6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c6u)))&0xffu);
  // 0x594c51: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594c53: je 0x594c59
  if ((fr==0)) goto L_00594c59;
  // 0x594c55: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594c58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594c59:;
  // 0x594c59: mov byte ptr [eax + 0x7c5], 0
  W8((uint32_t)(eax+0x7c5u),0x0u);
  // 0x594c60: mov byte ptr [eax + 0x7c6], 1
  W8((uint32_t)(eax+0x7c6u),0x1u);
L_00594c67:;
  // 0x594c67: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594c69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594c70: mov byte ptr [0xbc44fa], 0
  W8((uint32_t)(0xbc44fau),0x0u);
  // 0x594c77: call 0x5f1bc0
  esp-=4; W32(esp,0x594c7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594c7c: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594c7f: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594c82: ja 0x594d3d
  if ((fa>fb)) goto L_00594d3d;
  // 0x594c88: movzx eax, byte ptr [eax + 0x594d54]
  eax=(uint32_t)(R8((uint32_t)(eax+0x594d54u)));
  // 0x594c8f: jmp dword ptr [eax*4 + 0x594d44]
  { uint32_t t=R32((uint32_t)(eax*4u+0x594d44u)); switch (t) { case 0x594c96u: goto L_00594c96; case 0x594c9cu: goto L_00594c9c; case 0x594ca2u: goto L_00594ca2; case 0x594d3du: goto L_00594d3d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00594c96:;
  // 0x594c96: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x594c9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594c9c:;
  // 0x594c9c: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x594ca1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594ca2:;
  // 0x594ca2: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594ca7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x594cab: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594cae: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594cb0: mov dword ptr [eax + 0x818], 0
  W32((uint32_t)(eax+0x818u),0x0u);
  // 0x594cba: mov word ptr [eax + 0x844], dx
  W16((uint32_t)(eax+0x844u),(edx&0xffffu));
  // 0x594cc1: mov word ptr [eax + 0x846], dx
  W16((uint32_t)(eax+0x846u),(edx&0xffffu));
  // 0x594cc8: mov word ptr [eax + 0x848], dx
  W16((uint32_t)(eax+0x848u),(edx&0xffffu));
  // 0x594ccf: mov word ptr [eax + 0x84a], dx
  W16((uint32_t)(eax+0x84au),(edx&0xffffu));
  // 0x594cd6: je 0x594cff
  if ((fr==0)) goto L_00594cff;
  // 0x594cd8: mov cl, byte ptr [eax + 0x7c7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c7u)))&0xffu);
  // 0x594cde: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594ce0: je 0x594d27
  if ((fr==0)) goto L_00594d27;
L_00594ce2:;
  // 0x594ce2: mov al, byte ptr [0xbc8f8c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc8f8cu)))&0xffu);
  // 0x594ce7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x594ce9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594ceb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594cec: mov eax, 0x7a
  eax=(uint32_t)(0x7au);
  // 0x594cf1: call 0x592f50
  esp-=4; W32(esp,0x594cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594cf6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594cf9: mov eax, 0x2e
  eax=(uint32_t)(0x2eu);
  // 0x594cfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594cff:;
  // 0x594cff: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x594d05: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594d07: je 0x594d37
  if ((fr==0)) goto L_00594d37;
  // 0x594d09: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x594d0f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594d11: jne 0x594d27
  if ((fr!=0)) goto L_00594d27;
  // 0x594d13: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x594d19: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594d1b: jne 0x594d2d
  if ((fr!=0)) goto L_00594d2d;
  // 0x594d1d: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x594d23: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594d25: jne 0x594d2d
  if ((fr!=0)) goto L_00594d2d;
L_00594d27:;
  // 0x594d27: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
  // 0x594d2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594d2d:;
  // 0x594d2d: mov cl, byte ptr [eax + 0x7c1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c1u)))&0xffu);
  // 0x594d33: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594d35: jne 0x594ce2
  if ((fr!=0)) goto L_00594ce2;
L_00594d37:;
  // 0x594d37: mov eax, 0x2b
  eax=(uint32_t)(0x2bu);
  // 0x594d3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594d3d:;
  // 0x594d3d: mov eax, 0x26
  eax=(uint32_t)(0x26u);
  // 0x594d42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594da0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x594da4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594da7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594da9: je 0x594db8
  if ((fr==0)) goto L_00594db8;
  // 0x594dab: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594dae: mov word ptr [0xbc4522], ax
  W16((uint32_t)(0xbc4522u),(eax&0xffffu));
  // 0x594db4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594db7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594db8:;
  // 0x594db8: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x594dbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594dbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594dbe: call 0x472fe0
  esp-=4; W32(esp,0x594dc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594dc3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594dc6: call 0x464940
  esp-=4; W32(esp,0x594dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594dcb: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x594dcd: cmp ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x594dd0: jne 0x594de3
  if ((fa!=fb)) goto L_00594de3;
  // 0x594dd2: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x594dd6: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x594dda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594ddb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594ddc: call 0x464c70
  esp-=4; W32(esp,0x594de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594de1: jmp 0x594df2
  goto L_00594df2;
L_00594de3:;
  // 0x594de3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x594de7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x594deb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594dec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594ded: call 0x464ae0
  esp-=4; W32(esp,0x594df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00594df2:;
  // 0x594df2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594df5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594df7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594df9: jne 0x594e0e
  if ((fr!=0)) goto L_00594e0e;
  // 0x594dfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594dfd: je 0x594e14
  if ((fr==0)) goto L_00594e14;
  // 0x594dff: lea ecx, [eax + 0xa]
  ecx=(uint32_t)((uint32_t)(eax+0xau));
  // 0x594e02: mov word ptr [0xbc4522], cx
  W16((uint32_t)(0xbc4522u),(ecx&0xffffu));
  // 0x594e09: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594e0a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594e0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594e0e:;
  // 0x594e0e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x594e10: mov ch, bl
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x594e12: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
L_00594e14:;
  // 0x594e14: mov word ptr [0xbc4522], cx
  W16((uint32_t)(0xbc4522u),(ecx&0xffffu));
  // 0x594e1b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594e1c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594e1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594e60: mov edx, dword ptr [0xbc8f80]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f80u)));
  // 0x594e66: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594e68: jl 0x594eaa
  if ((((fr>>31)&1u))) goto L_00594eaa;
  // 0x594e6a: mov ecx, dword ptr [0xbc8f84]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f84u)));
  // 0x594e70: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594e72: je 0x594eaa
  if ((fr==0)) goto L_00594eaa;
  // 0x594e74: mov byte ptr [0xbc8f8d], 0
  W8((uint32_t)(0xbc8f8du),0x0u);
  // 0x594e7b: call 0x592270
  esp-=4; W32(esp,0x594e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00592270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594e80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x594e82: je 0x594eaa
  if ((fr==0)) goto L_00594eaa;
  // 0x594e84: call 0x60cfe0
  esp-=4; W32(esp,0x594e89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594e89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x594e8b: call 0x590f00
  esp-=4; W32(esp,0x594e90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594e90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594e93: mov dword ptr [0xbc8f80], 0
  W32((uint32_t)(0xbc8f80u),0x0u);
  // 0x594e9d: mov dword ptr [0xbc8f84], 0
  W32((uint32_t)(0xbc8f84u),0x0u);
  // 0x594ea7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x594ea9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00594eaa:;
  // 0x594eaa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x594eaf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594eb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594eb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594eb1: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594eb6: mov cl, byte ptr [eax + 0x864]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x864u)))&0xffu);
  // 0x594ebc: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x594ebe: mov dword ptr [esp], 0x15a
  W32((uint32_t)(esp),0x15au);
  // 0x594ec6: je 0x594ed0
  if ((fr==0)) goto L_00594ed0;
  // 0x594ec8: mov dword ptr [esp], 0xad
  W32((uint32_t)(esp),0xadu);
L_00594ed0:;
  // 0x594ed0: mov eax, dword ptr [eax + 0x808]
  eax=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x594ed6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594ed7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x594ed8: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x594edc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594edd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594ede: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x594ee0: mov edi, 0x1c3
  edi=(uint32_t)(0x1c3u);
  // 0x594ee5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594ee6: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x594ee8: call 0x5fa400
  esp-=4; W32(esp,0x594eedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594eed: call 0x593120
  esp-=4; W32(esp,0x594ef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594ef2: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x594ef8: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x594efe: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x594f00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594f01: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x594f03: call 0x5fa400
  esp-=4; W32(esp,0x594f08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594f08: call 0x593120
  esp-=4; W32(esp,0x594f0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594f0d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x594f0f: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x594f12: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x594f13: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594f16: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594f18: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x594f1c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x594f1e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x594f20: sar esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x594f23: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x594f25: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x594f26: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x594f29: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594f2b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x594f2d: sar edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x594f30: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x594f32: call 0x601940
  esp-=4; W32(esp,0x594f37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594f37: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x594f39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594f3a: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x594f3f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x594f44: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594f46: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x594f48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594f49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594f4a: call 0x601970
  esp-=4; W32(esp,0x594f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594f4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x594f51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594f52: lea ecx, [ebx + ebp + 0x100]
  ecx=(uint32_t)((uint32_t)(ebx+ebp+0x100u));
  // 0x594f59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594f5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594f5b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x594f60: call 0x601970
  esp-=4; W32(esp,0x594f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x594f65: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594f68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x594f69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x594f6a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x594f6b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x594f6c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x594f6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00594f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x594f70: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x594f73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x594f74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x594f75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x594f76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x594f77: call 0x601940
  esp-=4; W32(esp,0x594f7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594f7c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x594f7e: mov edi, edi
  edi=(uint32_t)(edi);
L_00594f80:;
  // 0x594f80: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x594f84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594f85: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x594f89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594f8a: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x594f8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594f8f: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x594f93: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x594f95: call 0x593cd0
  esp-=4; W32(esp,0x594f9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594f9a: movzx eax, word ptr [esp + 0x1c]
  eax=(uint32_t)(R16((uint32_t)(esp+0x1cu)));
  // 0x594f9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x594fa0: call 0x682ba0
  esp-=4; W32(esp,0x594fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x594fa5: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x594fab: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x594faf: call 0x402b80
  esp-=4; W32(esp,0x594fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594fb4: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x594fb8: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x594fbc: fdivr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v/y1; }
  // 0x594fc0: call 0x662c40
  esp-=4; W32(esp,0x594fc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594fc5: movzx ecx, word ptr [esp + 0x24]
  ecx=(uint32_t)(R16((uint32_t)(esp+0x24u)));
  // 0x594fca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x594fcb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x594fcd: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x594fd1: call 0x682ba0
  esp-=4; W32(esp,0x594fd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x594fd6: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x594fdc: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x594fe0: call 0x402b80
  esp-=4; W32(esp,0x594fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594fe5: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x594fe9: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x594fed: fdivr dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=v/y1; }
  // 0x594ff1: call 0x662c40
  esp-=4; W32(esp,0x594ff6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x594ff6: movzx edx, word ptr [esp + 0x2c]
  edx=(uint32_t)(R16((uint32_t)(esp+0x2cu)));
  // 0x594ffb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x594ffc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x594ffe: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x595002: call 0x682bd0
  esp-=4; W32(esp,0x595007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595007: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x59500d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x595011: call 0x402b90
  esp-=4; W32(esp,0x595016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595016: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x59501a: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x59501e: fdivr dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=v/y1; }
  // 0x595022: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x595028: call 0x662c40
  esp-=4; W32(esp,0x59502du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59502d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x59502f: movzx eax, word ptr [esp + 0x34]
  eax=(uint32_t)(R16((uint32_t)(esp+0x34u)));
  // 0x595034: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595035: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x595039: call 0x682bd0
  esp-=4; W32(esp,0x59503eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59503e: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x595044: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x595048: call 0x402b90
  esp-=4; W32(esp,0x59504du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59504d: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x595051: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x595055: fdivr dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=v/y1; }
  // 0x595059: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x59505f: call 0x662c40
  esp-=4; W32(esp,0x595064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595064: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x595067: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x595068: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595069: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59506a: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x59506d: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x595071: movzx eax, bp
  eax=(uint32_t)((ebp&0xffffu));
  // 0x595074: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595075: movzx ecx, di
  ecx=(uint32_t)((edi&0xffffu));
  // 0x595078: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595079: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59507a: call 0x601970
  esp-=4; W32(esp,0x59507fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59507f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595082: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595085: jl 0x594f80
  if (((int32_t)fa<(int32_t)fb)) goto L_00594f80;
  // 0x59508b: push 0x7200
  { uint32_t v=0x7200u; esp-=4; W32(esp,v); }
  // 0x595090: call 0x682ba0
  esp-=4; W32(esp,0x595095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595095: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x59509b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x59509f: call 0x402b80
  esp-=4; W32(esp,0x5950a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5950a4: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5950a8: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5950ac: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x5950b0: call 0x662c40
  esp-=4; W32(esp,0x5950b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5950b5: push 0x8e00
  { uint32_t v=0x8e00u; esp-=4; W32(esp,v); }
  // 0x5950ba: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5950bc: call 0x682ba0
  esp-=4; W32(esp,0x5950c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5950c1: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x5950c7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5950cb: call 0x402b80
  esp-=4; W32(esp,0x5950d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5950d0: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5950d4: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5950d8: fdivr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v/y1; }
  // 0x5950dc: call 0x662c40
  esp-=4; W32(esp,0x5950e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5950e1: push 0x75c0
  { uint32_t v=0x75c0u; esp-=4; W32(esp,v); }
  // 0x5950e6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5950e8: call 0x682bd0
  esp-=4; W32(esp,0x5950edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5950ed: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x5950f3: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5950f7: call 0x402b90
  esp-=4; W32(esp,0x5950fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5950fc: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x595100: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x595104: fdivr dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=v/y1; }
  // 0x595108: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x59510e: call 0x662c40
  esp-=4; W32(esp,0x595113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595113: push 0x7760
  { uint32_t v=0x7760u; esp-=4; W32(esp,v); }
  // 0x595118: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x59511a: call 0x682bd0
  esp-=4; W32(esp,0x59511fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59511f: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x595125: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x595129: call 0x402b90
  esp-=4; W32(esp,0x59512eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59512e: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x595132: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x595136: fdivr dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=v/y1; }
  // 0x59513a: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x595140: call 0x662c40
  esp-=4; W32(esp,0x595145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595145: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x595148: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x59514a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59514b: movzx eax, di
  eax=(uint32_t)((edi&0xffffu));
  // 0x59514e: movzx ecx, bx
  ecx=(uint32_t)((ebx&0xffffu));
  // 0x595151: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595152: movzx edx, si
  edx=(uint32_t)((esi&0xffffu));
  // 0x595155: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595156: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595157: call 0x601970
  esp-=4; W32(esp,0x59515cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59515c: push 0x7200
  { uint32_t v=0x7200u; esp-=4; W32(esp,v); }
  // 0x595161: call 0x682ba0
  esp-=4; W32(esp,0x595166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595166: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x59516c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x595170: call 0x402b80
  esp-=4; W32(esp,0x595175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595175: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x595179: fild dword ptr [esp + 0x48]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x48u)));
  // 0x59517d: fdivr dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=v/y1; }
  // 0x595181: call 0x662c40
  esp-=4; W32(esp,0x595186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595186: push 0x8e00
  { uint32_t v=0x8e00u; esp-=4; W32(esp,v); }
  // 0x59518b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59518d: call 0x682ba0
  esp-=4; W32(esp,0x595192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595192: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x595198: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x59519c: call 0x402b80
  esp-=4; W32(esp,0x5951a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5951a1: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5951a5: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5951a9: fdivr dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=v/y1; }
  // 0x5951ad: call 0x662c40
  esp-=4; W32(esp,0x5951b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5951b2: push 0x8590
  { uint32_t v=0x8590u; esp-=4; W32(esp,v); }
  // 0x5951b7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5951b9: call 0x682bd0
  esp-=4; W32(esp,0x5951beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5951be: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x5951c4: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5951c8: call 0x402b90
  esp-=4; W32(esp,0x5951cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5951cd: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x5951d1: fild dword ptr [esp + 0x50]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x50u)));
  // 0x5951d5: fdivr dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=v/y1; }
  // 0x5951d9: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x5951df: call 0x662c40
  esp-=4; W32(esp,0x5951e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5951e4: push 0x8c40
  { uint32_t v=0x8c40u; esp-=4; W32(esp,v); }
  // 0x5951e9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5951eb: call 0x682bd0
  esp-=4; W32(esp,0x5951f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5951f0: fmul dword ptr [0x68ed84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed84u))); y1=y1*v; }
  // 0x5951f6: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5951fa: call 0x402b90
  esp-=4; W32(esp,0x5951ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5951ff: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x595203: fild dword ptr [esp + 0x54]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x54u)));
  // 0x595207: fdivr dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=v/y1; }
  // 0x59520b: fadd dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1+v; }
  // 0x595211: call 0x662c40
  esp-=4; W32(esp,0x595216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595216: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x595219: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x59521b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59521c: movzx ecx, di
  ecx=(uint32_t)((edi&0xffffu));
  // 0x59521f: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x595222: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595223: movzx eax, si
  eax=(uint32_t)((esi&0xffffu));
  // 0x595226: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595227: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595228: call 0x601970
  esp-=4; W32(esp,0x59522du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59522d: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595230: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x595231: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x595232: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x595233: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x595234: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595237: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0059524f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59524f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595250(c); return;
}

void F_00595250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595250: jmp 0x594f70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00594f70(c); return;
}

void F_00595255(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595255: nop 
  // 0x595256: nop 
  // 0x595257: nop 
  // 0x595258: nop 
  // 0x595259: nop 
  // 0x59525a: nop 
  // 0x59525b: nop 
  // 0x59525c: nop 
  // 0x59525d: nop 
  // 0x59525e: nop 
  // 0x59525f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595260(c); return;
}

void F_00595260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595260: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595265: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x59526b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59526d: jne 0x5952b1
  if ((fr!=0)) goto L_005952b1;
  // 0x59526f: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x595275: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595277: je 0x595283
  if ((fr==0)) goto L_00595283;
  // 0x595279: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x59527f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595281: jne 0x5952b1
  if ((fr!=0)) goto L_005952b1;
L_00595283:;
  // 0x595283: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x595289: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59528b: je 0x595297
  if ((fr==0)) goto L_00595297;
  // 0x59528d: mov cl, byte ptr [eax + 0x7ca]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7cau)))&0xffu);
  // 0x595293: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595295: je 0x5952b1
  if ((fr==0)) goto L_005952b1;
L_00595297:;
  // 0x595297: mov cl, byte ptr [eax + 0x7c8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c8u)))&0xffu);
  // 0x59529d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59529f: jne 0x5952b1
  if ((fr!=0)) goto L_005952b1;
  // 0x5952a1: push 0x4019999a
  { uint32_t v=0x4019999au; esp-=4; W32(esp,v); }
  // 0x5952a6: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5952a8: call 0x4644d0
  esp-=4; W32(esp,0x5952adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5952ad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5952b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005952b1:;
  // 0x5952b1: push 0x4019999a
  { uint32_t v=0x4019999au; esp-=4; W32(esp,v); }
  // 0x5952b6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5952b8: call 0x4644d0
  esp-=4; W32(esp,0x5952bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5952bd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5952c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00595345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595345: nop 
  // 0x595346: nop 
  // 0x595347: nop 
  // 0x595348: nop 
  // 0x595349: nop 
  // 0x59534a: nop 
  // 0x59534b: nop 
  // 0x59534c: nop 
  // 0x59534d: nop 
  // 0x59534e: nop 
  // 0x59534f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595350(c); return;
}

void F_00595350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595350: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x595354: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x595356: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x595357: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595358: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595359: jge 0x595370
  if ((!((fr>>31)&1u))) goto L_00595370;
  // 0x59535b: mov ebx, 0xbc4530
  ebx=(uint32_t)(0xbc4530u);
  // 0x595360: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x595369: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x59536e: jmp 0x59537a
  goto L_0059537a;
L_00595370:;
  // 0x595370: mov ebx, 0xbc44fc
  ebx=(uint32_t)(0xbc44fcu);
  // 0x595375: mov eax, 0x1310
  eax=(uint32_t)(0x1310u);
L_0059537a:;
  // 0x59537a: lea esi, [ebx + 0x14]
  esi=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x59537d: mov dword ptr [0xbc4500], 0x34
  W32((uint32_t)(0xbc4500u),0x34u);
  // 0x595387: mov dword ptr [0xbc4504], 0x40
  W32((uint32_t)(0xbc4504u),0x40u);
  // 0x595391: mov dword ptr [0xbc4508], eax
  W32((uint32_t)(0xbc4508u),eax);
  // 0x595396: call 0x593380
  esp-=4; W32(esp,0x59539bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59539b: mov ebp, dword ptr [ebx + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x59539e: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5953a1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5953a5: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5953a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5953a9: jne 0x59540b
  if ((fr!=0)) goto L_0059540b;
  // 0x5953ab: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5953af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5953b1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5953b3: je 0x5953ec
  if ((fr==0)) goto L_005953ec;
  // 0x5953b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5953b6: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5953b8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5953ba: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5953bd: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5953bf: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5953c1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5953c3: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5953c6: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x5953c8: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5953cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5953ce: mov ecx, 0xd
  ecx=(uint32_t)(0xdu);
  // 0x5953d3: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5953d5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5953d7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5953d9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5953da: jl 0x5953e7
  if ((sf!=of)) goto L_005953e7;
  // 0x5953dc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5953e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5953e2: je 0x5953e7
  if ((fr==0)) goto L_005953e7;
  // 0x5953e4: inc dword ptr [edx + 0x28]
  { uint32_t r=(R32((uint32_t)(edx+0x28u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx+0x28u),r); }
L_005953e7:;
  // 0x5953e7: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5953ea: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005953ec:;
  // 0x5953ec: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5953f0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5953f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5953f3: jge 0x595403
  if ((!((fr>>31)&1u))) goto L_00595403;
  // 0x5953f5: call 0x58fe80
  esp-=4; W32(esp,0x5953fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5953fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5953fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5953fe: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x595400: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x595401: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x595402: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00595403:;
  // 0x595403: call 0x590f00
  esp-=4; W32(esp,0x595408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x595408: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059540b:;
  // 0x59540b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59540c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x59540e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59540f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x595410: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00595430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595430: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x595432: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595433: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595434: jge 0x59544b
  if ((!((fr>>31)&1u))) goto L_0059544b;
  // 0x595436: mov edi, 0xbc4530
  edi=(uint32_t)(0xbc4530u);
  // 0x59543b: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x595444: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x595449: jmp 0x595455
  goto L_00595455;
L_0059544b:;
  // 0x59544b: mov edi, 0xbc44fc
  edi=(uint32_t)(0xbc44fcu);
  // 0x595450: mov eax, 0x1310
  eax=(uint32_t)(0x1310u);
L_00595455:;
  // 0x595455: lea esi, [edi + 0x14]
  esi=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x595458: mov dword ptr [0xbc4500], 0x34
  W32((uint32_t)(0xbc4500u),0x34u);
  // 0x595462: mov dword ptr [0xbc4504], 0x40
  W32((uint32_t)(0xbc4504u),0x40u);
  // 0x59546c: mov dword ptr [0xbc4508], eax
  W32((uint32_t)(0xbc4508u),eax);
  // 0x595471: call 0x593380
  esp-=4; W32(esp,0x595476u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00593380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x595476: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x595479: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x59547c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59547d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59547f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x595480: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00595570(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595570: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595573: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595574: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595575: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595576: call 0x60c370
  esp-=4; W32(esp,0x59557bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59557b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x59557e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x595582: call 0x60c3e0
  esp-=4; W32(esp,0x595587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595587: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x59558a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x59558e: call 0x60c480
  esp-=4; W32(esp,0x595593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595593: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x595596: call 0x60c4c0
  esp-=4; W32(esp,0x59559bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59559b: call 0x662c40
  esp-=4; W32(esp,0x5955a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5955a0: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5955a2: call 0x46e7a0
  esp-=4; W32(esp,0x5955a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5955a7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5955ab: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5955ad: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
L_005955b1:;
  // 0x5955b1: cmp esi, 7
  { uint32_t a=esi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5955b4: ja 0x595628
  if ((fa>fb)) goto L_00595628;
  // 0x5955b6: jmp dword ptr [esi*4 + 0x595708]
  { uint32_t t=R32((uint32_t)(esi*4u+0x595708u)); switch (t) { case 0x5955bdu: goto L_005955bd; case 0x5955c4u: goto L_005955c4; case 0x5955c8u: goto L_005955c8; case 0x5955ccu: goto L_005955cc; case 0x5955d0u: goto L_005955d0; case 0x5955d4u: goto L_005955d4; case 0x5955d8u: goto L_005955d8; case 0x5955dcu: goto L_005955dc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005955bd:;
  // 0x5955bd: call 0x60c660
  esp-=4; W32(esp,0x5955c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5955c2: jmp 0x5955e6
  goto L_005955e6;
L_005955c4:;
  // 0x5955c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5955c6: jmp 0x5955de
  goto L_005955de;
L_005955c8:;
  // 0x5955c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5955ca: jmp 0x5955de
  goto L_005955de;
L_005955cc:;
  // 0x5955cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5955ce: jmp 0x5955de
  goto L_005955de;
L_005955d0:;
  // 0x5955d0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5955d2: jmp 0x5955de
  goto L_005955de;
L_005955d4:;
  // 0x5955d4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5955d6: jmp 0x5955de
  goto L_005955de;
L_005955d8:;
  // 0x5955d8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5955da: jmp 0x5955de
  goto L_005955de;
L_005955dc:;
  // 0x5955dc: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
L_005955de:;
  // 0x5955de: call 0x60d020
  esp-=4; W32(esp,0x5955e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5955e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005955e6:;
  // 0x5955e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5955e8: je 0x595628
  if ((fr==0)) goto L_00595628;
  // 0x5955ea: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5955ec: call 0x592ad0
  esp-=4; W32(esp,0x5955f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5955f1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5955f3: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5955f6: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5955fb: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5955fd: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x595600: test dword ptr [esp + eax*4 + 0xc], edx
  { uint32_t r=R32((uint32_t)(esp+eax*4u+0xcu))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x595604: jne 0x595668
  if ((fr!=0)) goto L_00595668;
  // 0x595606: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595608: call 0x592ad0
  esp-=4; W32(esp,0x59560du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59560d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59560f: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x595612: lea edx, [esp + ecx*4 + 0xc]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0xcu));
  // 0x595616: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x595618: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59561b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x595620: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x595622: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x595624: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x595626: jmp 0x595666
  goto L_00595666;
L_00595628:;
  // 0x595628: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59562a: call 0x592ad0
  esp-=4; W32(esp,0x59562fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59562f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x595631: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x595634: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x595639: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59563b: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59563e: test dword ptr [esp + eax*4 + 0xc], edx
  { uint32_t r=R32((uint32_t)(esp+eax*4u+0xcu))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x595642: je 0x595668
  if ((fr==0)) goto L_00595668;
  // 0x595644: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595646: call 0x592ad0
  esp-=4; W32(esp,0x59564bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59564b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x59564d: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x595650: lea edx, [esp + ecx*4 + 0xc]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0xcu));
  // 0x595654: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x595656: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x595659: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59565e: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x595660: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x595662: not eax
  eax=(uint32_t)(~eax);
  // 0x595664: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00595666:;
  // 0x595666: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_00595668:;
  // 0x595668: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x595669: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59566c: jb 0x5955b1
  if ((fa<fb)) goto L_005955b1;
  // 0x595672: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x595676: mov cl, byte ptr [esp + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x59567a: fmul dword ptr [0x695304]
  { double v=(double)rt_f32(R32((uint32_t)(0x695304u))); y1=y1*v; }
  // 0x595680: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x595684: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595687: mov byte ptr [0xbc44f8], 1
  W8((uint32_t)(0xbc44f8u),0x1u);
  // 0x59568e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x595691: mov dword ptr [0xbc4524], edi
  W32((uint32_t)(0xbc4524u),edi);
  // 0x595697: mov byte ptr [0xbc4520], cl
  W8((uint32_t)(0xbc4520u),(ecx&0xffu));
  // 0x59569d: mov byte ptr [0xbc4521], dl
  W8((uint32_t)(0xbc4521u),(edx&0xffu));
  // 0x5956a3: mov dword ptr [0xbc4518], ebp
  W32((uint32_t)(0xbc4518u),ebp);
  // 0x5956a9: call 0x6634a0
  esp-=4; W32(esp,0x5956aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5956ae: call 0x662c40
  esp-=4; W32(esp,0x5956b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5956b3: mov dword ptr [0xbc451c], eax
  W32((uint32_t)(0xbc451cu),eax);
  // 0x5956b8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5956ba: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5956be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5956bf: push 0xbc452c
  { uint32_t v=0xbc452cu; esp-=4; W32(esp,v); }
  // 0x5956c4: mov dword ptr [0xbc4528], 1
  W32((uint32_t)(0xbc4528u),0x1u);
  // 0x5956ce: call 0x601160
  esp-=4; W32(esp,0x5956d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00601160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5956d3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5956d6: mov esi, 0xbc44fc
  esi=(uint32_t)(0xbc44fcu);
  // 0x5956db: mov dword ptr [0xbc4500], 0x34
  W32((uint32_t)(0xbc4500u),0x34u);
  // 0x5956e5: mov dword ptr [0xbc4504], 0x40
  W32((uint32_t)(0xbc4504u),0x40u);
  // 0x5956ef: mov dword ptr [0xbc4508], 0x1310
  W32((uint32_t)(0xbc4508u),0x1310u);
  // 0x5956f9: call 0x592d60
  esp-=4; W32(esp,0x5956feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00592d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5956fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5956ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x595700: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x595701: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595704: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00595730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595730: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595733: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x595735: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x595736: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595737: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595738: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59573a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59573c: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59573f: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x595744: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595745: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x595749: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x59574d: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x595751: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x595755: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x595759: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x59575d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x595761: mov dword ptr [esp + 0x18], 0xffffffff
  W32((uint32_t)(esp+0x18u),0xffffffffu);
  // 0x595769: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x59576d: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x595771: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x595775: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x595779: mov byte ptr [0xbc8f8d], 0
  W8((uint32_t)(0xbc8f8du),0x0u);
  // 0x595780: ja 0x59582b
  if ((fa>fb)) goto L_0059582b;
  // 0x595786: jmp dword ptr [eax*4 + 0x5959d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5959d8u)); switch (t) { case 0x59578du: goto L_0059578d; case 0x5957a3u: goto L_005957a3; case 0x5957b2u: goto L_005957b2; case 0x5957c9u: goto L_005957c9; case 0x5957d8u: goto L_005957d8; case 0x5957f3u: goto L_005957f3; case 0x595800u: goto L_00595800; case 0x59580cu: goto L_0059580c; case 0x595810u: goto L_00595810; case 0x595814u: goto L_00595814; case 0x59582bu: goto L_0059582b; case 0x595842u: goto L_00595842; case 0x595850u: goto L_00595850; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059578d:;
  // 0x59578d: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x595791: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x595795: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x595799: mov esi, 0xfffffffe
  esi=(uint32_t)(0xfffffffeu);
  // 0x59579e: jmp 0x595829
  goto L_00595829;
L_005957a3:;
  // 0x5957a3: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5957a7: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5957ab: mov esi, 0xfffffffc
  esi=(uint32_t)(0xfffffffcu);
  // 0x5957b0: jmp 0x595829
  goto L_00595829;
L_005957b2:;
  // 0x5957b2: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5957b6: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5957ba: mov dword ptr [esp + 0x18], 0x7c
  W32((uint32_t)(esp+0x18u),0x7cu);
  // 0x5957c2: mov esi, 0xfffffffc
  esi=(uint32_t)(0xfffffffcu);
  // 0x5957c7: jmp 0x595829
  goto L_00595829;
L_005957c9:;
  // 0x5957c9: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5957cd: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5957d1: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
  // 0x5957d6: jmp 0x595829
  goto L_00595829;
L_005957d8:;
  // 0x5957d8: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x5957dc: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5957e0: mov byte ptr [0xbc8f8d], 1
  W8((uint32_t)(0xbc8f8du),0x1u);
  // 0x5957e7: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x5957eb: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5957ef: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5957f1: jmp 0x59582b
  goto L_0059582b;
L_005957f3:;
  // 0x5957f3: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x5957f7: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5957fb: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5957fe: jmp 0x59582b
  goto L_0059582b;
L_00595800:;
  // 0x595800: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x595804: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x595808: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59580a: jmp 0x59582b
  goto L_0059582b;
L_0059580c:;
  // 0x59580c: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_00595810:;
  // 0x595810: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
L_00595814:;
  // 0x595814: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
L_00595818:;
  // 0x595818: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x59581c: mov dword ptr [esp + 0x18], 0x75
  W32((uint32_t)(esp+0x18u),0x75u);
  // 0x595824: mov esi, 0xfffffffb
  esi=(uint32_t)(0xfffffffbu);
L_00595829:;
  // 0x595829: mov ebx, ebp
  ebx=(uint32_t)(ebp);
L_0059582b:;
  // 0x59582b: mov al, byte ptr [0xbc44fa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc44fau)))&0xffu);
  // 0x595830: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595832: je 0x595867
  if ((fr==0)) goto L_00595867;
  // 0x595834: cmp dword ptr [esp + 0x28], ecx
  { uint32_t a=R32((uint32_t)(esp+0x28u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595838: jne 0x595867
  if ((fa!=fb)) goto L_00595867;
  // 0x59583a: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x59583e: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x595840: jmp 0x59586d
  goto L_0059586d;
L_00595842:;
  // 0x595842: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x595846: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x59584a: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x59584e: jmp 0x595818
  goto L_00595818;
L_00595850:;
  // 0x595850: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x595854: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x595858: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x59585c: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x595860: mov esi, 0xfffffffb
  esi=(uint32_t)(0xfffffffbu);
  // 0x595865: jmp 0x59582b
  goto L_0059582b;
L_00595867:;
  // 0x595867: cmp dword ptr [esp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59586b: je 0x595874
  if ((fa==fb)) goto L_00595874;
L_0059586d:;
  // 0x59586d: mov byte ptr [0xbc44fa], 1
  W8((uint32_t)(0xbc44fau),0x1u);
L_00595874:;
  // 0x595874: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x595878: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x59587a: add eax, 0x868
  { uint32_t a=eax, b=0x868u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59587f: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x595883: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595885: cmp word ptr [esp + 0x18], 0
  { uint32_t a=R16((uint32_t)(esp+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59588b: mov ecx, 0x21a
  ecx=(uint32_t)(0x21au);
  // 0x595890: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x595892: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x595894: mov al, byte ptr [esp + 0x28]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x28u)))&0xffu);
  // 0x595898: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59589c: mov byte ptr [edx + 0x7b8], al
  W8((uint32_t)(edx+0x7b8u),(eax&0xffu));
  // 0x5958a2: mov al, byte ptr [esp + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x5958a6: mov byte ptr [edx + 0x7b9], cl
  W8((uint32_t)(edx+0x7b9u),(ecx&0xffu));
  // 0x5958ac: mov byte ptr [edx + 0x7ba], bl
  W8((uint32_t)(edx+0x7bau),(ebx&0xffu));
  // 0x5958b2: mov byte ptr [edx + 0x7bb], al
  W8((uint32_t)(edx+0x7bbu),(eax&0xffu));
  // 0x5958b8: mov al, byte ptr [esp + 0x2c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x2cu)))&0xffu);
  // 0x5958bc: mov byte ptr [edx + 0x7be], al
  W8((uint32_t)(edx+0x7beu),(eax&0xffu));
  // 0x5958c2: mov al, byte ptr [esp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x5958c6: mov byte ptr [edx + 0x7bf], al
  W8((uint32_t)(edx+0x7bfu),(eax&0xffu));
  // 0x5958cc: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5958d0: mov byte ptr [edx + 0x7c0], al
  W8((uint32_t)(edx+0x7c0u),(eax&0xffu));
  // 0x5958d6: mov al, byte ptr [esp + 0x20]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5958da: mov byte ptr [edx + 0x7c1], al
  W8((uint32_t)(edx+0x7c1u),(eax&0xffu));
  // 0x5958e0: mov al, byte ptr [esp + 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x30u)))&0xffu);
  // 0x5958e4: mov byte ptr [edx + 0x7c4], 1
  W8((uint32_t)(edx+0x7c4u),0x1u);
  // 0x5958eb: mov dword ptr [edx + 0x7d8], esi
  W32((uint32_t)(edx+0x7d8u),esi);
  // 0x5958f1: mov byte ptr [edx + 0x7c7], al
  W8((uint32_t)(edx+0x7c7u),(eax&0xffu));
  // 0x5958f7: mov al, byte ptr [esp + 0x34]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x5958fb: mov byte ptr [edx + 0x7c8], al
  W8((uint32_t)(edx+0x7c8u),(eax&0xffu));
  // 0x595901: mov al, byte ptr [esp + 0x38]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x38u)))&0xffu);
  // 0x595905: mov byte ptr [edx + 0x7c9], al
  W8((uint32_t)(edx+0x7c9u),(eax&0xffu));
  // 0x59590b: mov al, byte ptr [esp + 0x3c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x3cu)))&0xffu);
  // 0x59590f: mov byte ptr [edx + 0x7ca], al
  W8((uint32_t)(edx+0x7cau),(eax&0xffu));
  // 0x595915: mov dword ptr [0xbc8f94], edx
  W32((uint32_t)(0xbc8f94u),edx);
  // 0x59591b: mov dword ptr [edx + 0x7cc], ebp
  W32((uint32_t)(edx+0x7ccu),ebp);
  // 0x595921: jge 0x59592b
  if ((sf==of)) goto L_0059592b;
  // 0x595923: mov dword ptr [esp + 0x18], 0x4b
  W32((uint32_t)(esp+0x18u),0x4bu);
L_0059592b:;
  // 0x59592b: mov ax, word ptr [esp + 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x595930: mov word ptr [edx + 0x852], ax
  W16((uint32_t)(edx+0x852u),(eax&0xffffu));
  // 0x595937: mov al, byte ptr [edx + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7beu)))&0xffu);
  // 0x59593d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59593f: jne 0x595959
  if ((fr!=0)) goto L_00595959;
  // 0x595941: mov al, byte ptr [edx + 0x7bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7bfu)))&0xffu);
  // 0x595947: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595949: je 0x595955
  if ((fr==0)) goto L_00595955;
  // 0x59594b: mov al, byte ptr [edx + 0x7c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x7c0u)))&0xffu);
  // 0x595951: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595953: jne 0x595959
  if ((fr!=0)) goto L_00595959;
L_00595955:;
  // 0x595955: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595957: jmp 0x59595b
  goto L_0059595b;
L_00595959:;
  // 0x595959: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0059595b:;
  // 0x59595b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59595d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59595e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59595f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x595960: mov byte ptr [edx + 0x864], al
  W8((uint32_t)(edx+0x864u),(eax&0xffu));
  // 0x595966: mov dword ptr [edx + 0x7f0], 0xbc4574
  W32((uint32_t)(edx+0x7f0u),0xbc4574u);
  // 0x595970: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x595971: je 0x595980
  if ((fr==0)) goto L_00595980;
  // 0x595973: call 0x595570
  esp-=4; W32(esp,0x595978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00595570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x595978: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59597e: jmp 0x595987
  goto L_00595987;
L_00595980:;
  // 0x595980: mov byte ptr [0xbc44f8], 0
  W8((uint32_t)(0xbc44f8u),0x0u);
L_00595987:;
  // 0x595987: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x59598b: mov dword ptr [edx + 0x85c], eax
  W32((uint32_t)(edx+0x85cu),eax);
  // 0x595991: add eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595996: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595997: mov dword ptr [edx + 0x860], 0x800
  W32((uint32_t)(edx+0x860u),0x800u);
  // 0x5959a1: call 0x591090
  esp-=4; W32(esp,0x5959a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00591090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5959a6: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x5959ab: mov dword ptr [0xbc4530], 0x20021021
  W32((uint32_t)(0xbc4530u),0x20021021u);
  // 0x5959b5: mov word ptr [0xbc4556], 0xa
  W16((uint32_t)(0xbc4556u),0xau);
  // 0x5959be: mov dword ptr [0xbc4534], eax
  W32((uint32_t)(0xbc4534u),eax);
  // 0x5959c3: mov dword ptr [0xbc4538], 0x40
  W32((uint32_t)(0xbc4538u),0x40u);
  // 0x5959cd: mov dword ptr [0xbc453c], eax
  W32((uint32_t)(0xbc453cu),eax);
  // 0x5959d2: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5959d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00595a10(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x595a10: sub esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595a16: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595a1b: fld dword ptr [eax + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x858u))));
  // 0x595a21: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x595a22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595a23: fmul dword ptr [0x695310]
  { double v=(double)rt_f32(R32((uint32_t)(0x695310u))); y1=y1*v; }
  // 0x595a29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595a2a: mov edi, dword ptr [esp + 0xf4]
  edi=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x595a31: movzx esi, word ptr [edi + 0x26]
  esi=(uint32_t)(R16((uint32_t)(edi+0x26u)));
  // 0x595a35: fld st(0)
  { double v=y1; y2=(v); }
  // 0x595a37: call 0x662c40
  esp-=4; W32(esp,0x595a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595a3c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x595a40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595a41: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x595a45: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x595a47: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x595a4d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x595a50: fstp st(0)
  y1=y1; (void)0;
  // 0x595a52: call 0x60bb60
  esp-=4; W32(esp,0x595a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595a57: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595a5d: fstp st(0)
  y1=y1; (void)0;
  // 0x595a5f: fld dword ptr [ecx + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x858u))));
  // 0x595a65: fmul dword ptr [0x695310]
  { double v=(double)rt_f32(R32((uint32_t)(0x695310u))); y1=y1*v; }
  // 0x595a6b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x595a6d: call 0x662c40
  esp-=4; W32(esp,0x595a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595a72: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x595a76: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x595a7a: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x595a7c: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x595a82: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x595a85: fstp st(0)
  y1=y1; (void)0;
  // 0x595a87: call 0x60bb60
  esp-=4; W32(esp,0x595a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595a8c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595a8e: fstp st(0)
  y1=y1; (void)0;
  // 0x595a90: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595a93: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595a96: je 0x5960ad
  if ((fa==fb)) goto L_005960ad;
  // 0x595a9c: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595a9f: je 0x595fb9
  if ((fa==fb)) goto L_00595fb9;
  // 0x595aa5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x595aa7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595aa8: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x595aac: jmp 0x595ab5
  goto L_00595ab5;
L_00595aae:;
  // 0x595aae: mov edi, dword ptr [esp + 0xf8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
L_00595ab5:;
  // 0x595ab5: mov ebx, dword ptr [esp + 0x100]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x595abc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595abe: imul eax, dword ptr [esp + 0x108]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x108u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x595ac6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x595ac7: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x595aca: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595acc: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x595ace: sar ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x595ad1: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x595ad3: call 0x464490
  esp-=4; W32(esp,0x595ad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595ad8: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x595ade: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x595ae4: call 0x662c40
  esp-=4; W32(esp,0x595ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ae9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595aea: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595aef: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595af4: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595af9: call 0x5fa120
  esp-=4; W32(esp,0x595afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595afe: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595b00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595b03: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595b06: je 0x595cb8
  if ((fa==fb)) goto L_00595cb8;
  // 0x595b0c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595b0d: je 0x595bc5
  if (zf) goto L_00595bc5;
  // 0x595b13: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595b14: jne 0x595d4d
  if (!zf) goto L_00595d4d;
  // 0x595b1a: movzx ecx, byte ptr [edi + 0x25]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x25u)));
  // 0x595b1e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x595b22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595b23: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x595b27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595b28: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595b29: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x595b2e: mov ebx, 0x710848
  ebx=(uint32_t)(0x710848u);
  // 0x595b33: mov esi, 0xbc8fb4
  esi=(uint32_t)(0xbc8fb4u);
  // 0x595b38: call 0x591240
  esp-=4; W32(esp,0x595b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b3d: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x595b41: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595b44: cmp bx, 0x18
  { uint32_t a=(ebx&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595b48: je 0x595d4d
  if ((fa==fb)) goto L_00595d4d;
  // 0x595b4e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595b54: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x595b5a: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x595b5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595b5d: call 0x5fa400
  esp-=4; W32(esp,0x595b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b62: call 0x593120
  esp-=4; W32(esp,0x595b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b67: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595b6d: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x595b73: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x595b75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595b76: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595b78: call 0x5fa400
  esp-=4; W32(esp,0x595b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b7d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x595b7f: mov eax, dword ptr [esp + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x595b86: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595b87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595b88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595b89: call 0x5fe450
  esp-=4; W32(esp,0x595b8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b8e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595b90: call 0x593120
  esp-=4; W32(esp,0x595b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595b95: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595b9b: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x595ba1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x595ba2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595ba3: call 0x5fa400
  esp-=4; W32(esp,0x595ba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ba8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x595baa: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x595bb1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595bb2: lea ecx, [edi + eax + 0xc]
  ecx=(uint32_t)((uint32_t)(edi+eax+0xcu));
  // 0x595bb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595bb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595bb8: call 0x5fe450
  esp-=4; W32(esp,0x595bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595bbd: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595bc0: jmp 0x595d46
  goto L_00595d46;
L_00595bc5:;
  // 0x595bc5: movzx ecx, byte ptr [edi + 0x24]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x24u)));
  // 0x595bc9: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x595bcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595bce: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x595bd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595bd3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595bd4: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x595bd9: mov ebx, 0x7107d8
  ebx=(uint32_t)(0x7107d8u);
  // 0x595bde: mov esi, 0xbc8fb0
  esi=(uint32_t)(0xbc8fb0u);
  // 0x595be3: call 0x591240
  esp-=4; W32(esp,0x595be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595be8: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x595bec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595bef: cmp bx, 0x18
  { uint32_t a=(ebx&0xffffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595bf3: je 0x595d4d
  if ((fa==fb)) goto L_00595d4d;
  // 0x595bf9: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595bff: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x595c05: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x595c07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595c08: call 0x5fa400
  esp-=4; W32(esp,0x595c0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595c10: call 0x593120
  esp-=4; W32(esp,0x595c15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c15: cmp bx, 0x49
  { uint32_t a=(ebx&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595c19: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x595c1d: jne 0x595c5e
  if ((fa!=fb)) goto L_00595c5e;
  // 0x595c1f: mov ecx, dword ptr [esp + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x595c26: mov al, byte ptr [ecx + 0x24]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x24u)))&0xffu);
  // 0x595c29: cmp al, 0xd
  { uint32_t a=(eax&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595c2b: mov byte ptr [esp + 0x20], 0x5c
  W8((uint32_t)(esp+0x20u),0x5cu);
  // 0x595c30: mov byte ptr [esp + 0x21], 0x68
  W8((uint32_t)(esp+0x21u),0x68u);
  // 0x595c35: jne 0x595c3e
  if ((fa!=fb)) goto L_00595c3e;
  // 0x595c37: mov byte ptr [esp + 0x22], 0x58
  W8((uint32_t)(esp+0x22u),0x58u);
  // 0x595c3c: jmp 0x595c44
  goto L_00595c44;
L_00595c3e:;
  // 0x595c3e: add al, 0x2d
  { uint32_t a=(eax&0xffu), b=0x2du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x595c40: mov byte ptr [esp + 0x22], al
  W8((uint32_t)(esp+0x22u),(eax&0xffu));
L_00595c44:;
  // 0x595c44: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x595c48: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595c49: mov byte ptr [esp + 0x27], 0
  W8((uint32_t)(esp+0x27u),0x0u);
  // 0x595c4e: call 0x5ff8a0
  esp-=4; W32(esp,0x595c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595c54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x595c56: call 0x5fc230
  esp-=4; W32(esp,0x595c5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c5b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00595c5e:;
  // 0x595c5e: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595c63: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x595c69: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x595c6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595c6c: call 0x5fa400
  esp-=4; W32(esp,0x595c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c71: mov esi, dword ptr [esp + 0x104]
  esi=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x595c78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595c79: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595c7b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595c7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595c7d: call 0x5fe450
  esp-=4; W32(esp,0x595c82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c82: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x595c84: call 0x593120
  esp-=4; W32(esp,0x595c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c89: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595c8f: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x595c95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x595c96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595c97: call 0x5fa400
  esp-=4; W32(esp,0x595c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595c9c: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x595ca0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595ca1: lea edx, [ecx + esi + 0xc]
  edx=(uint32_t)((uint32_t)(ecx+esi+0xcu));
  // 0x595ca5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595ca7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595ca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595ca9: call 0x5fe450
  esp-=4; W32(esp,0x595caeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595cae: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595cb1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x595cb3: jmp 0x595d48
  goto L_00595d48;
L_00595cb8:;
  // 0x595cb8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x595cba: call 0x5933f0
  esp-=4; W32(esp,0x595cbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005933f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595cbf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x595cc1: call 0x464490
  esp-=4; W32(esp,0x595cc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595cc6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595cc8: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x595ccb: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x595ccf: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x595cd3: fld st(0)
  { double v=y2; y3=(v); }
  // 0x595cd5: fchs 
  y3=-y3;
  // 0x595cd7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x595cd9: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x595cdb: call 0x662c40
  esp-=4; W32(esp,0x595ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x595ce0: fstp st(0)
  y2=y2; (void)0;
  // 0x595ce2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x595ce4: fstp st(0)
  y1=y1; (void)0;
  // 0x595ce6: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x595ce9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595cea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595ceb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595cec: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x595cef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595cf0: call 0x5fa120
  esp-=4; W32(esp,0x595cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595cf5: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x595cfc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595cfd: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x595d01: push 0x695308
  { uint32_t v=0x695308u; esp-=4; W32(esp,v); }
  // 0x595d06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595d07: call 0x663cc0
  esp-=4; W32(esp,0x595d0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d0c: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x595d10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595d11: call 0x5ff8a0
  esp-=4; W32(esp,0x595d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595d17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x595d19: call 0x5fc230
  esp-=4; W32(esp,0x595d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d1e: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595d24: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x595d2a: push 0x6f
  { uint32_t v=0x6fu; esp-=4; W32(esp,v); }
  // 0x595d2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595d2d: call 0x5fa400
  esp-=4; W32(esp,0x595d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d32: mov ecx, dword ptr [esp + 0x130]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x130u)));
  // 0x595d39: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595d3a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x595d3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595d3d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595d3e: call 0x5fe450
  esp-=4; W32(esp,0x595d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d43: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00595d46:;
  // 0x595d46: mov eax, esi
  eax=(uint32_t)(esi);
L_00595d48:;
  // 0x595d48: call 0x593120
  esp-=4; W32(esp,0x595d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00595d4d:;
  // 0x595d4d: call 0x464490
  esp-=4; W32(esp,0x595d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595d52: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x595d58: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x595d5e: call 0x662c40
  esp-=4; W32(esp,0x595d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595d64: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595d69: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595d6e: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595d73: call 0x5fa120
  esp-=4; W32(esp,0x595d78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595d78: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x595d7c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595d7f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595d80: je 0x595f2d
  if (zf) goto L_00595f2d;
  // 0x595d86: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595d87: je 0x595e90
  if (zf) goto L_00595e90;
  // 0x595d8d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x595d8e: jne 0x595f9c
  if (!zf) goto L_00595f9c;
  // 0x595d94: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595d9a: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x595da0: push 0x6b
  { uint32_t v=0x6bu; esp-=4; W32(esp,v); }
  // 0x595da2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595da3: call 0x5fa400
  esp-=4; W32(esp,0x595da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595da8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595dab: call 0x593120
  esp-=4; W32(esp,0x595db0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595db0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x595db4: call 0x60cae0
  esp-=4; W32(esp,0x595db9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595db9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595dbb: jne 0x595dde
  if ((fr!=0)) goto L_00595dde;
  // 0x595dbd: mov ecx, dword ptr [esp + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x595dc4: mov edx, dword ptr [ecx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x595dc7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595dc8: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x595dcc: push 0x68e4b0
  { uint32_t v=0x68e4b0u; esp-=4; W32(esp,v); }
  // 0x595dd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595dd2: call 0x663cc0
  esp-=4; W32(esp,0x595dd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595dd7: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x595ddb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595ddc: jmp 0x595e03
  goto L_00595e03;
L_00595dde:;
  // 0x595dde: mov edx, dword ptr [esp + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x595de5: mov eax, dword ptr [edx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x595de8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595de9: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x595df0: push 0x6952e0
  { uint32_t v=0x6952e0u; esp-=4; W32(esp,v); }
  // 0x595df5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595df6: call 0x663cc0
  esp-=4; W32(esp,0x595dfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595dfb: lea edx, [esp + 0xbc]
  edx=(uint32_t)((uint32_t)(esp+0xbcu));
  // 0x595e02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00595e03:;
  // 0x595e03: call 0x5ff8a0
  esp-=4; W32(esp,0x595e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e08: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595e0b: call 0x593120
  esp-=4; W32(esp,0x595e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e10: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x595e12: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595e17: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x595e1d: push 0x6b
  { uint32_t v=0x6bu; esp-=4; W32(esp,v); }
  // 0x595e1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595e20: call 0x5fa400
  esp-=4; W32(esp,0x595e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e25: mov esi, dword ptr [esp + 0x104]
  esi=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x595e2c: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x595e2e: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x595e32: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x595e34: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x595e36: mov ebx, dword ptr [esp + 0x10c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x595e3d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595e3f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595e40: lea eax, [edx + ebx - 8]
  eax=(uint32_t)((uint32_t)(edx+ebx+0xfffffff8u));
  // 0x595e44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595e45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595e46: call 0x5fe450
  esp-=4; W32(esp,0x595e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e4b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595e4e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x595e50: call 0x593120
  esp-=4; W32(esp,0x595e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e55: call 0x60cae0
  esp-=4; W32(esp,0x595e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e5a: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x595e5c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x595e5e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595e5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595e60: jne 0x595e79
  if ((fr!=0)) goto L_00595e79;
  // 0x595e62: mov ecx, dword ptr [esp + 0x100]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x595e69: mov eax, dword ptr [ecx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x28u)));
  // 0x595e6c: call 0x593230
  esp-=4; W32(esp,0x595e71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595e74: jmp 0x595f9c
  goto L_00595f9c;
L_00595e79:;
  // 0x595e79: mov edx, dword ptr [esp + 0x100]
  edx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x595e80: mov eax, dword ptr [edx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x595e83: call 0x5931f0
  esp-=4; W32(esp,0x595e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005931f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595e88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595e8b: jmp 0x595f9c
  goto L_00595f9c;
L_00595e90:;
  // 0x595e90: mov eax, dword ptr [esp + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x595e97: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x595e9a: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x595e9e: call 0x591ef0
  esp-=4; W32(esp,0x595ea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ea3: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595ea9: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x595eaf: push 0x6d
  { uint32_t v=0x6du; esp-=4; W32(esp,v); }
  // 0x595eb1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595eb2: call 0x5fa400
  esp-=4; W32(esp,0x595eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595eb7: call 0x593120
  esp-=4; W32(esp,0x595ebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ebc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x595ebe: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x595ec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595ec3: call 0x5ff8a0
  esp-=4; W32(esp,0x595ec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ec8: call 0x593120
  esp-=4; W32(esp,0x595ecdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ecd: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595ed3: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x595ed9: push 0x6d
  { uint32_t v=0x6du; esp-=4; W32(esp,v); }
  // 0x595edb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595edc: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x595ee0: call 0x5fa400
  esp-=4; W32(esp,0x595ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595ee5: mov esi, dword ptr [esp + 0x110]
  esi=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x595eec: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595eee: sub esi, dword ptr [esp + 0x24]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x595ef2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x595ef4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x595ef6: mov ebx, dword ptr [esp + 0x118]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x595efd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595efe: lea ecx, [eax + ebx - 4]
  ecx=(uint32_t)((uint32_t)(eax+ebx+0xfffffffcu));
  // 0x595f02: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595f03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595f04: call 0x5fe450
  esp-=4; W32(esp,0x595f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f09: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x595f0b: call 0x593120
  esp-=4; W32(esp,0x595f10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f10: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x595f14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595f15: call 0x5ff8a0
  esp-=4; W32(esp,0x595f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595f1b: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x595f1d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595f1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595f20: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x595f21: call 0x5fe450
  esp-=4; W32(esp,0x595f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f26: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595f29: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x595f2b: jmp 0x595f97
  goto L_00595f97;
L_00595f2d:;
  // 0x595f2d: mov ecx, dword ptr [esp + 0xf4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x595f34: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x595f36: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595f3b: mov eax, dword ptr [eax + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7f0u)));
  // 0x595f41: jge 0x595f48
  if ((!((fr>>31)&1u))) goto L_00595f48;
  // 0x595f43: lea ecx, [eax + 0x64]
  ecx=(uint32_t)((uint32_t)(eax+0x64u));
  // 0x595f46: jmp 0x595f4f
  goto L_00595f4f;
L_00595f48:;
  // 0x595f48: lea ecx, [eax + ecx*8 + 0x8c4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*8u+0x8c4u));
L_00595f4f:;
  // 0x595f4f: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x595f53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x595f55: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595f56: call 0x591dd0
  esp-=4; W32(esp,0x595f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00591dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f5b: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x595f5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595f60: call 0x5ff8a0
  esp-=4; W32(esp,0x595f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f65: call 0x593120
  esp-=4; W32(esp,0x595f6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f6a: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x595f6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x595f6f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x595f71: call 0x5ff8a0
  esp-=4; W32(esp,0x595f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f76: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x595f7d: mov ebx, dword ptr [esp + 0x114]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x595f84: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x595f86: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x595f87: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x595f89: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x595f8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x595f8c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x595f8d: call 0x5fe450
  esp-=4; W32(esp,0x595f92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595f92: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595f95: mov eax, esi
  eax=(uint32_t)(esi);
L_00595f97:;
  // 0x595f97: call 0x593120
  esp-=4; W32(esp,0x595f9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00595f9c:;
  // 0x595f9c: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x595fa0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x595fa1: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x595fa4: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x595fa8: jl 0x595aae
  if (((int32_t)fa<(int32_t)fb)) goto L_00595aae;
  // 0x595fae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x595faf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x595fb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x595fb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x595fb2: add esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595fb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00595fb9:;
  // 0x595fb9: call 0x464490
  esp-=4; W32(esp,0x595fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x595fbe: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x595fc4: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x595fca: call 0x662c40
  esp-=4; W32(esp,0x595fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595fcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x595fd0: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595fd5: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595fda: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x595fdf: call 0x5fa120
  esp-=4; W32(esp,0x595fe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x595fe4: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x595fe9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x595fec: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x595fee: mov edi, edi
  edi=(uint32_t)(edi);
L_00595ff0:;
  // 0x595ff0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x595ff2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x595ff3: jne 0x59607e
  if (!zf) goto L_0059607e;
  // 0x595ff9: mov cl, byte ptr [eax + 0x7b8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b8u)))&0xffu);
  // 0x595fff: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596001: je 0x596092
  if ((fr==0)) goto L_00596092;
  // 0x596007: mov esi, 0x73
  esi=(uint32_t)(0x73u);
L_0059600c:;
  // 0x59600c: mov eax, dword ptr [eax + 0x808]
  eax=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x596012: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596013: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596014: call 0x5fa400
  esp-=4; W32(esp,0x596019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596019: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59601c: call 0x593120
  esp-=4; W32(esp,0x596021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596021: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x596023: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_00596028:;
  // 0x596028: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x59602e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59602f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596030: call 0x5fa400
  esp-=4; W32(esp,0x596035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596035: mov ecx, dword ptr [esp + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x59603c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59603e: mov eax, dword ptr [esp + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x596045: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596046: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596049: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59604b: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59604e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596051: mov eax, dword ptr [esp + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x596058: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59605a: mov edi, dword ptr [esp + 0x104]
  edi=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x596061: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596062: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596064: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596066: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596068: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596069: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59606a: call 0x5fe450
  esp-=4; W32(esp,0x59606fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59606f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596072: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x596074: call 0x593120
  esp-=4; W32(esp,0x596079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596079: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_0059607e:;
  // 0x59607e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59607f: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596082: jl 0x595ff0
  if (((int32_t)fa<(int32_t)fb)) goto L_00595ff0;
  // 0x596088: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x596089: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59608a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59608b: add esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596091: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00596092:;
  // 0x596092: movzx esi, word ptr [0x7106ae]
  esi=(uint32_t)(R16((uint32_t)(0x7106aeu)));
  // 0x596099: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59609b: jl 0x59607e
  if ((((fr>>31)&1u))) goto L_0059607e;
  // 0x59609d: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5960a0: jge 0x59600c
  if ((!((fr>>15)&1u))) goto L_0059600c;
  // 0x5960a6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5960a8: jmp 0x596028
  goto L_00596028;
L_005960ad:;
  // 0x5960ad: call 0x464490
  esp-=4; W32(esp,0x5960b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5960b2: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5960b8: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x5960be: call 0x662c40
  esp-=4; W32(esp,0x5960c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5960c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5960c4: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5960c9: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5960ce: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5960d3: call 0x5fa120
  esp-=4; W32(esp,0x5960d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5960d8: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5960dd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5960e0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005960e2:;
  // 0x5960e2: mov cl, byte ptr [eax + 0x7b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7b9u)))&0xffu);
  // 0x5960e8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5960ea: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5960ec: je 0x5960fc
  if ((fr==0)) goto L_005960fc;
  // 0x5960ee: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5960ef: jne 0x596173
  if (!zf) goto L_00596173;
  // 0x5960f5: mov esi, 0x57
  esi=(uint32_t)(0x57u);
  // 0x5960fa: jmp 0x596104
  goto L_00596104;
L_005960fc:;
  // 0x5960fc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5960fd: jne 0x596173
  if (!zf) goto L_00596173;
  // 0x5960ff: mov esi, 0x62
  esi=(uint32_t)(0x62u);
L_00596104:;
  // 0x596104: mov edx, dword ptr [eax + 0x808]
  edx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x59610a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59610b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59610c: call 0x5fa400
  esp-=4; W32(esp,0x596111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596111: call 0x593120
  esp-=4; W32(esp,0x596116u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596116: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x596118: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59611d: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x596123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596124: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596125: call 0x5fa400
  esp-=4; W32(esp,0x59612au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59612a: mov ecx, dword ptr [esp + 0x10c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x596131: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596133: mov eax, dword ptr [esp + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x59613a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59613b: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59613e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596140: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596143: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596145: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596146: mov eax, dword ptr [esp + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x59614d: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59614f: mov edi, dword ptr [esp + 0x10c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x596156: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596157: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596159: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59615b: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59615d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59615e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59615f: call 0x5fe450
  esp-=4; W32(esp,0x596164u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596164: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596167: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x596169: call 0x593120
  esp-=4; W32(esp,0x59616eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59616e: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_00596173:;
  // 0x596173: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x596174: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596177: jl 0x5960e2
  if (((int32_t)fa<(int32_t)fb)) goto L_005960e2;
  // 0x59617d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59617e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59617f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x596180: add esp, 0xe0
  { uint32_t a=esp, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596186: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00596190(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x596190: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596195: sub esp, 0x1c8
  { uint32_t a=esp, b=0x1c8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59619b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59619c: mov edi, dword ptr [eax + 0x85c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x85cu)));
  // 0x5961a2: call 0x5faad0
  esp-=4; W32(esp,0x5961a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5961a7: mov eax, dword ptr [esp + 0x1d0]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1d0u)));
  // 0x5961ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5961b0: je 0x59711a
  if ((fr==0)) goto L_0059711a;
  // 0x5961b6: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5961bc: mov al, byte ptr [ecx + 0x864]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x864u)))&0xffu);
  // 0x5961c2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5961c4: jne 0x5961cb
  if ((fr!=0)) goto L_005961cb;
  // 0x5961c6: call 0x5fa640
  esp-=4; W32(esp,0x5961cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005961cb:;
  // 0x5961cb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5961cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5961cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5961ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5961cf: call 0x593b60
  esp-=4; W32(esp,0x5961d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5961d4: mov ebp, dword ptr [0xbc8f94]
  ebp=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5961da: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5961dc: mov al, byte ptr [ebp + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7beu)))&0xffu);
  // 0x5961e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5961e5: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5961e8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5961ea: jne 0x59621b
  if ((fr!=0)) goto L_0059621b;
  // 0x5961ec: mov al, byte ptr [ebp + 0x7bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7bfu)))&0xffu);
  // 0x5961f2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5961f4: je 0x596200
  if ((fr==0)) goto L_00596200;
  // 0x5961f6: mov al, byte ptr [ebp + 0x7c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7c0u)))&0xffu);
  // 0x5961fc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5961fe: jne 0x59621b
  if ((fr!=0)) goto L_0059621b;
L_00596200:;
  // 0x596200: mov al, byte ptr [ebp + 0x7b9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7b9u)))&0xffu);
  // 0x596206: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596208: je 0x5962f4
  if ((fr==0)) goto L_005962f4;
  // 0x59620e: mov al, byte ptr [0xbc44fa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc44fau)))&0xffu);
  // 0x596213: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596215: je 0x5962f4
  if ((fr==0)) goto L_005962f4;
L_0059621b:;
  // 0x59621b: lea esi, [ebp + 0x844]
  esi=(uint32_t)((uint32_t)(ebp+0x844u));
  // 0x596221: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x596229: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59622b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x59622d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00596230:;
  // 0x596230: cmp word ptr [ecx], -1
  { uint32_t a=R16((uint32_t)(ecx)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596234: je 0x5962d0
  if ((fa==fb)) goto L_005962d0;
  // 0x59623a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59623b: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x59623e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596241: jl 0x596230
  if (((int32_t)fa<(int32_t)fb)) goto L_00596230;
  // 0x596243: mov eax, dword ptr [esp + 0x1f8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f8u)));
  // 0x59624a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59624c: je 0x596287
  if ((fr==0)) goto L_00596287;
  // 0x59624e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596250: mov eax, esi
  eax=(uint32_t)(esi);
L_00596252:;
  // 0x596252: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x596255: add ecx, -0x4b
  { uint32_t a=ecx, b=0xffffffb5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x596258: cmp ecx, 0x38
  { uint32_t a=ecx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59625b: ja 0x59626b
  if ((fa>fb)) goto L_0059626b;
  // 0x59625d: movzx ecx, byte ptr [ecx + 0x59712c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x59712cu)));
  // 0x596264: jmp dword ptr [ecx*4 + 0x597124]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x597124u)); switch (t) { case 0x59626bu: goto L_0059626b; case 0x5962c4u: goto L_005962c4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0059626b:;
  // 0x59626b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59626c: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59626f: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596272: jl 0x596252
  if (((int32_t)fa<(int32_t)fb)) goto L_00596252;
L_00596274:;
  // 0x596274: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00596276:;
  // 0x596276: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x59627a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59627b: je 0x5962d0
  if (zf) goto L_005962d0;
  // 0x59627d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59627e: jne 0x5962d2
  if (!zf) goto L_005962d2;
  // 0x596280: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x596285: jmp 0x5962d2
  goto L_005962d2;
L_00596287:;
  // 0x596287: mov eax, dword ptr [esp + 0x1f4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f4u)));
  // 0x59628e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596290: je 0x5962d0
  if ((fr==0)) goto L_005962d0;
  // 0x596292: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596294: lea eax, [ebp + 0x84c]
  eax=(uint32_t)((uint32_t)(ebp+0x84cu));
  // 0x59629a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005962a0:;
  // 0x5962a0: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x5962a3: add ecx, -0x4b
  { uint32_t a=ecx, b=0xffffffb5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5962a6: cmp ecx, 0x38
  { uint32_t a=ecx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5962a9: ja 0x5962b9
  if ((fa>fb)) goto L_005962b9;
  // 0x5962ab: movzx ecx, byte ptr [ecx + 0x597170]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x597170u)));
  // 0x5962b2: jmp dword ptr [ecx*4 + 0x597168]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x597168u)); switch (t) { case 0x5962b9u: goto L_005962b9; case 0x5962c4u: goto L_005962c4; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005962b9:;
  // 0x5962b9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5962ba: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5962bd: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5962c0: jl 0x5962a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005962a0;
  // 0x5962c2: jmp 0x596274
  goto L_00596274;
L_005962c4:;
  // 0x5962c4: mov edx, dword ptr [ebp + 0x80c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x80cu)));
  // 0x5962ca: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5962ce: jmp 0x596276
  goto L_00596276;
L_005962d0:;
  // 0x5962d0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005962d2:;
  // 0x5962d2: mov al, byte ptr [ebp + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7beu)))&0xffu);
  // 0x5962d8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5962da: jne 0x5962f6
  if ((fr!=0)) goto L_005962f6;
  // 0x5962dc: mov al, byte ptr [ebp + 0x7bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7bfu)))&0xffu);
  // 0x5962e2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5962e4: je 0x5962f0
  if ((fr==0)) goto L_005962f0;
  // 0x5962e6: mov al, byte ptr [ebp + 0x7c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7c0u)))&0xffu);
  // 0x5962ec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5962ee: jne 0x5962f6
  if ((fr!=0)) goto L_005962f6;
L_005962f0:;
  // 0x5962f0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5962f2: jge 0x5962f6
  if ((!((fr>>31)&1u))) goto L_005962f6;
L_005962f4:;
  // 0x5962f4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005962f6:;
  // 0x5962f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5962f8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5962fa: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5962fd: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5962ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596300: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596302: call 0x5939d0
  esp-=4; W32(esp,0x596307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005939d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596307: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59630d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x59630f: mov al, byte ptr [ecx + 0x7be]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7beu)))&0xffu);
  // 0x596315: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596318: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59631a: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x59631e: jne 0x5963d1
  if ((fr!=0)) goto L_005963d1;
  // 0x596324: mov al, byte ptr [ecx + 0x7bf]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bfu)))&0xffu);
  // 0x59632a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59632c: je 0x59633c
  if ((fr==0)) goto L_0059633c;
  // 0x59632e: mov al, byte ptr [ecx + 0x7c0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c0u)))&0xffu);
  // 0x596334: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596336: jne 0x5963d1
  if ((fr!=0)) goto L_005963d1;
L_0059633c:;
  // 0x59633c: mov esi, 0xfffffffe
  esi=(uint32_t)(0xfffffffeu);
L_00596341:;
  // 0x596341: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x596345: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596346: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x59634a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59634b: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x59634f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596350: lea ebx, [esp + 0x20]
  ebx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x596354: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x596356: call 0x593cd0
  esp-=4; W32(esp,0x59635bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59635b: mov ax, word ptr [esp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x20u)))&0xffffu);
  // 0x596360: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x596364: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596365: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x596367: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x596369: mov word ptr [esp + 0x4c], ax
  W16((uint32_t)(esp+0x4cu),(eax&0xffffu));
  // 0x59636e: mov word ptr [esp + 0x44], ax
  W16((uint32_t)(esp+0x44u),(eax&0xffffu));
  // 0x596373: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x596377: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x596379: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59637b: mov word ptr [esp + 0x58], ax
  W16((uint32_t)(esp+0x58u),(eax&0xffffu));
  // 0x596380: mov word ptr [esp + 0x50], ax
  W16((uint32_t)(esp+0x50u),(eax&0xffffu));
  // 0x596385: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x596389: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x59638e: mov word ptr [esp + 0x56], ax
  W16((uint32_t)(esp+0x56u),(eax&0xffffu));
  // 0x596393: mov word ptr [esp + 0x52], ax
  W16((uint32_t)(esp+0x52u),(eax&0xffffu));
  // 0x596398: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x59639c: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x5963a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5963a2: mov word ptr [esp + 0x66], ax
  W16((uint32_t)(esp+0x66u),(eax&0xffffu));
  // 0x5963a7: mov word ptr [esp + 0x62], ax
  W16((uint32_t)(esp+0x62u),(eax&0xffffu));
  // 0x5963ac: call 0x5e9660
  esp-=4; W32(esp,0x5963b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5963b1: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5963b4: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5963b6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5963b7: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5963ba: jl 0x596341
  if (((int32_t)fa<(int32_t)fb)) goto L_00596341;
  // 0x5963bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5963bd: call 0x593bb0
  esp-=4; W32(esp,0x5963c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5963c2: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5963c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5963cb: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5963cd: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
L_005963d1:;
  // 0x5963d1: mov al, byte ptr [ecx + 0x7c4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7c4u)))&0xffu);
  // 0x5963d7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5963d9: je 0x5963f9
  if ((fr==0)) goto L_005963f9;
  // 0x5963db: mov eax, dword ptr [esp + 0x1ec]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1ecu)));
  // 0x5963e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5963e4: je 0x5963f9
  if ((fr==0)) goto L_005963f9;
  // 0x5963e6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5963eb: mov dword ptr [esp + 0x1e4], eax
  W32((uint32_t)(esp+0x1e4u),eax);
  // 0x5963f2: mov dword ptr [esp + 0x1e8], eax
  W32((uint32_t)(esp+0x1e8u),eax);
L_005963f9:;
  // 0x5963f9: mov dword ptr [esp + 0x1c], 0x62
  W32((uint32_t)(esp+0x1cu),0x62u);
  // 0x596401: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x596405: mov dword ptr [esp + 0x20], 0xffffffff
  W32((uint32_t)(esp+0x20u),0xffffffffu);
  // 0x59640d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00596410:;
  // 0x596410: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x596412: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596414: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x596417: cmp eax, 0x7d
  { uint32_t a=eax, b=0x7du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59641a: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x59641e: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x596422: jge 0x596441
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596441;
  // 0x596424: mov dl, byte ptr [0xbc44f8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc44f8u)))&0xffu);
  // 0x59642a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59642c: mov ebx, 0x5d
  ebx=(uint32_t)(0x5du);
  // 0x596431: je 0x596682
  if ((fr==0)) goto L_00596682;
  // 0x596437: mov eax, 0xbc44fc
  eax=(uint32_t)(0xbc44fcu);
  // 0x59643c: jmp 0x596578
  goto L_00596578;
L_00596441:;
  // 0x596441: mov edx, dword ptr [esp + 0x1e4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1e4u)));
  // 0x596448: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59644a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x59644c: je 0x596682
  if ((fr==0)) goto L_00596682;
  // 0x596452: mov eax, dword ptr [ecx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x596458: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x59645b: add esi, dword ptr [esp + 0x20]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59645f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x596461: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x596464: lea edx, [eax + edx*8]
  edx=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x596467: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596469: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59646b: mov edx, dword ptr [esp + 0x1e8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x596472: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x596475: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596477: je 0x596488
  if ((fr==0)) goto L_00596488;
  // 0x596479: mov edx, dword ptr [esp + 0x1ec]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1ecu)));
  // 0x596480: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596482: je 0x596490
  if ((fr==0)) goto L_00596490;
  // 0x596484: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596486: jne 0x596498
  if ((fr!=0)) goto L_00596498;
L_00596488:;
  // 0x596488: mov dword ptr [esp + 0x3c], 1
  W32((uint32_t)(esp+0x3cu),0x1u);
L_00596490:;
  // 0x596490: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596492: je 0x596561
  if ((fr==0)) goto L_00596561;
L_00596498:;
  // 0x596498: mov eax, dword ptr [esp + 0x1e8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1e8u)));
  // 0x59649f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5964a1: jne 0x5964b2
  if ((fr!=0)) goto L_005964b2;
  // 0x5964a3: mov eax, dword ptr [esp + 0x1ec]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1ecu)));
  // 0x5964aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5964ac: je 0x596561
  if ((fr==0)) goto L_00596561;
L_005964b2:;
  // 0x5964b2: fld dword ptr [ecx + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x858u))));
  // 0x5964b8: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5964c0: fmul dword ptr [0x695314]
  { double v=(double)rt_f32(R32((uint32_t)(0x695314u))); y1=y1*v; }
  // 0x5964c6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5964c8: call 0x662c40
  esp-=4; W32(esp,0x5964cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5964cd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5964d1: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5964d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5964d6: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x5964d8: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x5964de: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5964e1: fstp st(0)
  y1=y1; (void)0;
  // 0x5964e3: call 0x60bb60
  esp-=4; W32(esp,0x5964e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5964e8: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y1=y1*v; }
  // 0x5964ee: fadd dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1+v; }
  // 0x5964f4: call 0x662c40
  esp-=4; W32(esp,0x5964f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5964f9: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5964ff: fld dword ptr [ecx + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x858u))));
  // 0x596505: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x596507: fmul dword ptr [0x695314]
  { double v=(double)rt_f32(R32((uint32_t)(0x695314u))); y1=y1*v; }
  // 0x59650d: or eax, 0xff801000
  { uint32_t r=eax|0xff801000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596512: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596515: fld st(0)
  { double v=y1; y2=(v); }
  // 0x596517: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596519: call 0x662c40
  esp-=4; W32(esp,0x59651eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59651e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x596522: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x596526: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x596528: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x59652e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x596531: fstp st(0)
  y1=y1; (void)0;
  // 0x596533: call 0x60bb60
  esp-=4; W32(esp,0x596538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596538: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x59653e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596541: fadd dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1+v; }
  // 0x596547: call 0x662c40
  esp-=4; W32(esp,0x59654cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59654c: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596552: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x596554: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x596556: or edx, 0xff800c00
  { uint32_t r=edx|0xff800c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x59655c: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59655f: or ebp, edx
  { uint32_t r=ebp|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00596561:;
  // 0x596561: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596563: jl 0x5965c5
  if ((((fr>>31)&1u))) goto L_005965c5;
  // 0x596565: mov eax, dword ptr [ecx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x59656b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x59656d: imul edx, edx, 0x34
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x596570: lea eax, [edx + eax + 0x70]
  eax=(uint32_t)((uint32_t)(edx+eax+0x70u));
  // 0x596574: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596576: je 0x5965c5
  if ((fr==0)) goto L_005965c5;
L_00596578:;
  // 0x596578: mov ecx, dword ptr [esp + 0x1f8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1f8u)));
  // 0x59657f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596581: jne 0x596592
  if ((fr!=0)) goto L_00596592;
  // 0x596583: mov ecx, dword ptr [esp + 0x1f4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1f4u)));
  // 0x59658a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59658c: jne 0x596592
  if ((fr!=0)) goto L_00596592;
  // 0x59658e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596590: jmp 0x596597
  goto L_00596597;
L_00596592:;
  // 0x596592: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_00596597:;
  // 0x596597: mov edx, dword ptr [esp + 0x200]
  edx=(uint32_t)(R32((uint32_t)(esp+0x200u)));
  // 0x59659e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59659f: mov edx, dword ptr [esp + 0x200]
  edx=(uint32_t)(R32((uint32_t)(esp+0x200u)));
  // 0x5965a6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5965a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5965a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5965a9: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5965ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5965ae: push 0x1b8
  { uint32_t v=0x1b8u; esp-=4; W32(esp,v); }
  // 0x5965b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5965b4: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x5965b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5965b7: call 0x593490
  esp-=4; W32(esp,0x5965bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5965bc: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5965c2: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005965c5:;
  // 0x5965c5: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5965c9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5965cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5965d1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5965d4: jne 0x59667e
  if ((fr!=0)) goto L_0059667e;
  // 0x5965da: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5965de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5965df: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5965e3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5965e4: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5965e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5965e9: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5965ed: lea ebx, [esp + 0x20]
  ebx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5965f1: call 0x593cd0
  esp-=4; W32(esp,0x5965f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00593cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5965f6: mov si, word ptr [esp + 0x20]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x20u)))&0xffffu);
  // 0x5965fb: movzx edx, word ptr [esp + 0x24]
  edx=(uint32_t)(R16((uint32_t)(esp+0x24u)));
  // 0x596600: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x596603: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x596607: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x59660b: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x59660f: fild dword ptr [esp + 0x1c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x596613: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x596615: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x596619: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x59661b: call 0x662c40
  esp-=4; W32(esp,0x596620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596620: fstp st(0)
  y1=y1; (void)0;
  // 0x596622: mov word ptr [esp + 0x44], ax
  W16((uint32_t)(esp+0x44u),(eax&0xffffu));
  // 0x596627: mov word ptr [esp + 0x3c], ax
  W16((uint32_t)(esp+0x3cu),(eax&0xffffu));
  // 0x59662c: mov word ptr [esp + 0x40], si
  W16((uint32_t)(esp+0x40u),(esi&0xffffu));
  // 0x596631: mov word ptr [esp + 0x38], si
  W16((uint32_t)(esp+0x38u),(esi&0xffffu));
  // 0x596636: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x59663a: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x59663e: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x596642: mov word ptr [esp + 0x3e], ax
  W16((uint32_t)(esp+0x3eu),(eax&0xffffu));
  // 0x596647: mov word ptr [esp + 0x3a], ax
  W16((uint32_t)(esp+0x3au),(eax&0xffffu));
  // 0x59664c: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x596650: mov word ptr [esp + 0x46], ax
  W16((uint32_t)(esp+0x46u),(eax&0xffffu));
  // 0x596655: mov word ptr [esp + 0x42], ax
  W16((uint32_t)(esp+0x42u),(eax&0xffffu));
  // 0x59665a: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x59665e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59665f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x596661: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x596663: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x596665: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x596667: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x596668: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x596669: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x59666a: call 0x5e9660
  esp-=4; W32(esp,0x59666fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59666f: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596675: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596678: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59667a: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
L_0059667e:;
  // 0x59667e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_00596682:;
  // 0x596682: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x596686: add eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596689: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59668a: cmp eax, 0x155
  { uint32_t a=eax, b=0x155u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59668f: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x596693: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x596697: jl 0x596410
  if (((int32_t)fa<(int32_t)fb)) goto L_00596410;
  // 0x59669d: mov eax, dword ptr [esp + 0x1f0]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f0u)));
  // 0x5966a4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5966a6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5966a8: jne 0x5966c0
  if ((fa!=fb)) goto L_005966c0;
  // 0x5966aa: cmp dword ptr [esp + 0x1f8], esi
  { uint32_t a=R32((uint32_t)(esp+0x1f8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5966b1: jne 0x5966c0
  if ((fa!=fb)) goto L_005966c0;
  // 0x5966b3: cmp dword ptr [esp + 0x1f4], esi
  { uint32_t a=R32((uint32_t)(esp+0x1f4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5966ba: je 0x597101
  if ((fa==fb)) goto L_00597101;
L_005966c0:;
  // 0x5966c0: mov al, byte ptr [ecx + 0x864]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x864u)))&0xffu);
  // 0x5966c6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5966c8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5966ca: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5966ce: mov dword ptr [esp + 0x14], 0x15a
  W32((uint32_t)(esp+0x14u),0x15au);
  // 0x5966d6: je 0x5966e0
  if ((fr==0)) goto L_005966e0;
  // 0x5966d8: mov dword ptr [esp + 0x14], 0xad
  W32((uint32_t)(esp+0x14u),0xadu);
L_005966e0:;
  // 0x5966e0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5966e4: mov ebx, 0x1c3
  ebx=(uint32_t)(0x1c3u);
  // 0x5966e9: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5966eb: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x5966ef: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5966f1: jmp 0x596700
  goto L_00596700;
L_00596700:;
  // 0x596700: mov dl, byte ptr [esi + ecx + 0x824]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx+0x824u)))&0xffu);
  // 0x596707: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596709: lea eax, [esi + ecx + 0x824]
  eax=(uint32_t)((uint32_t)(esi+ecx+0x824u));
  // 0x596710: je 0x596728
  if ((fr==0)) goto L_00596728;
  // 0x596712: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596713: call 0x5ff8a0
  esp-=4; W32(esp,0x596718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596718: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596719: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59671a: call 0x5fc230
  esp-=4; W32(esp,0x59671fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59671f: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596725: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00596728:;
  // 0x596728: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59672b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x59672c: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59672f: jl 0x596700
  if (((int32_t)fa<(int32_t)fb)) goto L_00596700;
  // 0x596731: mov eax, dword ptr [esp + 0x1f8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f8u)));
  // 0x596738: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59673a: je 0x596a54
  if ((fr==0)) goto L_00596a54;
  // 0x596740: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x596744: mov esi, 0x844
  esi=(uint32_t)(0x844u);
  // 0x596749: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00596750:;
  // 0x596750: movsx eax, word ptr [esi + ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ecx)));
  // 0x596754: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596757: je 0x596784
  if ((fa==fb)) goto L_00596784;
  // 0x596759: mov ecx, dword ptr [ecx + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x59675f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596760: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596761: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x596762: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x596764: call 0x5fa400
  esp-=4; W32(esp,0x596769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596769: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59676a: lea edx, [esp + 0x194]
  edx=(uint32_t)((uint32_t)(esp+0x194u));
  // 0x596771: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596772: call 0x5f9da0
  esp-=4; W32(esp,0x596777u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596777: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59677d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596780: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_00596784:;
  // 0x596784: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x596787: cmp esi, 0x84c
  { uint32_t a=esi, b=0x84cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59678d: jl 0x596750
  if (((int32_t)fa<(int32_t)fb)) goto L_00596750;
  // 0x59678f: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596792: jne 0x596897
  if ((fa!=fb)) goto L_00596897;
  // 0x596798: call 0x464490
  esp-=4; W32(esp,0x59679du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x59679d: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5967a3: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x5967a9: call 0x662c40
  esp-=4; W32(esp,0x5967aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5967ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5967af: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5967b4: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5967b9: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5967be: call 0x5fa120
  esp-=4; W32(esp,0x5967c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5967c3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5967c6: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5967c9: jge 0x5967cf
  if ((!((fr>>15)&1u))) goto L_005967cf;
  // 0x5967cb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5967cd: jmp 0x596812
  goto L_00596812;
L_005967cf:;
  // 0x5967cf: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5967d4: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x5967da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5967db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5967dc: call 0x5fa400
  esp-=4; W32(esp,0x5967e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5967e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5967e2: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5967e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5967ea: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5967ec: call 0x5f9da0
  esp-=4; W32(esp,0x5967f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5967f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5967f4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5967f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5967f8: jle 0x596812
  if (((fr==0||((fr>>31)&1u)))) goto L_00596812;
  // 0x5967fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00596800:;
  // 0x596800: mov edx, dword ptr [esp + ecx*4 + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x98u)));
  // 0x596807: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596809: jge 0x59680d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059680d;
  // 0x59680b: mov edi, edx
  edi=(uint32_t)(edx);
L_0059680d:;
  // 0x59680d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59680e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596810: jl 0x596800
  if (((int32_t)fa<(int32_t)fb)) goto L_00596800;
L_00596812:;
  // 0x596812: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596817: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x59681d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x59681e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59681f: call 0x5fa400
  esp-=4; W32(esp,0x596824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596824: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x596828: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59682a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59682e: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x596832: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596833: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596836: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596838: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59683b: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x596840: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x596842: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x596845: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596847: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596848: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x59684d: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59684f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596850: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596852: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596854: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596857: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596858: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596859: call 0x5fe450
  esp-=4; W32(esp,0x59685eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59685e: lea eax, [esp + 0xac]
  eax=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x596865: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596866: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596867: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596869: call 0x5f9da0
  esp-=4; W32(esp,0x59686eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59686e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596871: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596873: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596875: jle 0x5970fb
  if (((fr==0||((fr>>31)&1u)))) goto L_005970fb;
  // 0x59687b: jmp 0x596880
  goto L_00596880;
L_00596880:;
  // 0x596880: mov edx, dword ptr [esp + ecx*4 + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x98u)));
  // 0x596887: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596889: jge 0x59688d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059688d;
  // 0x59688b: mov edi, edx
  edi=(uint32_t)(edx);
L_0059688d:;
  // 0x59688d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59688e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596890: jl 0x596880
  if (((int32_t)fa<(int32_t)fb)) goto L_00596880;
  // 0x596892: jmp 0x5970fb
  goto L_005970fb;
L_00596897:;
  // 0x596897: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x596899: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005968a0:;
  // 0x5968a0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5968a2: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5968a4: jne 0x5968ac
  if ((fr!=0)) goto L_005968ac;
  // 0x5968a6: mov ebx, dword ptr [ecx + 0x818]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x818u)));
L_005968ac:;
  // 0x5968ac: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5968ae: mov si, word ptr [ecx + ebp*2 + 0x844]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+ebp*2u+0x844u)))&0xffffu);
  // 0x5968b6: jne 0x5968c1
  if ((fr!=0)) goto L_005968c1;
  // 0x5968b8: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5968bb: jl 0x596a45
  if ((((fr>>15)&1u))) goto L_00596a45;
L_005968c1:;
  // 0x5968c1: call 0x464490
  esp-=4; W32(esp,0x5968c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5968c6: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5968cc: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x5968d2: call 0x662c40
  esp-=4; W32(esp,0x5968d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5968d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5968d8: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5968dd: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5968e2: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5968e7: call 0x5fa120
  esp-=4; W32(esp,0x5968ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5968ec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5968ef: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x5968f2: jl 0x5969ac
  if ((((fr>>15)&1u))) goto L_005969ac;
  // 0x5968f8: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5968fe: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x596904: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596905: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596906: call 0x5fa400
  esp-=4; W32(esp,0x59690bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59690b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59690c: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x596913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596914: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596916: call 0x5f9da0
  esp-=4; W32(esp,0x59691bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59691b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59691e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596920: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596922: jle 0x596936
  if (((fr==0||((fr>>31)&1u)))) goto L_00596936;
L_00596924:;
  // 0x596924: mov edx, dword ptr [esp + ecx*4 + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x98u)));
  // 0x59692b: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59692d: jge 0x596931
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596931;
  // 0x59692f: mov edi, edx
  edi=(uint32_t)(edx);
L_00596931:;
  // 0x596931: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596932: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596934: jl 0x596924
  if (((int32_t)fa<(int32_t)fb)) goto L_00596924;
L_00596936:;
  // 0x596936: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x59693c: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x596942: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596943: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596944: call 0x5fa400
  esp-=4; W32(esp,0x596949u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596949: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x59694b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x59694f: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x596952: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596953: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596956: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596958: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x59695c: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59695f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596961: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596962: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x596967: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596969: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x59696a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59696c: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59696e: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596971: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596972: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596973: call 0x5fe450
  esp-=4; W32(esp,0x596978u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596978: lea eax, [esp + 0xfc]
  eax=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x59697f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596980: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596981: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596983: call 0x5f9da0
  esp-=4; W32(esp,0x596988u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596988: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59698b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59698d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59698f: jle 0x596a3f
  if (((fr==0||((fr>>31)&1u)))) goto L_00596a3f;
L_00596995:;
  // 0x596995: mov edx, dword ptr [esp + ecx*4 + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0xe8u)));
  // 0x59699c: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59699e: jge 0x5969a2
  if (((int32_t)fa>=(int32_t)fb)) goto L_005969a2;
  // 0x5969a0: mov edi, edx
  edi=(uint32_t)(edx);
L_005969a2:;
  // 0x5969a2: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5969a3: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5969a5: jl 0x596995
  if (((int32_t)fa<(int32_t)fb)) goto L_00596995;
  // 0x5969a7: jmp 0x596a3f
  goto L_00596a3f;
L_005969ac:;
  // 0x5969ac: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5969ae: je 0x596a3f
  if ((fr==0)) goto L_00596a3f;
  // 0x5969b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5969b5: call 0x5ff8a0
  esp-=4; W32(esp,0x5969bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5969ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5969bb: lea ecx, [esp + 0x140]
  ecx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5969c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5969c3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5969c5: call 0x5f9da0
  esp-=4; W32(esp,0x5969cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5969ca: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5969cd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5969cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5969d1: jle 0x5969e5
  if (((fr==0||((fr>>31)&1u)))) goto L_005969e5;
L_005969d3:;
  // 0x5969d3: mov edx, dword ptr [esp + ecx*4 + 0x138]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x138u)));
  // 0x5969da: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5969dc: jge 0x5969e0
  if (((int32_t)fa>=(int32_t)fb)) goto L_005969e0;
  // 0x5969de: mov edi, edx
  edi=(uint32_t)(edx);
L_005969e0:;
  // 0x5969e0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5969e1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5969e3: jl 0x5969d3
  if (((int32_t)fa<(int32_t)fb)) goto L_005969d3;
L_005969e5:;
  // 0x5969e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5969e6: call 0x5ff8a0
  esp-=4; W32(esp,0x5969ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5969eb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5969ed: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5969f1: imul eax, ebp
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ebp; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5969f4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5969f5: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5969f8: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5969fa: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5969fe: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596a01: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596a03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596a04: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x596a09: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596a0b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596a0c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596a0e: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596a10: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596a13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596a14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596a15: call 0x5fe450
  esp-=4; W32(esp,0x596a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596a1a: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x596a1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596a1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596a20: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596a22: call 0x5f9da0
  esp-=4; W32(esp,0x596a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596a27: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596a2a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596a2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596a2e: jle 0x596a3f
  if (((fr==0||((fr>>31)&1u)))) goto L_00596a3f;
L_00596a30:;
  // 0x596a30: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596a34: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596a36: jge 0x596a3a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596a3a;
  // 0x596a38: mov edi, edx
  edi=(uint32_t)(edx);
L_00596a3a:;
  // 0x596a3a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596a3b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596a3d: jl 0x596a30
  if (((int32_t)fa<(int32_t)fb)) goto L_00596a30;
L_00596a3f:;
  // 0x596a3f: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_00596a45:;
  // 0x596a45: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x596a46: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596a49: jl 0x5968a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005968a0;
  // 0x596a4f: jmp 0x597101
  goto L_00597101;
L_00596a54:;
  // 0x596a54: mov eax, dword ptr [esp + 0x1f4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f4u)));
  // 0x596a5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596a5d: je 0x5970b9
  if ((fr==0)) goto L_005970b9;
  // 0x596a63: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x596a67: mov esi, 0x84c
  esi=(uint32_t)(0x84cu);
  // 0x596a6c: mov dword ptr [esp + 0x20], 3
  W32((uint32_t)(esp+0x20u),0x3u);
L_00596a74:;
  // 0x596a74: movsx eax, word ptr [esi + ecx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+ecx)));
  // 0x596a78: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596a7b: je 0x596aa8
  if ((fa==fb)) goto L_00596aa8;
  // 0x596a7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596a7e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x596a80: mov eax, dword ptr [ecx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x596a86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596a87: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x596a88: call 0x5fa400
  esp-=4; W32(esp,0x596a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596a8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596a8e: lea ecx, [esp + 0x194]
  ecx=(uint32_t)((uint32_t)(esp+0x194u));
  // 0x596a95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596a96: call 0x5f9da0
  esp-=4; W32(esp,0x596a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596a9b: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596aa1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596aa4: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_00596aa8:;
  // 0x596aa8: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x596aab: cmp esi, 0x852
  { uint32_t a=esi, b=0x852u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596ab1: jl 0x596a74
  if (((int32_t)fa<(int32_t)fb)) goto L_00596a74;
  // 0x596ab3: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596ab6: jne 0x596e70
  if ((fa!=fb)) goto L_00596e70;
  // 0x596abc: call 0x464490
  esp-=4; W32(esp,0x596ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596ac1: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x596ac7: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x596acd: call 0x662c40
  esp-=4; W32(esp,0x596ad2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596ad2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596ad3: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596ad8: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596add: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596ae2: call 0x5fa120
  esp-=4; W32(esp,0x596ae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596ae7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596aea: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x596aed: jge 0x596af3
  if ((!((fr>>15)&1u))) goto L_00596af3;
  // 0x596aef: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596af1: jmp 0x596b2f
  goto L_00596b2f;
L_00596af3:;
  // 0x596af3: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596af9: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x596aff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596b01: call 0x5fa400
  esp-=4; W32(esp,0x596b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596b06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596b07: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x596b0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596b0c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596b0e: call 0x5f9da0
  esp-=4; W32(esp,0x596b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596b13: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596b16: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596b18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596b1a: jle 0x596b2f
  if (((fr==0||((fr>>31)&1u)))) goto L_00596b2f;
  // 0x596b1c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00596b20:;
  // 0x596b20: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596b24: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596b26: jge 0x596b2a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596b2a;
  // 0x596b28: mov edi, edx
  edi=(uint32_t)(edx);
L_00596b2a:;
  // 0x596b2a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596b2b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596b2d: jl 0x596b20
  if (((int32_t)fa<(int32_t)fb)) goto L_00596b20;
L_00596b2f:;
  // 0x596b2f: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596b35: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x596b3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596b3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596b3d: call 0x5fa400
  esp-=4; W32(esp,0x596b42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596b42: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596b44: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x596b48: mov eax, 0x2aaaaaab
  eax=(uint32_t)(0x2aaaaaabu);
  // 0x596b4d: imul dword ptr [esp + 0x24]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x24u)); eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x596b51: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x596b53: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x596b56: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x596b58: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x596b5c: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x596b61: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596b63: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x596b66: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x596b68: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596b69: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x596b6e: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596b70: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596b71: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596b73: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596b75: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596b78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596b79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596b7a: call 0x5fe450
  esp-=4; W32(esp,0x596b7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596b7f: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x596b83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596b84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596b85: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596b87: call 0x5f9da0
  esp-=4; W32(esp,0x596b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596b8c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596b8f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596b91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596b93: jle 0x596ba4
  if (((fr==0||((fr>>31)&1u)))) goto L_00596ba4;
L_00596b95:;
  // 0x596b95: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596b99: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596b9b: jge 0x596b9f
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596b9f;
  // 0x596b9d: mov edi, edx
  edi=(uint32_t)(edx);
L_00596b9f:;
  // 0x596b9f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596ba0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596ba2: jl 0x596b95
  if (((int32_t)fa<(int32_t)fb)) goto L_00596b95;
L_00596ba4:;
  // 0x596ba4: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_00596baa:;
  // 0x596baa: mov ecx, dword ptr [ecx + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x596bb0: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x596bb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596bb3: call 0x5fa400
  esp-=4; W32(esp,0x596bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596bb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596bb9: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x596bbd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x596bbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596bc0: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x596bc4: call 0x5f9da0
  esp-=4; W32(esp,0x596bc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596bc9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596bcc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596bce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596bd0: jle 0x596be5
  if (((fr==0||((fr>>31)&1u)))) goto L_00596be5;
L_00596bd2:;
  // 0x596bd2: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596bd6: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596bd8: jge 0x596bdc
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596bdc;
  // 0x596bda: mov esi, edx
  esi=(uint32_t)(edx);
L_00596bdc:;
  // 0x596bdc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596bdd: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596bdf: jl 0x596bd2
  if (((int32_t)fa<(int32_t)fb)) goto L_00596bd2;
  // 0x596be1: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
L_00596be5:;
  // 0x596be5: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596bea: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x596bf0: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x596bf2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596bf3: call 0x5fa400
  esp-=4; W32(esp,0x596bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596bf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596bf9: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x596bfd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x596bff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596c00: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x596c04: call 0x5f9da0
  esp-=4; W32(esp,0x596c09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596c09: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596c0c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596c0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596c10: jle 0x596c25
  if (((fr==0||((fr>>31)&1u)))) goto L_00596c25;
L_00596c12:;
  // 0x596c12: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596c16: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596c18: jge 0x596c1c
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596c1c;
  // 0x596c1a: mov esi, edx
  esi=(uint32_t)(edx);
L_00596c1c:;
  // 0x596c1c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596c1d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596c1f: jl 0x596c12
  if (((int32_t)fa<(int32_t)fb)) goto L_00596c12;
  // 0x596c21: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
L_00596c25:;
  // 0x596c25: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596c2a: fld dword ptr [eax + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x858u))));
  // 0x596c30: fld st(0)
  { double v=y1; y2=(v); }
  // 0x596c32: call 0x662c40
  esp-=4; W32(esp,0x596c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596c37: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x596c3b: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x596c3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596c40: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x596c42: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x596c48: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x596c4b: fstp st(0)
  y1=y1; (void)0;
  // 0x596c4d: call 0x60bb60
  esp-=4; W32(esp,0x596c52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596c52: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x596c58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596c5b: fadd dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); y1=y1+v; }
  // 0x596c61: call 0x662c40
  esp-=4; W32(esp,0x596c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596c66: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596c6c: mov dl, byte ptr [ecx + 0x7bc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bcu)))&0xffu);
  // 0x596c72: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596c75: or eax, 0x80800030
  { uint32_t r=eax|0x80800030u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596c7a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596c7c: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x596c80: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596c82: jne 0x596c89
  if ((fr!=0)) goto L_00596c89;
  // 0x596c84: mov esi, 0x80808080
  esi=(uint32_t)(0x80808080u);
L_00596c89:;
  // 0x596c89: call 0x464490
  esp-=4; W32(esp,0x596c8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596c8e: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x596c90: shr edx, 0x18
  { uint32_t n=0x18u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x596c93: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x596c97: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x596c9b: fld st(0)
  { double v=y2; y3=(v); }
  // 0x596c9d: fchs 
  y3=-y3;
  // 0x596c9f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x596ca1: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x596ca3: call 0x662c40
  esp-=4; W32(esp,0x596ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x596ca8: fstp st(0)
  y2=y2; (void)0;
  // 0x596caa: fstp st(0)
  y1=y1; (void)0;
  // 0x596cac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596cad: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x596caf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596cb0: shr eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596cb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596cb4: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x596cb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596cb8: call 0x5fa120
  esp-=4; W32(esp,0x596cbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596cbd: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596cc3: mov edx, dword ptr [ecx + 0x808]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x808u)));
  // 0x596cc9: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x596ccb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596ccc: call 0x5fa400
  esp-=4; W32(esp,0x596cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596cd1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x596cd3: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x596cd7: imul eax, dword ptr [esp + 0x38]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x38u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x596cdc: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x596ce0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596ce1: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596ce4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596ce6: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x596cea: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x596cec: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x596cf0: sar ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x596cf3: lea ecx, [eax + ebp]
  ecx=(uint32_t)((uint32_t)(eax+ebp));
  // 0x596cf6: lea eax, [edx + edi]
  eax=(uint32_t)((uint32_t)(edx+edi));
  // 0x596cf9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596cfa: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596cfc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596cfe: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x596d00: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596d01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596d02: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596d04: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596d06: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x596d0b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x596d0d: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x596d0f: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x596d11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596d12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596d13: call 0x5fe450
  esp-=4; W32(esp,0x596d18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596d18: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x596d1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596d1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596d1e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596d20: call 0x5f9da0
  esp-=4; W32(esp,0x596d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596d25: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596d28: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596d2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596d2c: jle 0x596d3f
  if (((fr==0||((fr>>31)&1u)))) goto L_00596d3f;
  // 0x596d2e: mov edi, edi
  edi=(uint32_t)(edi);
L_00596d30:;
  // 0x596d30: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596d34: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596d36: jge 0x596d3a
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596d3a;
  // 0x596d38: mov edi, edx
  edi=(uint32_t)(edx);
L_00596d3a:;
  // 0x596d3a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596d3b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596d3d: jl 0x596d30
  if (((int32_t)fa<(int32_t)fb)) goto L_00596d30;
L_00596d3f:;
  // 0x596d3f: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596d44: mov cl, byte ptr [eax + 0x7bc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bcu)))&0xffu);
  // 0x596d4a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596d4c: mov edi, 0x80808080
  edi=(uint32_t)(0x80808080u);
  // 0x596d51: jne 0x596d57
  if ((fr!=0)) goto L_00596d57;
  // 0x596d53: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
L_00596d57:;
  // 0x596d57: call 0x464490
  esp-=4; W32(esp,0x596d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596d5c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x596d5e: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x596d61: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x596d65: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x596d69: fld st(0)
  { double v=y2; y3=(v); }
  // 0x596d6b: fchs 
  y3=-y3;
  // 0x596d6d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x596d6f: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x596d71: call 0x662c40
  esp-=4; W32(esp,0x596d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x596d76: fstp st(0)
  y2=y2; (void)0;
  // 0x596d78: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x596d7a: fstp st(0)
  y1=y1; (void)0;
  // 0x596d7c: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x596d7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596d80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x596d81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596d82: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x596d85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x596d86: call 0x5fa120
  esp-=4; W32(esp,0x596d8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596d8b: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596d90: mov ecx, dword ptr [eax + 0x808]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x808u)));
  // 0x596d96: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x596d98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596d99: call 0x5fa400
  esp-=4; W32(esp,0x596d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596d9e: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x596da2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x596da4: lea eax, [ebx + ebp]
  eax=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x596da7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596da8: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x596dac: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596dad: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596daf: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596db1: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x596db3: add esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x596db9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596dba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x596dbb: call 0x5fe450
  esp-=4; W32(esp,0x596dc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596dc0: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x596dc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x596dc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596dc6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x596dc8: call 0x5f9da0
  esp-=4; W32(esp,0x596dcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596dcd: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596dd0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596dd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596dd4: jle 0x596de5
  if (((fr==0||((fr>>31)&1u)))) goto L_00596de5;
L_00596dd6:;
  // 0x596dd6: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596dda: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596ddc: jge 0x596de0
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596de0;
  // 0x596dde: mov esi, edx
  esi=(uint32_t)(edx);
L_00596de0:;
  // 0x596de0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596de1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596de3: jl 0x596dd6
  if (((int32_t)fa<(int32_t)fb)) goto L_00596dd6;
L_00596de5:;
  // 0x596de5: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596dea: fld dword ptr [eax + 0x858]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x858u))));
  // 0x596df0: fmul dword ptr [0x695314]
  { double v=(double)rt_f32(R32((uint32_t)(0x695314u))); y1=y1*v; }
  // 0x596df6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x596df8: call 0x662c40
  esp-=4; W32(esp,0x596dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596dfd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x596e01: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x596e05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596e06: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x596e08: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x596e0e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x596e11: fstp st(0)
  y1=y1; (void)0;
  // 0x596e13: call 0x60bb60
  esp-=4; W32(esp,0x596e18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596e18: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x596e1e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596e21: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1+v; }
  // 0x596e27: call 0x662c40
  esp-=4; W32(esp,0x596e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596e2c: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596e32: mov dl, byte ptr [ecx + 0x864]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x864u)))&0xffu);
  // 0x596e38: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596e3b: or eax, 0x80001010
  { uint32_t r=eax|0x80001010u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596e40: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596e42: lea esi, [ebx + ebp + 0x20]
  esi=(uint32_t)((uint32_t)(ebx+ebp+0x20u));
  // 0x596e46: jne 0x596e4c
  if ((fr!=0)) goto L_00596e4c;
  // 0x596e48: lea esi, [ebx + ebp + 0x1a]
  esi=(uint32_t)((uint32_t)(ebx+ebp+0x1au));
L_00596e4c:;
  // 0x596e4c: mov dl, byte ptr [ecx + 0x7bc]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x7bcu)))&0xffu);
  // 0x596e52: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x596e54: je 0x597043
  if ((fr==0)) goto L_00597043;
  // 0x596e5a: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x596e5e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x596e62: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x596e67: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x596e69: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x596e6b: jmp 0x597052
  goto L_00597052;
L_00596e70:;
  // 0x596e70: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596e72: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
L_00596e76:;
  // 0x596e76: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x596e78: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x596e7a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596e7c: je 0x596e89
  if ((fa==fb)) goto L_00596e89;
  // 0x596e7e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x596e7f: jne 0x596e8f
  if (!zf) goto L_00596e8f;
  // 0x596e81: mov esi, dword ptr [ecx + 0x820]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x820u)));
  // 0x596e87: jmp 0x596e8f
  goto L_00596e8f;
L_00596e89:;
  // 0x596e89: mov esi, dword ptr [ecx + 0x81c]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x81cu)));
L_00596e8f:;
  // 0x596e8f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596e91: mov bx, word ptr [ecx + edx*2 + 0x84c]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+edx*2u+0x84cu)))&0xffffu);
  // 0x596e99: jne 0x596ea4
  if ((fr!=0)) goto L_00596ea4;
  // 0x596e9b: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x596e9e: jl 0x59702c
  if ((((fr>>15)&1u))) goto L_0059702c;
L_00596ea4:;
  // 0x596ea4: call 0x464490
  esp-=4; W32(esp,0x596ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x596ea9: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x596eaf: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x596eb5: call 0x662c40
  esp-=4; W32(esp,0x596ebau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596eba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596ebb: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596ec0: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596ec5: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x596eca: call 0x5fa120
  esp-=4; W32(esp,0x596ecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596ecf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596ed2: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x596ed5: jl 0x596f8b
  if ((((fr>>15)&1u))) goto L_00596f8b;
  // 0x596edb: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596ee1: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x596ee7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596ee8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596ee9: call 0x5fa400
  esp-=4; W32(esp,0x596eeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596eee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596eef: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x596ef3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596ef4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596ef6: call 0x5f9da0
  esp-=4; W32(esp,0x596efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596efb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596efe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596f00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596f02: jle 0x596f13
  if (((fr==0||((fr>>31)&1u)))) goto L_00596f13;
L_00596f04:;
  // 0x596f04: mov edx, dword ptr [esp + ecx*4 + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x48u)));
  // 0x596f08: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596f0a: jge 0x596f0e
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596f0e;
  // 0x596f0c: mov edi, edx
  edi=(uint32_t)(edx);
L_00596f0e:;
  // 0x596f0e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596f0f: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596f11: jl 0x596f04
  if (((int32_t)fa<(int32_t)fb)) goto L_00596f04;
L_00596f13:;
  // 0x596f13: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x596f19: mov eax, dword ptr [edx + 0x808]
  eax=(uint32_t)(R32((uint32_t)(edx+0x808u)));
  // 0x596f1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x596f20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596f21: call 0x5fa400
  esp-=4; W32(esp,0x596f26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596f26: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596f28: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x596f2c: imul eax, dword ptr [esp + 0x28]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x28u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x596f31: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x596f35: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596f36: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596f39: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596f3b: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596f3e: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596f41: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x596f46: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596f48: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596f49: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596f4b: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596f4d: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596f50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596f51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596f52: call 0x5fe450
  esp-=4; W32(esp,0x596f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596f57: lea ecx, [esp + 0x14c]
  ecx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x596f5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596f5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x596f60: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596f62: call 0x5f9da0
  esp-=4; W32(esp,0x596f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596f67: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596f6a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596f6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596f6e: jle 0x597026
  if (((fr==0||((fr>>31)&1u)))) goto L_00597026;
L_00596f74:;
  // 0x596f74: mov edx, dword ptr [esp + ecx*4 + 0x138]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x138u)));
  // 0x596f7b: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596f7d: jge 0x596f81
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596f81;
  // 0x596f7f: mov edi, edx
  edi=(uint32_t)(edx);
L_00596f81:;
  // 0x596f81: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596f82: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596f84: jl 0x596f74
  if (((int32_t)fa<(int32_t)fb)) goto L_00596f74;
  // 0x596f86: jmp 0x597026
  goto L_00597026;
L_00596f8b:;
  // 0x596f8b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596f8d: je 0x597026
  if ((fr==0)) goto L_00597026;
  // 0x596f93: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596f94: call 0x5ff8a0
  esp-=4; W32(esp,0x596f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596f99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596f9a: lea edx, [esp + 0xf0]
  edx=(uint32_t)((uint32_t)(esp+0xf0u));
  // 0x596fa1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x596fa2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x596fa4: call 0x5f9da0
  esp-=4; W32(esp,0x596fa9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596fa9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x596fac: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596fae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x596fb0: jle 0x596fc4
  if (((fr==0||((fr>>31)&1u)))) goto L_00596fc4;
L_00596fb2:;
  // 0x596fb2: mov edx, dword ptr [esp + ecx*4 + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0xe8u)));
  // 0x596fb9: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596fbb: jge 0x596fbf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00596fbf;
  // 0x596fbd: mov edi, edx
  edi=(uint32_t)(edx);
L_00596fbf:;
  // 0x596fbf: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x596fc0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x596fc2: jl 0x596fb2
  if (((int32_t)fa<(int32_t)fb)) goto L_00596fb2;
L_00596fc4:;
  // 0x596fc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596fc5: call 0x5ff8a0
  esp-=4; W32(esp,0x596fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596fca: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x596fcc: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x596fd0: imul eax, dword ptr [esp + 0x24]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x24u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x596fd5: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x596fd9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596fda: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x596fdd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596fdf: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596fe2: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596fe4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596fe5: mov eax, 0x1b8
  eax=(uint32_t)(0x1b8u);
  // 0x596fea: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596fec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x596fed: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596fef: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x596ff1: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x596ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x596ff5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x596ff6: call 0x5fe450
  esp-=4; W32(esp,0x596ffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x596ffb: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x597002: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x597003: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597004: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x597006: call 0x5f9da0
  esp-=4; W32(esp,0x59700bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x59700b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59700e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x597010: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x597012: jle 0x597026
  if (((fr==0||((fr>>31)&1u)))) goto L_00597026;
L_00597014:;
  // 0x597014: mov edx, dword ptr [esp + ecx*4 + 0x98]
  edx=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x98u)));
  // 0x59701b: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59701d: jge 0x597021
  if (((int32_t)fa>=(int32_t)fb)) goto L_00597021;
  // 0x59701f: mov edi, edx
  edi=(uint32_t)(edx);
L_00597021:;
  // 0x597021: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x597022: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597024: jl 0x597014
  if (((int32_t)fa<(int32_t)fb)) goto L_00597014;
L_00597026:;
  // 0x597026: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_0059702c:;
  // 0x59702c: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x597030: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x597031: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x597034: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x597038: jl 0x596e76
  if (((int32_t)fa<(int32_t)fb)) goto L_00596e76;
  // 0x59703e: jmp 0x596baa
  goto L_00596baa;
L_00597043:;
  // 0x597043: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x597047: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x59704b: lea edx, [edx + ecx + 0x100]
  edx=(uint32_t)((uint32_t)(edx+ecx+0x100u));
L_00597052:;
  // 0x597052: lea ecx, [ebx + ebp + 0x700]
  ecx=(uint32_t)((uint32_t)(ebx+ebp+0x700u));
  // 0x597059: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59705c: mov word ptr [esp + 0x32], cx
  W16((uint32_t)(esp+0x32u),(ecx&0xffffu));
  // 0x597061: mov word ptr [esp + 0x2e], cx
  W16((uint32_t)(esp+0x2eu),(ecx&0xffffu));
  // 0x597066: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x59706a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x59706b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x59706d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x59706f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x597071: add edx, 0x700
  { uint32_t a=edx, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x597077: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59707a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x59707c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x59707d: mov word ptr [esp + 0x50], dx
  W16((uint32_t)(esp+0x50u),(edx&0xffffu));
  // 0x597082: mov word ptr [esp + 0x48], dx
  W16((uint32_t)(esp+0x48u),(edx&0xffffu));
  // 0x597087: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x59708b: add esi, 0x700
  { uint32_t a=esi, b=0x700u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x597091: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x597092: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x597097: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x59709a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x59709b: mov word ptr [esp + 0x54], di
  W16((uint32_t)(esp+0x54u),(edi&0xffffu));
  // 0x5970a0: mov word ptr [esp + 0x4c], di
  W16((uint32_t)(esp+0x4cu),(edi&0xffffu));
  // 0x5970a5: mov word ptr [esp + 0x5a], si
  W16((uint32_t)(esp+0x5au),(esi&0xffffu));
  // 0x5970aa: mov word ptr [esp + 0x56], si
  W16((uint32_t)(esp+0x56u),(esi&0xffffu));
  // 0x5970af: call 0x5e9660
  esp-=4; W32(esp,0x5970b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5970b4: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5970b7: jmp 0x5970fb
  goto L_005970fb;
L_005970b9:;
  // 0x5970b9: mov eax, dword ptr [esp + 0x1f0]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1f0u)));
  // 0x5970c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5970c2: je 0x597101
  if ((fr==0)) goto L_00597101;
  // 0x5970c4: mov ecx, dword ptr [ecx + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x7f0u)));
  // 0x5970ca: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5970cc: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5970cf: lea eax, [edx + eax*8]
  eax=(uint32_t)((uint32_t)(edx+eax*8u));
  // 0x5970d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5970d4: jge 0x5970db
  if ((!((fr>>31)&1u))) goto L_005970db;
  // 0x5970d6: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5970d9: jmp 0x5970e4
  goto L_005970e4;
L_005970db:;
  // 0x5970db: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5970dd: imul edx, edx, 0x34
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5970e0: lea ecx, [edx + ecx + 0x70]
  ecx=(uint32_t)((uint32_t)(edx+ecx+0x70u));
L_005970e4:;
  // 0x5970e4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5970e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5970e9: push 0x1b8
  { uint32_t v=0x1b8u; esp-=4; W32(esp,v); }
  // 0x5970ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5970ef: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x5970f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5970f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5970f3: call 0x595a10
  esp-=4; W32(esp,0x5970f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00595a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5970f8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005970fb:;
  // 0x5970fb: mov ecx, dword ptr [0xbc8f94]
  ecx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
L_00597101:;
  // 0x597101: mov al, byte ptr [ecx + 0x864]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x864u)))&0xffu);
  // 0x597107: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x597109: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59710a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59710b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59710c: jne 0x59711a
  if ((fr!=0)) goto L_0059711a;
  // 0x59710e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59710f: add esp, 0x1c8
  { uint32_t a=esp, b=0x1c8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597115: jmp 0x5fa650
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa650(c); return;
L_0059711a:;
  // 0x59711a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59711b: add esp, 0x1c8
  { uint32_t a=esp, b=0x1c8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x597121: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
