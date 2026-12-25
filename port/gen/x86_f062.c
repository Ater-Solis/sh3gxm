#include "x86rt.h"
#include "x86_funcs.h"

void F_004b9810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b9810: mov eax, dword ptr [0xba9710]
  eax=(uint32_t)(R32((uint32_t)(0xba9710u)));
  // 0x4b9815: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9818: je 0x4b982b
  if ((fa==fb)) goto L_004b982b;
  // 0x4b981a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b981b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b981d: mov edi, 0xba9758
  edi=(uint32_t)(0xba9758u);
  // 0x4b9822: call 0x4b7c30
  esp-=4; W32(esp,0x4b9827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9827: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b982a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004b982b:;
  // 0x4b982b: mov dword ptr [0xba9710], 0xffffffff
  W32((uint32_t)(0xba9710u),0xffffffffu);
  // 0x4b9835: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b9840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b9840: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9843: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b9845: je 0x4b986c
  if ((fr==0)) goto L_004b986c;
  // 0x4b9847: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b984c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b984f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b9851: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9854: jne 0x4b9873
  if ((fa!=fb)) goto L_004b9873;
  // 0x4b9856: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x4b9859: cmp ecx, 0x1e
  { uint32_t a=ecx, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b985c: ja 0x4b9895
  if ((fa>fb)) goto L_004b9895;
  // 0x4b985e: movzx ecx, byte ptr [ecx + 0x4b98d8]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4b98d8u)));
  // 0x4b9865: jmp dword ptr [ecx*4 + 0x4b98c8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b98c8u)); switch (t) { case 0x4b986cu: goto L_004b986c; case 0x4b988eu: goto L_004b988e; case 0x4b9895u: goto L_004b9895; case 0x4b98b6u: goto L_004b98b6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b986c:;
  // 0x4b986c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b9871: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b9872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b9873:;
  // 0x4b9873: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9876: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x4b9879: jne 0x4b98a0
  if ((fa!=fb)) goto L_004b98a0;
  // 0x4b987b: cmp ecx, 0x1e
  { uint32_t a=ecx, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b987e: ja 0x4b9895
  if ((fa>fb)) goto L_004b9895;
  // 0x4b9880: movzx edx, byte ptr [ecx + 0x4b9904]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x4b9904u)));
  // 0x4b9887: jmp dword ptr [edx*4 + 0x4b98f8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4b98f8u)); switch (t) { case 0x4b988eu: goto L_004b988e; case 0x4b9895u: goto L_004b9895; case 0x4b98c1u: goto L_004b98c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b988e:;
  // 0x4b988e: call 0x4b7600
  esp-=4; W32(esp,0x4b9893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9893: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b9894: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b9895:;
  // 0x4b9895: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9896: call 0x4b8780
  esp-=4; W32(esp,0x4b989bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b989b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b989e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b989f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b98a0:;
  // 0x4b98a0: add ecx, -0xd
  { uint32_t a=ecx, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b98a3: cmp ecx, 0x11
  { uint32_t a=ecx, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b98a6: ja 0x4b98c1
  if ((fa>fb)) goto L_004b98c1;
  // 0x4b98a8: movzx ecx, byte ptr [ecx + 0x4b992c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4b992cu)));
  // 0x4b98af: jmp dword ptr [ecx*4 + 0x4b9924]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b9924u)); switch (t) { case 0x4b98b6u: goto L_004b98b6; case 0x4b98c1u: goto L_004b98c1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b98b6:;
  // 0x4b98b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b98b7: call 0x4b78b0
  esp-=4; W32(esp,0x4b98bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b98bc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b98bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b98c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b98c1:;
  // 0x4b98c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b98c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b98c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b9940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b9940: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9945: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9947: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b994a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b994c: jne 0x4b9955
  if ((fr!=0)) goto L_004b9955;
  // 0x4b994e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9951: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9954: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b9955:;
  // 0x4b9955: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b9956: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b9957: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b995b: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b995d: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b995f: and ebp, 2
  { uint32_t r=ebp&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b9962: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b9963: lea ebx, [ebp + ebp*4]
  ebx=(uint32_t)((uint32_t)(ebp+ebp*4u));
  // 0x4b9967: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9968: lea esi, [ebp + ebp*4]
  esi=(uint32_t)((uint32_t)(ebp+ebp*4u));
  // 0x4b996c: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
L_004b996f:;
  // 0x4b996f: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9975: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b9977: cmp dword ptr [eax + ebx], 0
  { uint32_t a=R32((uint32_t)(eax+ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b997b: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b997f: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4b9983: jne 0x4b99a9
  if ((fa!=fb)) goto L_004b99a9;
  // 0x4b9985: mov ecx, dword ptr [eax + ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebx+0x4u)));
  // 0x4b9989: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b998b: jne 0x4b99a9
  if ((fr!=0)) goto L_004b99a9;
  // 0x4b998d: mov ecx, dword ptr [eax + ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebx+0x8u)));
  // 0x4b9991: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9993: jne 0x4b99a9
  if ((fr!=0)) goto L_004b99a9;
  // 0x4b9995: mov ecx, dword ptr [eax + ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebx+0xcu)));
  // 0x4b9999: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b999b: jne 0x4b99a9
  if ((fr!=0)) goto L_004b99a9;
  // 0x4b999d: mov ecx, dword ptr [eax + ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+ebx+0x10u)));
  // 0x4b99a1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b99a3: je 0x4b9cb4
  if ((fr==0)) goto L_004b9cb4;
L_004b99a9:;
  // 0x4b99a9: movzx edx, byte ptr [0x6cf6b0]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6b0u)));
  // 0x4b99b0: mov cl, byte ptr [0x6cf6b1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6b1u)))&0xffu);
  // 0x4b99b6: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b99b8: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x4b99bb: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b99bd: movzx ecx, word ptr [0x6cf6b2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6b2u)));
  // 0x4b99c4: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b99c6: cmp eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b99ca: jne 0x4b9ca8
  if ((fa!=fb)) goto L_004b9ca8;
  // 0x4b99d0: call 0x60c3e0
  esp-=4; W32(esp,0x4b99d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b99d5: movzx ecx, byte ptr [0x6cf6b4]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6b4u)));
  // 0x4b99dc: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b99e2: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b99e4: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b99e6: mov edx, dword ptr [edi + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b99e9: mov cl, byte ptr [0x6cf6b5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6b5u)))&0xffu);
  // 0x4b99ef: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b99f1: movzx ecx, word ptr [0x6cf6b6]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6b6u)));
  // 0x4b99f8: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b99fa: lea ecx, [edx - 1]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x4b99fd: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a00: ja 0x4b9a51
  if ((fa>fb)) goto L_004b9a51;
  // 0x4b9a02: jmp dword ptr [ecx*4 + 0x4b9d44]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b9d44u)); switch (t) { case 0x4b9a09u: goto L_004b9a09; case 0x4b9a13u: goto L_004b9a13; case 0x4b9a1du: goto L_004b9a1d; case 0x4b9a27u: goto L_004b9a27; case 0x4b9a31u: goto L_004b9a31; case 0x4b9a49u: goto L_004b9a49; case 0x4b9ca0u: goto L_004b9ca0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b9a09:;
  // 0x4b9a09: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9a0b: jne 0x4b9ca0
  if ((fr!=0)) goto L_004b9ca0;
  // 0x4b9a11: jmp 0x4b9a51
  goto L_004b9a51;
L_004b9a13:;
  // 0x4b9a13: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a15: jne 0x4b9ca0
  if ((fa!=fb)) goto L_004b9ca0;
  // 0x4b9a1b: jmp 0x4b9a51
  goto L_004b9a51;
L_004b9a1d:;
  // 0x4b9a1d: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a1f: jne 0x4b9ca0
  if ((fa!=fb)) goto L_004b9ca0;
  // 0x4b9a25: jmp 0x4b9a51
  goto L_004b9a51;
L_004b9a27:;
  // 0x4b9a27: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a29: jne 0x4b9ca0
  if ((fa!=fb)) goto L_004b9ca0;
  // 0x4b9a2f: jmp 0x4b9a51
  goto L_004b9a51;
L_004b9a31:;
  // 0x4b9a31: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a33: je 0x4b9ca0
  if ((fa==fb)) goto L_004b9ca0;
  // 0x4b9a39: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a3b: jne 0x4b9a51
  if ((fa!=fb)) goto L_004b9a51;
  // 0x4b9a3d: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b9a3e: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b9a41: add esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b9a44: jmp 0x4b996f
  goto L_004b996f;
L_004b9a49:;
  // 0x4b9a49: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9a4b: je 0x4b9ca0
  if ((fr==0)) goto L_004b9ca0;
L_004b9a51:;
  // 0x4b9a51: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b9a55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9a57: jne 0x4b9a7f
  if ((fr!=0)) goto L_004b9a7f;
  // 0x4b9a59: movzx edx, byte ptr [0x6cf6cc]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6ccu)));
  // 0x4b9a60: mov cl, byte ptr [0x6cf6cd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6cdu)))&0xffu);
  // 0x4b9a66: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b9a68: mov eax, dword ptr [edi + edx*4]
  eax=(uint32_t)(R32((uint32_t)(edi+edx*4u)));
  // 0x4b9a6b: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9a6d: movzx ecx, word ptr [0x6cf6ce]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6ceu)));
  // 0x4b9a74: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9a76: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9a79: je 0x4b9ca0
  if ((fa==fb)) goto L_004b9ca0;
L_004b9a7f:;
  // 0x4b9a7f: movzx ebp, byte ptr [0x6cf6d4]
  ebp=(uint32_t)(R8((uint32_t)(0x6cf6d4u)));
  // 0x4b9a86: movzx ecx, byte ptr [0x6cf6d5]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6d5u)));
  // 0x4b9a8d: movzx eax, word ptr [0x6cf6d6]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6d6u)));
  // 0x4b9a94: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b9a96: shl ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b9a99: mov edx, dword ptr [edi + ebp]
  edx=(uint32_t)(R32((uint32_t)(edi+ebp)));
  // 0x4b9a9c: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9a9e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b9aa2: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9aa4: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9aa7: jne 0x4b9ad0
  if ((fa!=fb)) goto L_004b9ad0;
  // 0x4b9aa9: movzx eax, byte ptr [0x6cf6d8]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6d8u)));
  // 0x4b9ab0: mov cl, byte ptr [0x6cf6d9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d9u)))&0xffu);
  // 0x4b9ab6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b9ab8: mov edx, dword ptr [edi + eax*4]
  edx=(uint32_t)(R32((uint32_t)(edi+eax*4u)));
  // 0x4b9abb: movzx eax, word ptr [0x6cf6da]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6dau)));
  // 0x4b9ac2: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9ac4: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9ac6: cmp dword ptr [esp + 0x28], edx
  { uint32_t a=R32((uint32_t)(esp+0x28u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9aca: jne 0x4b9ca0
  if ((fa!=fb)) goto L_004b9ca0;
L_004b9ad0:;
  // 0x4b9ad0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b9ad4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9ad6: jne 0x4b9afb
  if ((fr!=0)) goto L_004b9afb;
  // 0x4b9ad8: movzx ecx, byte ptr [0x6cf6c8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6c8u)));
  // 0x4b9adf: movzx eax, word ptr [0x6cf6ca]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6cau)));
  // 0x4b9ae6: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9ae8: mov edx, dword ptr [edi + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b9aeb: mov cl, byte ptr [0x6cf6c9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6c9u)))&0xffu);
  // 0x4b9af1: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9af3: test eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9af5: jne 0x4b9ca0
  if ((fr!=0)) goto L_004b9ca0;
L_004b9afb:;
  // 0x4b9afb: movzx ecx, byte ptr [0x6cf6bc]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6bcu)));
  // 0x4b9b02: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9b04: mov eax, dword ptr [edi + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b9b07: mov cl, byte ptr [0x6cf6bd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6bdu)))&0xffu);
  // 0x4b9b0d: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9b0f: movzx ecx, word ptr [0x6cf6be]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6beu)));
  // 0x4b9b16: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9b18: je 0x4b9b5c
  if ((fr==0)) goto L_004b9b5c;
  // 0x4b9b1a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b9b1c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b9b1e: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9b20: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9b23: shr ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b9b26: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9b28: mov eax, dword ptr [edx*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4b9b2f: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9b32: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9b34: movzx ecx, byte ptr [0x6cf6b8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6b8u)));
  // 0x4b9b3b: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9b3d: mov edx, dword ptr [edi + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b9b40: mov cl, byte ptr [0x6cf6b9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6b9u)))&0xffu);
  // 0x4b9b46: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9b48: movzx ecx, word ptr [0x6cf6ba]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6bau)));
  // 0x4b9b4f: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9b52: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9b54: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9b56: jne 0x4b9ca0
  if ((fr!=0)) goto L_004b9ca0;
L_004b9b5c:;
  // 0x4b9b5c: movzx edx, byte ptr [0x6cf6c4]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6c4u)));
  // 0x4b9b63: mov cl, byte ptr [0x6cf6c5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6c5u)))&0xffu);
  // 0x4b9b69: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b9b6b: mov eax, dword ptr [edi + edx*4]
  eax=(uint32_t)(R32((uint32_t)(edi+edx*4u)));
  // 0x4b9b6e: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9b70: movzx ecx, word ptr [0x6cf6c6]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6c6u)));
  // 0x4b9b77: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9b79: je 0x4b9bbd
  if ((fr==0)) goto L_004b9bbd;
  // 0x4b9b7b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b9b7d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b9b7f: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9b81: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9b84: shr ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b9b87: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9b89: mov eax, dword ptr [edx*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4b9b90: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9b93: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9b95: movzx ecx, byte ptr [0x6cf6c0]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6c0u)));
  // 0x4b9b9c: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9b9e: mov edx, dword ptr [edi + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b9ba1: mov cl, byte ptr [0x6cf6c1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6c1u)))&0xffu);
  // 0x4b9ba7: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9ba9: movzx ecx, word ptr [0x6cf6c2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6c2u)));
  // 0x4b9bb0: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9bb3: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9bb5: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9bb7: jne 0x4b9ca0
  if ((fr!=0)) goto L_004b9ca0;
L_004b9bbd:;
  // 0x4b9bbd: movzx edx, byte ptr [0x6cf6d0]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6d0u)));
  // 0x4b9bc4: mov cl, byte ptr [0x6cf6d1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d1u)))&0xffu);
  // 0x4b9bca: movzx eax, word ptr [0x6cf6d2]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6d2u)));
  // 0x4b9bd1: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b9bd3: mov edx, dword ptr [edi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(edi+edx*4u)));
  // 0x4b9bd6: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9bd8: movzx ecx, byte ptr [0x6cf6cc]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6ccu)));
  // 0x4b9bdf: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9be1: mov edi, dword ptr [edi + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x4b9be4: mov cl, byte ptr [0x6cf6cd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6cdu)))&0xffu);
  // 0x4b9bea: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9bec: movzx eax, word ptr [0x6cf6ce]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6ceu)));
  // 0x4b9bf3: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9bf5: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b9bf7: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b9bfb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b9bfd: call 0x4b9840
  esp-=4; W32(esp,0x4b9c02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b9840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9c02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9c04: je 0x4b9ca0
  if ((fr==0)) goto L_004b9ca0;
  // 0x4b9c0a: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9c10: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b9c12: mov ebp, dword ptr [edx + ebp]
  ebp=(uint32_t)(R32((uint32_t)(edx+ebp)));
  // 0x4b9c15: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b9c19: movzx eax, word ptr [0x6cf6d6]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6d6u)));
  // 0x4b9c20: shr ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b9c22: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b9c24: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9c27: jne 0x4b9c62
  if ((fa!=fb)) goto L_004b9c62;
  // 0x4b9c29: movzx eax, byte ptr [0x6cf6d8]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6d8u)));
  // 0x4b9c30: mov cl, byte ptr [0x6cf6d9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d9u)))&0xffu);
  // 0x4b9c36: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b9c38: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b9c3b: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9c3d: movzx ecx, word ptr [0x6cf6da]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6dau)));
  // 0x4b9c44: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b9c46: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b9c48: shr edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9c4b: shr ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b9c4e: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9c50: and edi, ebx
  { uint32_t r=edi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b9c52: mov eax, dword ptr [edi*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edi*4u+0x712ca80u)));
  // 0x4b9c59: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9c5c: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9c5e: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9c60: je 0x4b9ca0
  if ((fr==0)) goto L_004b9ca0;
L_004b9c62:;
  // 0x4b9c62: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9c65: jne 0x4b9cbf
  if ((fa!=fb)) goto L_004b9cbf;
  // 0x4b9c67: movzx ecx, byte ptr [0x6cf6d8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6d8u)));
  // 0x4b9c6e: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9c70: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9c73: mov cl, byte ptr [0x6cf6d9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d9u)))&0xffu);
  // 0x4b9c79: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9c7b: movzx ecx, word ptr [0x6cf6da]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6dau)));
  // 0x4b9c82: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b9c84: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b9c86: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9c89: shr edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9c8c: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9c8e: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9c90: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x4b9c97: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9c9a: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9c9c: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9c9e: je 0x4b9cbf
  if ((fr==0)) goto L_004b9cbf;
L_004b9ca0:;
  // 0x4b9ca0: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b9ca4: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004b9ca8:;
  // 0x4b9ca8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b9ca9: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b9cac: add esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b9caf: jmp 0x4b996f
  goto L_004b996f;
L_004b9cb4:;
  // 0x4b9cb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b9cb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b9cb6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b9cb7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9cba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b9cbb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9cbe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b9cbf:;
  // 0x4b9cbf: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b9cc3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9cc5: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b9cc9: jne 0x4b9d3a
  if ((fr!=0)) goto L_004b9d3a;
  // 0x4b9ccb: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9cd1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b9cd3: movzx ecx, byte ptr [0x6cf6d4]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6d4u)));
  // 0x4b9cda: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x4b9cdd: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9cdf: mov edi, dword ptr [edx + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9ce2: mov cl, byte ptr [0x6cf6d5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d5u)))&0xffu);
  // 0x4b9ce8: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9cea: movzx ecx, word ptr [0x6cf6d6]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6d6u)));
  // 0x4b9cf1: test ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9cf3: je 0x4b9d3a
  if ((fr==0)) goto L_004b9d3a;
  // 0x4b9cf5: movzx ecx, byte ptr [0x6cf6dc]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6dcu)));
  // 0x4b9cfc: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9cfe: mov edi, dword ptr [edx + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9d01: mov cl, byte ptr [0x6cf6dd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6ddu)))&0xffu);
  // 0x4b9d07: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9d09: movzx ecx, word ptr [0x6cf6de]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6deu)));
  // 0x4b9d10: test ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9d12: je 0x4b9d3a
  if ((fr==0)) goto L_004b9d3a;
  // 0x4b9d14: movzx ecx, byte ptr [0x6cf6d8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6d8u)));
  // 0x4b9d1b: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9d1d: mov edx, dword ptr [edx + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9d20: mov cl, byte ptr [0x6cf6d9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d9u)))&0xffu);
  // 0x4b9d26: movzx eax, word ptr [0x6cf6da]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6dau)));
  // 0x4b9d2d: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9d2f: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9d31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b9d32: call 0x496a20
  esp-=4; W32(esp,0x4b9d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9d37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9d3a:;
  // 0x4b9d3a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b9d3b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b9d3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b9d3e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b9d3f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b9d40: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9d43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b9d60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b9d60: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9d65: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9d68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9d6a: jne 0x4b9d73
  if ((fr!=0)) goto L_004b9d73;
  // 0x4b9d6c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9d6f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9d72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b9d73:;
  // 0x4b9d73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b9d74: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b9d75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b9d76: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4b9d7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9d7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9d7c: call 0x472fe0
  esp-=4; W32(esp,0x4b9d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9d81: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b9d85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b9d86: call 0x473000
  esp-=4; W32(esp,0x4b9d8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9d8b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b9d8f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b9d90: call 0x60bb60
  esp-=4; W32(esp,0x4b9d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b9d95: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4b9d9b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b9d9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9da0: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b9da4: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4b9da8: call 0x60bb70
  esp-=4; W32(esp,0x4b9dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b9dad: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4b9db3: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b9db7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b9db8: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4b9dbc: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4b9dc0: call 0x60bb60
  esp-=4; W32(esp,0x4b9dc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b9dc5: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4b9dcb: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b9dcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b9dd0: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4b9dd4: call 0x60bb70
  esp-=4; W32(esp,0x4b9dd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b9dd9: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4b9ddf: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4b9de3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9de6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9de8: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4b9dec: je 0x4b9e03
  if ((fr==0)) goto L_004b9e03;
  // 0x4b9dee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b9df0: call 0x495b60
  esp-=4; W32(esp,0x4b9df5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9df5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9df8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9dfa: je 0x4b9e03
  if ((fr==0)) goto L_004b9e03;
  // 0x4b9dfc: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4b9e01: jmp 0x4b9e05
  goto L_004b9e05;
L_004b9e03:;
  // 0x4b9e03: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004b9e05:;
  // 0x4b9e05: call 0x496b90
  esp-=4; W32(esp,0x4b9e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9e0a: mov ebx, dword ptr [esp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4b9e0e: mov ebp, dword ptr [esp + 0x58]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4b9e12: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b9e14: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b9e18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9e19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b9e1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b9e1c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b9e1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b9e1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9e1f: call 0x4b9940
  esp-=4; W32(esp,0x4b9e24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b9940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9e24: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9e27: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9e2a: jne 0x4b9e59
  if ((fa!=fb)) goto L_004b9e59;
  // 0x4b9e2c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9e2e: je 0x4b9e46
  if ((fr==0)) goto L_004b9e46;
  // 0x4b9e30: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9e32: jne 0x4b9e46
  if ((fr!=0)) goto L_004b9e46;
  // 0x4b9e34: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b9e38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b9e39: call 0x4b74b0
  esp-=4; W32(esp,0x4b9e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b74b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9e3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9e41: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9e44: jne 0x4b9e59
  if ((fa!=fb)) goto L_004b9e59;
L_004b9e46:;
  // 0x4b9e46: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b9e4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b9e4b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9e4d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b9e4e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b9e4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b9e50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9e51: call 0x4b9940
  esp-=4; W32(esp,0x4b9e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b9940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9e56: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9e59:;
  // 0x4b9e59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b9e5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b9e5b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b9e5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b9e5d: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9e60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b9e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b9e70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b9e71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b9e72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b9e73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b9e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b9e75: call 0x5f1b50
  esp-=4; W32(esp,0x4b9e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9e7a: mov edx, dword ptr [0xba9608]
  edx=(uint32_t)(R32((uint32_t)(0xba9608u)));
  // 0x4b9e80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9e82: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b9e84: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9e86: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4b9e89: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4b9e8e: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x4b9e93: mov dword ptr [0xba9600], ebx
  W32((uint32_t)(0xba9600u),ebx);
  // 0x4b9e99: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b9e9b: call 0x464a60
  esp-=4; W32(esp,0x4b9ea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9ea0: call 0x496be0
  esp-=4; W32(esp,0x4b9ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9ea5: call 0x4ba9a0
  esp-=4; W32(esp,0x4b9eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9eaa: call 0x4b70a0
  esp-=4; W32(esp,0x4b9eafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b70a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9eaf: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9eb5: mov eax, dword ptr [ecx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x4b9eb8: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9eba: je 0x4b9ebe
  if ((fa==fb)) goto L_004b9ebe;
  // 0x4b9ebc: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x4b9ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004b9ebe:;
  // 0x4b9ebe: cmp byte ptr [0xba974e], bl
  { uint32_t a=R8((uint32_t)(0xba974eu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9ec4: je 0x4b9ed0
  if ((fa==fb)) goto L_004b9ed0;
  // 0x4b9ec6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b9ec8: call 0x5f1b70
  esp-=4; W32(esp,0x4b9ecdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9ecd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9ed0:;
  // 0x4b9ed0: call 0x5f1bc0
  esp-=4; W32(esp,0x4b9ed5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9ed5: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9ed8: ja 0x4ba1e8
  if ((fa>fb)) goto L_004ba1e8;
  // 0x4b9ede: jmp dword ptr [eax*4 + 0x4ba3f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ba3f0u)); switch (t) { case 0x4b9ee5u: goto L_004b9ee5; case 0x4ba031u: goto L_004ba031; case 0x4ba09eu: goto L_004ba09e; case 0x4ba11bu: goto L_004ba11b; case 0x4ba130u: goto L_004ba130; case 0x4ba15au: goto L_004ba15a; case 0x4ba184u: goto L_004ba184; case 0x4ba1e8u: goto L_004ba1e8; case 0x4ba36du: goto L_004ba36d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b9ee5:;
  // 0x4b9ee5: mov eax, dword ptr [0xba9770]
  eax=(uint32_t)(R32((uint32_t)(0xba9770u)));
  // 0x4b9eea: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9eec: je 0x4b9f02
  if ((fa==fb)) goto L_004b9f02;
  // 0x4b9eee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9eef: call 0x5f1b70
  esp-=4; W32(esp,0x4b9ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9ef4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9ef7: mov dword ptr [0xba9770], ebx
  W32((uint32_t)(0xba9770u),ebx);
  // 0x4b9efd: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004b9f02:;
  // 0x4b9f02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9f04: call 0x464480
  esp-=4; W32(esp,0x4b9f09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f0e: jne 0x4b9f1e
  if ((fr!=0)) goto L_004b9f1e;
  // 0x4b9f10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b9f12: call 0x464480
  esp-=4; W32(esp,0x4b9f17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f17: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f1c: je 0x4b9f56
  if ((fr==0)) goto L_004b9f56;
L_004b9f1e:;
  // 0x4b9f1e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b9f20: call 0x464480
  esp-=4; W32(esp,0x4b9f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f25: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f2a: je 0x4b9f35
  if ((fr==0)) goto L_004b9f35;
  // 0x4b9f2c: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4b9f31: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b9f33: jmp 0x4b9f4e
  goto L_004b9f4e;
L_004b9f35:;
  // 0x4b9f35: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4b9f37: call 0x464480
  esp-=4; W32(esp,0x4b9f3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f41: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4b9f46: je 0x4b9f4c
  if ((fr==0)) goto L_004b9f4c;
  // 0x4b9f48: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4b9f4a: jmp 0x4b9f4e
  goto L_004b9f4e;
L_004b9f4c:;
  // 0x4b9f4c: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
L_004b9f4e:;
  // 0x4b9f4e: call 0x4644d0
  esp-=4; W32(esp,0x4b9f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f53: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9f56:;
  // 0x4b9f56: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x4b9f5b: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9f5e: je 0x4b9f6f
  if ((fr==0)) goto L_004b9f6f;
  // 0x4b9f60: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9f62: call 0x5f1b70
  esp-=4; W32(esp,0x4b9f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f6a: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004b9f6f:;
  // 0x4b9f6f: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4b9f71: call 0x60b330
  esp-=4; W32(esp,0x4b9f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f76: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f7b: je 0x4b9f8c
  if ((fr==0)) goto L_004b9f8c;
  // 0x4b9f7d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4b9f7f: call 0x5f1b70
  esp-=4; W32(esp,0x4b9f84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f84: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f87: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004b9f8c:;
  // 0x4b9f8c: call 0x495cb0
  esp-=4; W32(esp,0x4b9f91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9f93: je 0x4b9fa4
  if ((fr==0)) goto L_004b9fa4;
  // 0x4b9f95: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4b9f97: call 0x5f1b70
  esp-=4; W32(esp,0x4b9f9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9f9c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9f9f: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004b9fa4:;
  // 0x4b9fa4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9fa6: call 0x495b60
  esp-=4; W32(esp,0x4b9fabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9fab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9fae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9fb0: jne 0x4ba1f5
  if ((fr!=0)) goto L_004ba1f5;
  // 0x4b9fb6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4b9fb8: call 0x495b60
  esp-=4; W32(esp,0x4b9fbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9fbd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9fc0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9fc2: jne 0x4ba1ff
  if ((fr!=0)) goto L_004ba1ff;
  // 0x4b9fc8: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4b9fca: call 0x495b60
  esp-=4; W32(esp,0x4b9fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9fcf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9fd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9fd4: jne 0x4ba209
  if ((fr!=0)) goto L_004ba209;
  // 0x4b9fda: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4b9fdc: call 0x495b60
  esp-=4; W32(esp,0x4b9fe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9fe1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9fe4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9fe6: je 0x4ba010
  if ((fr==0)) goto L_004ba010;
  // 0x4b9fe8: call 0x49a190
  esp-=4; W32(esp,0x4b9fedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049a190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b9fed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9fef: jne 0x4ba213
  if ((fr!=0)) goto L_004ba213;
  // 0x4b9ff5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b9ff7: mov dword ptr [0xba9768], ebx
  W32((uint32_t)(0xba9768u),ebx);
  // 0x4b9ffd: mov dword ptr [0xba9608], ebx
  W32((uint32_t)(0xba9608u),ebx);
  // 0x4ba003: call 0x5f1b70
  esp-=4; W32(esp,0x4ba008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba008: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba00b: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba010:;
  // 0x4ba010: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ba012: call 0x495b60
  esp-=4; W32(esp,0x4ba017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba017: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba01a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba01c: jne 0x4ba232
  if ((fr!=0)) goto L_004ba232;
  // 0x4ba022: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba024: call 0x5f1b70
  esp-=4; W32(esp,0x4ba029u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba029: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba02c: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba031:;
  // 0x4ba031: cmp dword ptr [0xba9608], 0x15
  { uint32_t a=R32((uint32_t)(0xba9608u)), b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba038: jne 0x4ba04f
  if ((fa!=fb)) goto L_004ba04f;
  // 0x4ba03a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4ba03c: call 0x5f1b70
  esp-=4; W32(esp,0x4ba041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba041: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba044: mov dword ptr [0xba9608], ebx
  W32((uint32_t)(0xba9608u),ebx);
  // 0x4ba04a: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba04f:;
  // 0x4ba04f: call 0x472250
  esp-=4; W32(esp,0x4ba054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba054: mov edx, dword ptr [0xba9608]
  edx=(uint32_t)(R32((uint32_t)(0xba9608u)));
  // 0x4ba05a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba05b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ba05c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ba05d: call 0x4b9d60
  esp-=4; W32(esp,0x4ba062u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b9d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba062: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba065: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba068: mov dword ptr [0xba9768], eax
  W32((uint32_t)(0xba9768u),eax);
  // 0x4ba06d: mov dword ptr [0xba9608], ebx
  W32((uint32_t)(0xba9608u),ebx);
  // 0x4ba073: je 0x4ba23c
  if ((fa==fb)) goto L_004ba23c;
  // 0x4ba079: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba07e: jge 0x4ba08f
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ba08f;
  // 0x4ba080: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba082: call 0x5f1b70
  esp-=4; W32(esp,0x4ba087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba087: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba08a: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba08f:;
  // 0x4ba08f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba091: call 0x5f1b70
  esp-=4; W32(esp,0x4ba096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba096: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba099: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba09e:;
  // 0x4ba09e: mov eax, dword ptr [0xba9768]
  eax=(uint32_t)(R32((uint32_t)(0xba9768u)));
  // 0x4ba0a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba0a4: call 0x4b8b70
  esp-=4; W32(esp,0x4ba0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba0ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba0ae: je 0x4ba28a
  if ((fr==0)) goto L_004ba28a;
  // 0x4ba0b4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba0b6: call 0x5f1b70
  esp-=4; W32(esp,0x4ba0bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba0be: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ba0c0: call 0x495cb0
  esp-=4; W32(esp,0x4ba0c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba0c7: je 0x4ba0d3
  if ((fr==0)) goto L_004ba0d3;
  // 0x4ba0c9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4ba0cb: call 0x5f1b70
  esp-=4; W32(esp,0x4ba0d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba0d3:;
  // 0x4ba0d3: test dword ptr [0x715d0cc], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba0dd: je 0x4ba0f6
  if ((fr==0)) goto L_004ba0f6;
  // 0x4ba0df: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4ba0e1: call 0x59bf20
  esp-=4; W32(esp,0x4ba0e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059bf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba0e7: mov esi, 0x16
  esi=(uint32_t)(0x16u);
  // 0x4ba0ec: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ba0ee: call 0x5f1b70
  esp-=4; W32(esp,0x4ba0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba0f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba0f6:;
  // 0x4ba0f6: cmp byte ptr [0xba976c], bl
  { uint32_t a=R8((uint32_t)(0xba976cu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba0fc: je 0x4ba1e8
  if ((fa==fb)) goto L_004ba1e8;
  // 0x4ba102: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba103: mov esi, 0x13
  esi=(uint32_t)(0x13u);
  // 0x4ba108: mov byte ptr [0xba976c], bl
  W8((uint32_t)(0xba976cu),(ebx&0xffu));
  // 0x4ba10e: call 0x5f1b70
  esp-=4; W32(esp,0x4ba113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba113: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba116: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba11b:;
  // 0x4ba11b: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4ba11d: call 0x496240
  esp-=4; W32(esp,0x4ba122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba122: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba123: call 0x5f1b70
  esp-=4; W32(esp,0x4ba128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba128: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba12b: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba130:;
  // 0x4ba130: mov edi, dword ptr [0xba9768]
  edi=(uint32_t)(R32((uint32_t)(0xba9768u)));
  // 0x4ba136: add edi, 0xfffffc00
  { uint32_t a=edi, b=0xfffffc00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ba13c: call 0x4b8040
  esp-=4; W32(esp,0x4ba141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba141: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba143: je 0x4ba3a9
  if ((fr==0)) goto L_004ba3a9;
  // 0x4ba149: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba14b: call 0x5f1b70
  esp-=4; W32(esp,0x4ba150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba150: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba153: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ba155: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba15a:;
  // 0x4ba15a: mov ecx, dword ptr [0xba9768]
  ecx=(uint32_t)(R32((uint32_t)(0xba9768u)));
  // 0x4ba160: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ba161: call 0x4b8b70
  esp-=4; W32(esp,0x4ba166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba166: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba169: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba16b: je 0x4ba2cc
  if ((fr==0)) goto L_004ba2cc;
  // 0x4ba171: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba173: call 0x5f1b70
  esp-=4; W32(esp,0x4ba178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba178: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba17b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ba17d: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x4ba182: jmp 0x4ba1e8
  goto L_004ba1e8;
L_004ba184:;
  // 0x4ba184: call 0x495ca0
  esp-=4; W32(esp,0x4ba189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba189: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba18b: je 0x4ba3a9
  if ((fr==0)) goto L_004ba3a9;
  // 0x4ba191: call 0x464950
  esp-=4; W32(esp,0x4ba196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba197: call 0x464900
  esp-=4; W32(esp,0x4ba19cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba19c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba19f: cmp eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba1a2: jne 0x4ba2fd
  if ((fa!=fb)) goto L_004ba2fd;
  // 0x4ba1a8: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x4ba1ad: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba1b0: jne 0x4ba2fd
  if ((fr!=0)) goto L_004ba2fd;
  // 0x4ba1b6: call 0x496470
  esp-=4; W32(esp,0x4ba1bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba1bb: mov edx, dword ptr [0x715d060]
  edx=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x4ba1c1: or edx, 2
  { uint32_t r=edx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4ba1c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba1c5: mov dword ptr [0x715d060], edx
  W32((uint32_t)(0x715d060u),edx);
  // 0x4ba1cb: call 0x5f1b70
  esp-=4; W32(esp,0x4ba1d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba1d0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ba1d5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba1d7: call 0x4644d0
  esp-=4; W32(esp,0x4ba1dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba1dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba1de: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba1e0: call 0x46b8e0
  esp-=4; W32(esp,0x4ba1e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba1e5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba1e8:;
  // 0x4ba1e8: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba1ea: jne 0x4b9ed0
  if ((fa!=fb)) goto L_004b9ed0;
  // 0x4ba1f0: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba1f5:;
  // 0x4ba1f5: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x4ba1fa: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba1ff:;
  // 0x4ba1ff: mov esi, 0x1a
  esi=(uint32_t)(0x1au);
  // 0x4ba204: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba209:;
  // 0x4ba209: mov esi, 0x1b
  esi=(uint32_t)(0x1bu);
  // 0x4ba20e: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba213:;
  // 0x4ba213: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4ba218: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba21a: call 0x4644d0
  esp-=4; W32(esp,0x4ba21fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba21f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba220: call 0x4994a0
  esp-=4; W32(esp,0x4ba225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004994a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba225: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba228: mov esi, 9
  esi=(uint32_t)(0x9u);
  // 0x4ba22d: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba232:;
  // 0x4ba232: call 0x497ca0
  esp-=4; W32(esp,0x4ba237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba237: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba23c:;
  // 0x4ba23c: call 0x4db370
  esp-=4; W32(esp,0x4ba241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba241: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba243: call 0x495b60
  esp-=4; W32(esp,0x4ba248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba248: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba24b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba24d: je 0x4ba27c
  if ((fr==0)) goto L_004ba27c;
  // 0x4ba24f: test byte ptr [0x712ca84], 4
  { uint32_t r=R8((uint32_t)(0x712ca84u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba256: je 0x4ba27c
  if ((fr==0)) goto L_004ba27c;
  // 0x4ba258: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba25a: call 0x496b10
  esp-=4; W32(esp,0x4ba25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba25f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba260: call 0x465090
  esp-=4; W32(esp,0x4ba265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba265: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba268: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba26a: je 0x4ba27c
  if ((fr==0)) goto L_004ba27c;
  // 0x4ba26c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba26d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ba272: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4ba274: call 0x46cd50
  esp-=4; W32(esp,0x4ba279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba279: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba27c:;
  // 0x4ba27c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba27d: call 0x5f1b70
  esp-=4; W32(esp,0x4ba282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba282: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba285: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba28a:;
  // 0x4ba28a: call 0x4ba4d0
  esp-=4; W32(esp,0x4ba28fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba28f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba291: je 0x4ba2ac
  if ((fr==0)) goto L_004ba2ac;
  // 0x4ba293: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4ba295: mov esi, 0xb
  esi=(uint32_t)(0xbu);
  // 0x4ba29a: mov dword ptr [0xba9770], 5
  W32((uint32_t)(0xba9770u),0x5u);
  // 0x4ba2a4: call 0x5f1b70
  esp-=4; W32(esp,0x4ba2a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba2a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba2ac:;
  // 0x4ba2ac: cmp byte ptr [0xba974e], bl
  { uint32_t a=R8((uint32_t)(0xba974eu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba2b2: je 0x4ba3a9
  if ((fa==fb)) goto L_004ba3a9;
  // 0x4ba2b8: mov dword ptr [0xba9600], 5
  W32((uint32_t)(0xba9600u),0x5u);
  // 0x4ba2c2: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4ba2c7: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba2cc:;
  // 0x4ba2cc: call 0x4ba4d0
  esp-=4; W32(esp,0x4ba2d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba2d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba2d3: jne 0x4ba2f3
  if ((fr!=0)) goto L_004ba2f3;
  // 0x4ba2d5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba2d7: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x4ba2dc: mov dword ptr [0xba9770], 2
  W32((uint32_t)(0xba9770u),0x2u);
  // 0x4ba2e6: call 0x5f1b70
  esp-=4; W32(esp,0x4ba2ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba2eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba2ee: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba2f3:;
  // 0x4ba2f3: mov esi, 0xb
  esi=(uint32_t)(0xbu);
  // 0x4ba2f8: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba2fd:;
  // 0x4ba2fd: push 0x40200000
  { uint32_t v=0x40200000u; esp-=4; W32(esp,v); }
  // 0x4ba302: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba304: call 0x4644d0
  esp-=4; W32(esp,0x4ba309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba309: call 0x46bb90
  esp-=4; W32(esp,0x4ba30eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046bb90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba30e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba310: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba312: call 0x46b8e0
  esp-=4; W32(esp,0x4ba317u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba317: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba319: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4ba31b: call 0x46b8e0
  esp-=4; W32(esp,0x4ba320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba320: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba323: call 0x4b7310
  esp-=4; W32(esp,0x4ba328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba328: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba32a: je 0x4ba347
  if ((fr==0)) goto L_004ba347;
  // 0x4ba32c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4ba32e: call 0x60b360
  esp-=4; W32(esp,0x4ba333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba333: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba336: mov dword ptr [0xba9600], 5
  W32((uint32_t)(0xba9600u),0x5u);
  // 0x4ba340: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x4ba345: jmp 0x4ba3a9
  goto L_004ba3a9;
L_004ba347:;
  // 0x4ba347: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba349: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba34a: call 0x5ff1c0
  esp-=4; W32(esp,0x4ba34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba34f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba352: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba354: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x4ba35c: jne 0x4ba366
  if ((fr!=0)) goto L_004ba366;
  // 0x4ba35e: mov dword ptr [esp + 0x10], 0x3f99999a
  W32((uint32_t)(esp+0x10u),0x3f99999au);
L_004ba366:;
  // 0x4ba366: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ba36a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ba36b: jmp 0x4ba39a
  goto L_004ba39a;
L_004ba36d:;
  // 0x4ba36d: call 0x4b8540
  esp-=4; W32(esp,0x4ba372u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b8540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba372: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba374: je 0x4ba3a9
  if ((fr==0)) goto L_004ba3a9;
  // 0x4ba376: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba378: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba379: call 0x5ff1c0
  esp-=4; W32(esp,0x4ba37eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba37e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba381: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba383: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x4ba38b: jne 0x4ba395
  if ((fr!=0)) goto L_004ba395;
  // 0x4ba38d: mov dword ptr [esp + 0x10], 0x3f99999a
  W32((uint32_t)(esp+0x10u),0x3f99999au);
L_004ba395:;
  // 0x4ba395: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ba399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004ba39a:;
  // 0x4ba39a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba39c: call 0x4644d0
  esp-=4; W32(esp,0x4ba3a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba3a4: mov esi, 0x10
  esi=(uint32_t)(0x10u);
L_004ba3a9:;
  // 0x4ba3a9: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4ba3ab: call 0x60b330
  esp-=4; W32(esp,0x4ba3b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3b0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba3b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba3b5: je 0x4ba3d4
  if ((fr==0)) goto L_004ba3d4;
  // 0x4ba3b7: call 0x5f1bc0
  esp-=4; W32(esp,0x4ba3bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3bc: mov dword ptr [0xba9770], eax
  W32((uint32_t)(0xba9770u),eax);
  // 0x4ba3c1: call 0x4bb7c0
  esp-=4; W32(esp,0x4ba3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ba3c7: call 0x5fee50
  esp-=4; W32(esp,0x4ba3ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3cc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba3cf: mov esi, 0xc
  esi=(uint32_t)(0xcu);
L_004ba3d4:;
  // 0x4ba3d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba3d5: call 0x599ea0
  esp-=4; W32(esp,0x4ba3dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00599ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba3dd: call 0x4baa20
  esp-=4; W32(esp,0x4ba3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baa20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3e2: call 0x5f1b60
  esp-=4; W32(esp,0x4ba3e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba3e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba3e8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4ba3ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba3eb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ba3ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ba3ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba3ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba420(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba420: mov eax, dword ptr [0xba9994]
  eax=(uint32_t)(R32((uint32_t)(0xba9994u)));
  // 0x4ba425: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba426: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ba428: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba42a: jne 0x4ba46b
  if ((fa!=fb)) goto L_004ba46b;
  // 0x4ba42c: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ba430: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba432: mov dword ptr [0xba97f0], esi
  W32((uint32_t)(0xba97f0u),esi);
  // 0x4ba438: mov dword ptr [0xba9994], 1
  W32((uint32_t)(0xba9994u),0x1u);
  // 0x4ba442: je 0x4ba467
  if ((fa==fb)) goto L_004ba467;
  // 0x4ba444: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ba446: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba449: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4ba44e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ba450: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ba453: mov ecx, dword ptr [eax*4 + 0x715d060]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x4ba45a: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4ba461: not edx
  edx=(uint32_t)(~edx);
  // 0x4ba463: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba465: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004ba467:;
  // 0x4ba467: mov eax, esi
  eax=(uint32_t)(esi);
L_004ba469:;
  // 0x4ba469: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba46a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba46b:;
  // 0x4ba46b: call 0x60d8e0
  esp-=4; W32(esp,0x4ba470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba470: fadd dword ptr [0xba97f0]
  { double v=(double)rt_f32(R32((uint32_t)(0xba97f0u))); y1=y1+v; }
  // 0x4ba476: fst dword ptr [0xba97f0]
  W32((uint32_t)(0xba97f0u), rt_u32f((float)y1));
  // 0x4ba47c: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba480: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba482: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba485: jne 0x4ba467
  if ((fr!=0)) goto L_004ba467;
  // 0x4ba487: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ba48b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba48d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ba492: mov dword ptr [0xba9994], esi
  W32((uint32_t)(0xba9994u),esi);
  // 0x4ba498: je 0x4ba469
  if ((fa==fb)) goto L_004ba469;
  // 0x4ba49a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4ba49c: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba49f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ba4a1: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4ba4a3: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ba4a6: mov ecx, dword ptr [edx*4 + 0x715d060]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4ba4ad: lea edx, [edx*4 + 0x715d060]
  edx=(uint32_t)((uint32_t)(edx*4u+0x715d060u));
  // 0x4ba4b4: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba4b6: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4ba4b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba4b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ba4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba4c0: mov dword ptr [0xba9984], 0
  W32((uint32_t)(0xba9984u),0x0u);
  // 0x4ba4ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba4d0: mov ecx, dword ptr [0xba9988]
  ecx=(uint32_t)(R32((uint32_t)(0xba9988u)));
  // 0x4ba4d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ba4d8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba4da: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4ba4dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba4e0: mov dword ptr [0xba9988], 1
  W32((uint32_t)(0xba9988u),0x1u);
  // 0x4ba4ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba4f0: mov dword ptr [0xba9988], 0
  W32((uint32_t)(0xba9988u),0x0u);
  // 0x4ba4fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba501: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ba502: call 0x5f1b50
  esp-=4; W32(esp,0x4ba507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba507: call 0x5f1b40
  esp-=4; W32(esp,0x4ba50cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba50c: mov dword ptr [0xba9998], eax
  W32((uint32_t)(0xba9998u),eax);
  // 0x4ba511: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ba513: call 0x5f1bc0
  esp-=4; W32(esp,0x4ba518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba518: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba51a: je 0x4ba5c3
  if ((fr==0)) goto L_004ba5c3;
  // 0x4ba520: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba523: je 0x4ba542
  if ((fa==fb)) goto L_004ba542;
  // 0x4ba525: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba528: jne 0x4ba5ec
  if ((fa!=fb)) goto L_004ba5ec;
  // 0x4ba52e: call 0x5faad0
  esp-=4; W32(esp,0x4ba533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba533: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4ba538: call 0x5f1b60
  esp-=4; W32(esp,0x4ba53du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba53d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba53f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba540: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ba542:;
  // 0x4ba542: call 0x5fa510
  esp-=4; W32(esp,0x4ba547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba547: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ba549: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba54c: jne 0x4ba56f
  if ((fa!=fb)) goto L_004ba56f;
  // 0x4ba54e: call 0x4b7240
  esp-=4; W32(esp,0x4ba553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba553: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba555: je 0x4ba5ec
  if ((fr==0)) goto L_004ba5ec;
  // 0x4ba55b: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4ba55d: call 0x5f1b70
  esp-=4; W32(esp,0x4ba562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba562: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba565: call 0x5f1b60
  esp-=4; W32(esp,0x4ba56au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba56a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba56c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba56d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba56e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ba56f:;
  // 0x4ba56f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba571: jl 0x4ba5af
  if ((((fr>>31)&1u))) goto L_004ba5af;
  // 0x4ba573: call 0x4b7240
  esp-=4; W32(esp,0x4ba578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba578: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba57a: jne 0x4ba5af
  if ((fr!=0)) goto L_004ba5af;
  // 0x4ba57c: mov eax, dword ptr [0x715d06c]
  eax=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x4ba581: and eax, 0xfffe1fff
  { uint32_t r=eax&0xfffe1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ba586: mov dword ptr [0x715d06c], eax
  W32((uint32_t)(0x715d06cu),eax);
  // 0x4ba58b: lea ecx, [esi + 0x6d]
  ecx=(uint32_t)((uint32_t)(esi+0x6du));
  // 0x4ba58e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ba590: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba593: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ba596: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4ba59b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ba59d: mov ecx, dword ptr [eax*4 + 0x715d060]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x4ba5a4: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4ba5ab: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba5ad: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004ba5af:;
  // 0x4ba5af: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4ba5b1: call 0x5f1b70
  esp-=4; W32(esp,0x4ba5b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba5b9: call 0x5f1b60
  esp-=4; W32(esp,0x4ba5beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5be: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba5c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba5c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba5c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ba5c3:;
  // 0x4ba5c3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ba5c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba5c8: call 0x4968f0
  esp-=4; W32(esp,0x4ba5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba5ce: call 0x5fe770
  esp-=4; W32(esp,0x4ba5d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5d3: mov eax, dword ptr [0x715d06c]
  eax=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x4ba5d8: and eax, 0xfffe1fff
  { uint32_t r=eax&0xfffe1fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ba5dd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4ba5df: mov dword ptr [0x715d06c], eax
  W32((uint32_t)(0x715d06cu),eax);
  // 0x4ba5e4: call 0x5f1b70
  esp-=4; W32(esp,0x4ba5e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5e9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba5ec:;
  // 0x4ba5ec: call 0x5f1b60
  esp-=4; W32(esp,0x4ba5f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba5f1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba5f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba5f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba5f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba600: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba601: call 0x5f1b40
  esp-=4; W32(esp,0x4ba606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba606: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ba608: mov eax, dword ptr [0xba9998]
  eax=(uint32_t)(R32((uint32_t)(0xba9998u)));
  // 0x4ba60d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba60f: je 0x4ba635
  if ((fr==0)) goto L_004ba635;
  // 0x4ba611: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba613: jge 0x4ba635
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ba635;
  // 0x4ba615: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba616: call 0x5f1b30
  esp-=4; W32(esp,0x4ba61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba61b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ba61d: mov dword ptr [0xba9998], 0
  W32((uint32_t)(0xba9998u),0x0u);
  // 0x4ba627: call 0x5f1b70
  esp-=4; W32(esp,0x4ba62cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba62c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba62d: call 0x5f1b30
  esp-=4; W32(esp,0x4ba632u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba632: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba635:;
  // 0x4ba635: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba636: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba640(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba640: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ba641: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ba642: call 0x5f1b50
  esp-=4; W32(esp,0x4ba647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba647: call 0x5f1b40
  esp-=4; W32(esp,0x4ba64cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba64c: mov dword ptr [0xba999c], eax
  W32((uint32_t)(0xba999cu),eax);
  // 0x4ba651: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ba653: call 0x5f1bc0
  esp-=4; W32(esp,0x4ba658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba658: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba65b: ja 0x4ba923
  if ((fa>fb)) goto L_004ba923;
  // 0x4ba661: movzx eax, byte ptr [eax + 0x4ba94c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4ba94cu)));
  // 0x4ba668: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba669: jmp dword ptr [eax*4 + 0x4ba930]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ba930u)); switch (t) { case 0x4ba670u: goto L_004ba670; case 0x4ba6f2u: goto L_004ba6f2; case 0x4ba775u: goto L_004ba775; case 0x4ba7e6u: goto L_004ba7e6; case 0x4ba873u: goto L_004ba873; case 0x4ba91du: goto L_004ba91d; case 0x4ba922u: goto L_004ba922; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004ba670:;
  // 0x4ba670: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba674: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4ba677: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba67a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ba67b: call 0x466fa0
  esp-=4; W32(esp,0x4ba680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba680: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba684: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ba685: call 0x467530
  esp-=4; W32(esp,0x4ba68au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba68a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4ba68d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba693: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba696: mov dword ptr [0xba9778], 0
  W32((uint32_t)(0xba9778u),0x0u);
  // 0x4ba6a0: mov dword ptr [0xba993c], 0
  W32((uint32_t)(0xba993cu),0x0u);
  // 0x4ba6aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba6ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba6af: jp 0x4ba6bf
  if (pf) goto L_004ba6bf;
  // 0x4ba6b1: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4ba6b4: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x4ba6b7: fchs 
  y1=-y1;
  // 0x4ba6b9: fstp dword ptr [0xba9778]
  W32((uint32_t)(0xba9778u), rt_u32f((float)y1)); (void)0;
L_004ba6bf:;
  // 0x4ba6bf: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba6c2: mov dword ptr [0xba9938], 0x2710
  W32((uint32_t)(0xba9938u),0x2710u);
  // 0x4ba6cc: je 0x4ba6d2
  if ((fa==fb)) goto L_004ba6d2;
  // 0x4ba6ce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ba6d0: jmp 0x4ba6d4
  goto L_004ba6d4;
L_004ba6d2:;
  // 0x4ba6d2: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_004ba6d4:;
  // 0x4ba6d4: call 0x5f1b70
  esp-=4; W32(esp,0x4ba6d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba6d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba6dc:;
  // 0x4ba6dc: call 0x466fc0
  esp-=4; W32(esp,0x4ba6e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba6e1: fstp dword ptr [0xba99a0]
  W32((uint32_t)(0xba99a0u), rt_u32f((float)y1)); (void)0;
  // 0x4ba6e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba6e8: call 0x5f1b60
  esp-=4; W32(esp,0x4ba6edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba6ed: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba6ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba6f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba6f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba6f2:;
  // 0x4ba6f2: call 0x4675b0
  esp-=4; W32(esp,0x4ba6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004675b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba6f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba6f9: je 0x4ba71f
  if ((fr==0)) goto L_004ba71f;
  // 0x4ba6fb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba6ff: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ba702: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba704: je 0x4ba85e
  if ((fr==0)) goto L_004ba85e;
  // 0x4ba70a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4ba70c: call 0x5f1b70
  esp-=4; W32(esp,0x4ba711u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba711: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba714: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba715: call 0x5f1b60
  esp-=4; W32(esp,0x4ba71au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba71a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba71c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba71d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba71e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba71f:;
  // 0x4ba71f: call 0x466fc0
  esp-=4; W32(esp,0x4ba724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba724: fcomp dword ptr [0xba99a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xba99a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba72a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba72c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba72f: jnp 0x4ba922
  if (!pf) goto L_004ba922;
  // 0x4ba735: call 0x466fc0
  esp-=4; W32(esp,0x4ba73au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba73a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba73e: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4ba741: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y2=y2*v; }
  // 0x4ba747: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4ba749: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba74b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba74e: je 0x4ba922
  if ((fr==0)) goto L_004ba922;
  // 0x4ba754: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4ba757: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4ba759: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ba75a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba75b: call 0x4644d0
  esp-=4; W32(esp,0x4ba760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba760: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4ba762: call 0x5f1b70
  esp-=4; W32(esp,0x4ba767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba767: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba76a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba76b: call 0x5f1b60
  esp-=4; W32(esp,0x4ba770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba770: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba772: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba773: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba774: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba775:;
  // 0x4ba775: call 0x4675b0
  esp-=4; W32(esp,0x4ba77au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004675b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba77a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba77c: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba780: je 0x4ba797
  if ((fr==0)) goto L_004ba797;
  // 0x4ba782: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ba785: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba787: je 0x4ba78d
  if ((fr==0)) goto L_004ba78d;
  // 0x4ba789: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4ba78b: jmp 0x4ba78f
  goto L_004ba78f;
L_004ba78d:;
  // 0x4ba78d: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
L_004ba78f:;
  // 0x4ba78f: call 0x5f1b70
  esp-=4; W32(esp,0x4ba794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba794: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba797:;
  // 0x4ba797: call 0x466fc0
  esp-=4; W32(esp,0x4ba79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba79c: fcomp dword ptr [0xba99a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xba99a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba7a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba7a4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba7a7: jne 0x4ba7b3
  if ((fr!=0)) goto L_004ba7b3;
  // 0x4ba7a9: call 0x467b60
  esp-=4; W32(esp,0x4ba7aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba7ae: mov dword ptr [0xba9938], eax
  W32((uint32_t)(0xba9938u),eax);
L_004ba7b3:;
  // 0x4ba7b3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ba7b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba7b8: je 0x4ba6dc
  if ((fr==0)) goto L_004ba6dc;
  // 0x4ba7be: call 0x466fc0
  esp-=4; W32(esp,0x4ba7c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba7c3: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4ba7c6: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y2=y2*v; }
  // 0x4ba7cc: fiadd dword ptr [0xba9938]
  { double v=(double)(int32_t)R32((uint32_t)(0xba9938u)); y2=y2+v; }
  // 0x4ba7d2: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4ba7d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba7d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba7d9: jp 0x4ba6dc
  if (pf) goto L_004ba6dc;
  // 0x4ba7df: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4ba7e1: jmp 0x4ba6d4
  goto L_004ba6d4;
L_004ba7e6:;
  // 0x4ba7e6: call 0x467090
  esp-=4; W32(esp,0x4ba7ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba7eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba7ed: je 0x4ba845
  if ((fr==0)) goto L_004ba845;
  // 0x4ba7ef: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba7f3: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ba7f6: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba7f9: je 0x4ba83c
  if ((fa==fb)) goto L_004ba83c;
  // 0x4ba7fb: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba7fe: je 0x4ba83c
  if ((fa==fb)) goto L_004ba83c;
  // 0x4ba800: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba803: je 0x4ba833
  if ((fa==fb)) goto L_004ba833;
  // 0x4ba805: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba808: je 0x4ba833
  if ((fa==fb)) goto L_004ba833;
  // 0x4ba80a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ba80c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ba80e: call 0x5ff1c0
  esp-=4; W32(esp,0x4ba813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba813: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba816: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba818: mov dword ptr [esp + 8], 0x3f4ccccd
  W32((uint32_t)(esp+0x8u),0x3f4ccccdu);
  // 0x4ba820: jne 0x4ba82a
  if ((fr!=0)) goto L_004ba82a;
  // 0x4ba822: mov dword ptr [esp + 8], 0x3f99999a
  W32((uint32_t)(esp+0x8u),0x3f99999au);
L_004ba82a:;
  // 0x4ba82a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4ba82e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ba82f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4ba831: jmp 0x4ba851
  goto L_004ba851;
L_004ba833:;
  // 0x4ba833: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4ba838: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4ba83a: jmp 0x4ba851
  goto L_004ba851;
L_004ba83c:;
  // 0x4ba83c: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4ba841: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4ba843: jmp 0x4ba851
  goto L_004ba851;
L_004ba845:;
  // 0x4ba845: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba849: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4ba84c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ba84f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ba850: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004ba851:;
  // 0x4ba851: call 0x4644d0
  esp-=4; W32(esp,0x4ba856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba856: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba859: call 0x4675b0
  esp-=4; W32(esp,0x4ba85eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004675b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004ba85e:;
  // 0x4ba85e: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4ba860: call 0x5f1b70
  esp-=4; W32(esp,0x4ba865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba865: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba868: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba869: call 0x5f1b60
  esp-=4; W32(esp,0x4ba86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba86e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba870: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba871: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba872: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba873:;
  // 0x4ba873: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ba877: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ba87a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba87c: je 0x4ba89c
  if ((fr==0)) goto L_004ba89c;
  // 0x4ba87e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ba880: call 0x464480
  esp-=4; W32(esp,0x4ba885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba885: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba888: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba88a: jne 0x4ba89c
  if ((fr!=0)) goto L_004ba89c;
L_004ba88c:;
  // 0x4ba88c: call 0x4675b0
  esp-=4; W32(esp,0x4ba891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004675b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba891: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba892: call 0x5f1b60
  esp-=4; W32(esp,0x4ba897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba897: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba899: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba89a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba89b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba89c:;
  // 0x4ba89c: call 0x467090
  esp-=4; W32(esp,0x4ba8a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba8a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba8a3: je 0x4ba8ae
  if ((fr==0)) goto L_004ba8ae;
  // 0x4ba8a5: call 0x46b520
  esp-=4; W32(esp,0x4ba8aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba8aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba8ac: jne 0x4ba88c
  if ((fr!=0)) goto L_004ba88c;
L_004ba8ae:;
  // 0x4ba8ae: call 0x467090
  esp-=4; W32(esp,0x4ba8b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba8b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba8b5: jne 0x4ba903
  if ((fr!=0)) goto L_004ba903;
  // 0x4ba8b7: fld dword ptr [0xba9778]
  y1=((double)rt_f32(R32((uint32_t)(0xba9778u))));
  // 0x4ba8bd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba8c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba8c5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba8c8: jnp 0x4ba903
  if (!pf) goto L_004ba903;
  // 0x4ba8ca: call 0x60d8e0
  esp-=4; W32(esp,0x4ba8cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ba8cf: fadd dword ptr [0xba993c]
  { double v=(double)rt_f32(R32((uint32_t)(0xba993cu))); y1=y1+v; }
  // 0x4ba8d5: fstp dword ptr [0xba993c]
  W32((uint32_t)(0xba993cu), rt_u32f((float)y1)); (void)0;
  // 0x4ba8db: fld dword ptr [0xba9778]
  y1=((double)rt_f32(R32((uint32_t)(0xba9778u))));
  // 0x4ba8e1: fcomp dword ptr [0xba993c]
  { double v=(double)rt_f32(R32((uint32_t)(0xba993cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ba8e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ba8e9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ba8ec: jne 0x4ba903
  if ((fr!=0)) goto L_004ba903;
  // 0x4ba8ee: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4ba8f0: call 0x60b360
  esp-=4; W32(esp,0x4ba8f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba8f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba8f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba8f9: call 0x5f1b60
  esp-=4; W32(esp,0x4ba8feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba8fe: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba900: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba901: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba902: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba903:;
  // 0x4ba903: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4ba905: call 0x5f1b70
  esp-=4; W32(esp,0x4ba90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba90a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ba90d: call 0x467130
  esp-=4; W32(esp,0x4ba912u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba912: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba913: call 0x5f1b60
  esp-=4; W32(esp,0x4ba918u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba918: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba91a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba91b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba91c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ba91d:;
  // 0x4ba91d: mov edi, 1
  edi=(uint32_t)(0x1u);
L_004ba922:;
  // 0x4ba922: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004ba923:;
  // 0x4ba923: call 0x5f1b60
  esp-=4; W32(esp,0x4ba928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ba928: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4ba92a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ba92b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba92c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ba960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba960: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba961: call 0x5f1b40
  esp-=4; W32(esp,0x4ba966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba966: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ba968: mov eax, dword ptr [0xba999c]
  eax=(uint32_t)(R32((uint32_t)(0xba999cu)));
  // 0x4ba96d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ba96f: je 0x4ba995
  if ((fr==0)) goto L_004ba995;
  // 0x4ba971: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ba973: jge 0x4ba995
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ba995;
  // 0x4ba975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ba976: call 0x5f1b30
  esp-=4; W32(esp,0x4ba97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba97b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ba97d: mov dword ptr [0xba999c], 0
  W32((uint32_t)(0xba999cu),0x0u);
  // 0x4ba987: call 0x5f1b70
  esp-=4; W32(esp,0x4ba98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba98c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ba98d: call 0x5f1b30
  esp-=4; W32(esp,0x4ba992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba992: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ba995:;
  // 0x4ba995: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ba996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba9a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba9a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ba9a2: mov dword ptr [0xba97e0], 0
  W32((uint32_t)(0xba97e0u),0x0u);
  // 0x4ba9ac: call 0x450c80
  esp-=4; W32(esp,0x4ba9b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ba9b1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ba9b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba9c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba9c0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ba9c4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba9c5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ba9c7: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba9ca: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4ba9cf: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ba9d2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4ba9d4: mov ecx, dword ptr [eax*4 + 0xba97e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0xba97e0u)));
  // 0x4ba9db: lea eax, [eax*4 + 0xba97e0]
  eax=(uint32_t)((uint32_t)(eax*4u+0xba97e0u));
  // 0x4ba9e2: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba9e4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4ba9e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ba9f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ba9f0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4ba9f4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba9f5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ba9f7: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ba9fa: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4ba9ff: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4baa01: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4baa04: mov ecx, dword ptr [eax*4 + 0xba97e0]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0xba97e0u)));
  // 0x4baa0b: lea eax, [eax*4 + 0xba97e0]
  eax=(uint32_t)((uint32_t)(eax*4u+0xba97e0u));
  // 0x4baa12: not edx
  edx=(uint32_t)(~edx);
  // 0x4baa14: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baa16: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4baa18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baa20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baa20: call 0x450c90
  esp-=4; W32(esp,0x4baa25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baa25: or eax, dword ptr [0xba97e0]
  { uint32_t r=eax|R32((uint32_t)(0xba97e0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baa2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baa2c: call 0x450c80
  esp-=4; W32(esp,0x4baa31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baa31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4baa32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baa40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baa40: call 0x450c90
  esp-=4; W32(esp,0x4baa45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baa45: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4baa49: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baa4a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4baa4f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4baa51: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baa53: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4baa57: jmp 0x450c80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c80(c); return;
}

void F_004baa60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baa60: call 0x450c90
  esp-=4; W32(esp,0x4baa65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baa65: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4baa69: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baa6a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4baa6f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4baa71: not edx
  edx=(uint32_t)(~edx);
  // 0x4baa73: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baa75: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4baa79: jmp 0x450c80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c80(c); return;
}

void F_004baa80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baa80: mov eax, 0x6d
  eax=(uint32_t)(0x6du);
  // 0x4baa85: jmp 0x4baa90
  goto L_004baa90;
L_004baa90:;
  // 0x4baa90: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4baa92: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4baa95: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4baa9c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4baa9e: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baaa1: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4baaa3: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4baaa6: jne 0x4baab2
  if ((fr!=0)) goto L_004baab2;
  // 0x4baaa8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baaa9: cmp eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4baaac: jle 0x4baa90
  if (((int32_t)fa<=(int32_t)fb)) goto L_004baa90;
  // 0x4baaae: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004baab2:;
  // 0x4baab2: add eax, -0x6d
  { uint32_t a=eax, b=0xffffff93u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4baab5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baac0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4baac4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baac5: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4baac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4baaca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baacb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baacc: call 0x450ca0
  esp-=4; W32(esp,0x4baad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baad1: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4baad3: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4baad7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4baada: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baadc: je 0x4baaed
  if ((fr==0)) goto L_004baaed;
  // 0x4baade: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baae0: jle 0x4baaed
  if (((fr==0||((fr>>31)&1u)))) goto L_004baaed;
  // 0x4baae2: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4baae4: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4baae7: lea edx, [edi + edx - 0x40]
  edx=(uint32_t)((uint32_t)(edi+edx+0xffffffc0u));
  // 0x4baaeb: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
L_004baaed:;
  // 0x4baaed: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4baaf0: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baaf2: je 0x4bab04
  if ((fr==0)) goto L_004bab04;
  // 0x4baaf4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baaf6: jle 0x4bab04
  if (((fr==0||((fr>>31)&1u)))) goto L_004bab04;
  // 0x4baaf8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4baafa: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4baafd: lea edx, [edi + edx - 0x40]
  edx=(uint32_t)((uint32_t)(edi+edx+0xffffffc0u));
  // 0x4bab01: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_004bab04:;
  // 0x4bab04: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4bab07: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bab09: je 0x4bab1b
  if ((fr==0)) goto L_004bab1b;
  // 0x4bab0b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bab0d: jle 0x4bab1b
  if (((fr==0||((fr>>31)&1u)))) goto L_004bab1b;
  // 0x4bab0f: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4bab11: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4bab14: lea edx, [edi + edx - 0x40]
  edx=(uint32_t)((uint32_t)(edi+edx+0xffffffc0u));
  // 0x4bab18: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
L_004bab1b:;
  // 0x4bab1b: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4bab1e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bab20: je 0x4bab30
  if ((fr==0)) goto L_004bab30;
  // 0x4bab22: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bab24: jle 0x4bab30
  if (((fr==0||((fr>>31)&1u)))) goto L_004bab30;
  // 0x4bab26: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4bab29: lea ecx, [ecx + edx - 0x40]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0xffffffc0u));
  // 0x4bab2d: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
L_004bab30:;
  // 0x4bab30: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bab31: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bab32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bab40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bab40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bab44: mov dword ptr [0xba97ec], eax
  W32((uint32_t)(0xba97ecu),eax);
  // 0x4bab49: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bab4b: mov dword ptr [0xba97e4], eax
  W32((uint32_t)(0xba97e4u),eax);
  // 0x4bab50: mov dword ptr [0xba97e8], eax
  W32((uint32_t)(0xba97e8u),eax);
  // 0x4bab55: mov dword ptr [0xba99a4], 1
  W32((uint32_t)(0xba99a4u),0x1u);
  // 0x4bab5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baba0: mov eax, dword ptr [0xba99a4]
  eax=(uint32_t)(R32((uint32_t)(0xba99a4u)));
  // 0x4baba5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baba7: je 0x4bac52
  if ((fr==0)) goto L_004bac52;
  // 0x4babad: mov eax, dword ptr [0xba97e8]
  eax=(uint32_t)(R32((uint32_t)(0xba97e8u)));
  // 0x4babb2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4babb4: jne 0x4babcf
  if ((fr!=0)) goto L_004babcf;
  // 0x4babb6: mov eax, dword ptr [0xba97ec]
  eax=(uint32_t)(R32((uint32_t)(0xba97ecu)));
  // 0x4babbb: mov ecx, dword ptr [0xba97e4]
  ecx=(uint32_t)(R32((uint32_t)(0xba97e4u)));
  // 0x4babc1: cmp dword ptr [eax + ecx*8], 0
  { uint32_t a=R32((uint32_t)(eax+ecx*8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4babc5: jne 0x4babcf
  if ((fa!=fb)) goto L_004babcf;
  // 0x4babc7: mov eax, dword ptr [eax + ecx*8 + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0x4u)));
  // 0x4babcb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4babcd: jne 0x4bac19
  if ((fr!=0)) goto L_004bac19;
L_004babcf:;
  // 0x4babcf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4babd1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4babd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4babd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4babd7: call 0x5fe970
  esp-=4; W32(esp,0x4babdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4babdc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4babdf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4babe1: jne 0x4babf5
  if ((fr!=0)) goto L_004babf5;
  // 0x4babe3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4babe5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4babe7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4babe8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4babe9: call 0x5fe970
  esp-=4; W32(esp,0x4babeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4babee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4babf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4babf3: je 0x4bac34
  if ((fr==0)) goto L_004bac34;
L_004babf5:;
  // 0x4babf5: mov eax, dword ptr [0xba97e8]
  eax=(uint32_t)(R32((uint32_t)(0xba97e8u)));
  // 0x4babfa: mov ecx, dword ptr [0xba97ec]
  ecx=(uint32_t)(R32((uint32_t)(0xba97ecu)));
  // 0x4bac00: mov edx, dword ptr [0xba97e4]
  edx=(uint32_t)(R32((uint32_t)(0xba97e4u)));
  // 0x4bac06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bac07: mov esi, dword ptr [ecx + edx*8]
  esi=(uint32_t)(R32((uint32_t)(ecx+edx*8u)));
  // 0x4bac0a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bac0b: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bac0d: mov dword ptr [0xba97e8], eax
  W32((uint32_t)(0xba97e8u),eax);
  // 0x4bac12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bac13: jne 0x4bac34
  if ((fa!=fb)) goto L_004bac34;
  // 0x4bac15: mov eax, dword ptr [ecx + edx*8 + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*8u+0x4u)));
L_004bac19:;
  // 0x4bac19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bac1b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bac20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bac21: call 0x46cd50
  esp-=4; W32(esp,0x4bac26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bac26: mov eax, dword ptr [0xba97e4]
  eax=(uint32_t)(R32((uint32_t)(0xba97e4u)));
  // 0x4bac2b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bac2e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bac2f: mov dword ptr [0xba97e4], eax
  W32((uint32_t)(0xba97e4u),eax);
L_004bac34:;
  // 0x4bac34: mov ecx, dword ptr [0xba97ec]
  ecx=(uint32_t)(R32((uint32_t)(0xba97ecu)));
  // 0x4bac3a: mov edx, dword ptr [0xba97e4]
  edx=(uint32_t)(R32((uint32_t)(0xba97e4u)));
  // 0x4bac40: mov eax, dword ptr [ecx + edx*8 + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*8u+0x4u)));
  // 0x4bac44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bac46: jne 0x4bac52
  if ((fr!=0)) goto L_004bac52;
  // 0x4bac48: mov dword ptr [0xba99a4], 0
  W32((uint32_t)(0xba99a4u),0x0u);
L_004bac52:;
  // 0x4bac52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bac60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bac60: mov dword ptr [0xba99a8], 0
  W32((uint32_t)(0xba99a8u),0x0u);
  // 0x4bac6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bac70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bac70: mov eax, dword ptr [0xba99a8]
  eax=(uint32_t)(R32((uint32_t)(0xba99a8u)));
  // 0x4bac75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bac76: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bac78: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bac7b: ja 0x4bace0
  if ((fa>fb)) goto L_004bace0;
  // 0x4bac7d: movzx eax, byte ptr [eax + 0x4bacfc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4bacfcu)));
  // 0x4bac84: jmp dword ptr [eax*4 + 0x4bace4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4bace4u)); switch (t) { case 0x4bac8bu: goto L_004bac8b; case 0x4bac95u: goto L_004bac95; case 0x4bacb1u: goto L_004bacb1; case 0x4bacccu: goto L_004baccc; case 0x4bacdbu: goto L_004bacdb; case 0x4bace0u: goto L_004bace0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004bac8b:;
  // 0x4bac8b: mov dword ptr [0xba99a8], 1
  W32((uint32_t)(0xba99a8u),0x1u);
L_004bac95:;
  // 0x4bac95: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4bac99: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bac9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bac9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bac9f: call 0x467400
  esp-=4; W32(esp,0x4baca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baca4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4baca7: mov dword ptr [0xba99a8], 9
  W32((uint32_t)(0xba99a8u),0x9u);
L_004bacb1:;
  // 0x4bacb1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bacb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bacb6: call 0x467450
  esp-=4; W32(esp,0x4bacbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bacbb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bacbe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bacc0: je 0x4bace0
  if ((fr==0)) goto L_004bace0;
  // 0x4bacc2: mov dword ptr [0xba99a8], 0xc
  W32((uint32_t)(0xba99a8u),0xcu);
L_004baccc:;
  // 0x4baccc: call 0x4670c0
  esp-=4; W32(esp,0x4bacd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004670c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bacd1: mov dword ptr [0xba99a8], 0xb
  W32((uint32_t)(0xba99a8u),0xbu);
L_004bacdb:;
  // 0x4bacdb: mov esi, 1
  esi=(uint32_t)(0x1u);
L_004bace0:;
  // 0x4bace0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bace2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bace3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bad10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bad10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bad14: add eax, -0xe
  { uint32_t a=eax, b=0xfffffff2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bad17: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bad1a: ja 0x4bad53
  if ((fa>fb)) goto L_004bad53;
  // 0x4bad1c: jmp dword ptr [eax*4 + 0x4bad5c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4bad5cu)); switch (t) { case 0x4bad23u: goto L_004bad23; case 0x4bad29u: goto L_004bad29; case 0x4bad2fu: goto L_004bad2f; case 0x4bad35u: goto L_004bad35; case 0x4bad3bu: goto L_004bad3b; case 0x4bad41u: goto L_004bad41; case 0x4bad47u: goto L_004bad47; case 0x4bad4du: goto L_004bad4d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004bad23:;
  // 0x4bad23: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x4bad28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad29:;
  // 0x4bad29: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x4bad2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad2f:;
  // 0x4bad2f: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x4bad34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad35:;
  // 0x4bad35: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x4bad3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad3b:;
  // 0x4bad3b: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4bad40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad41:;
  // 0x4bad41: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x4bad46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad47:;
  // 0x4bad47: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x4bad4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad4d:;
  // 0x4bad4d: mov eax, 0x12
  eax=(uint32_t)(0x12u);
  // 0x4bad52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bad53:;
  // 0x4bad53: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x4bad58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bad80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bad80: push 0x140
  { uint32_t v=0x140u; esp-=4; W32(esp,v); }
  // 0x4bad85: push 0xba97f8
  { uint32_t v=0xba97f8u; esp-=4; W32(esp,v); }
  // 0x4bad8a: call 0x60bb20
  esp-=4; W32(esp,0x4bad8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bad8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bad92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bade0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bade0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bade4: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bade8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bade9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4badeb: mov eax, 0xba981c
  eax=(uint32_t)(0xba981cu);
L_004badf0:;
  // 0x4badf0: cmp dword ptr [eax - 0x14], edx
  { uint32_t a=R32((uint32_t)(eax+0xffffffecu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4badf3: jne 0x4badf9
  if ((fa!=fb)) goto L_004badf9;
  // 0x4badf5: cmp dword ptr [eax], ecx
  { uint32_t a=R32((uint32_t)(eax)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4badf7: je 0x4bae06
  if ((fa==fb)) goto L_004bae06;
L_004badf9:;
  // 0x4badf9: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4badfc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4badfd: cmp eax, 0xba995c
  { uint32_t a=eax, b=0xba995cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae02: jl 0x4badf0
  if (((int32_t)fa<(int32_t)fb)) goto L_004badf0;
  // 0x4bae04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bae05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bae06:;
  // 0x4bae06: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae09: jge 0x4bae27
  if (((int32_t)fa>=(int32_t)fb)) goto L_004bae27;
  // 0x4bae0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bae0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bae0d: call 0x46b270
  esp-=4; W32(esp,0x4bae12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bae12: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x4bae15: lea ecx, [eax*8 + 0xba97f8]
  ecx=(uint32_t)((uint32_t)(eax*8u+0xba97f8u));
  // 0x4bae1c: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4bae1e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bae1f: call 0x60bb20
  esp-=4; W32(esp,0x4bae24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bae24: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bae27:;
  // 0x4bae27: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bae28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bae30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bae30: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bae34: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bae36: je 0x4baecc
  if ((fr==0)) goto L_004baecc;
  // 0x4bae3c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bae3d: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4bae41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bae42: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bae44: mov eax, 0xba981c
  eax=(uint32_t)(0xba981cu);
  // 0x4bae49: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004bae50:;
  // 0x4bae50: cmp dword ptr [eax - 0x14], edx
  { uint32_t a=R32((uint32_t)(eax+0xffffffecu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae53: jne 0x4bae59
  if ((fa!=fb)) goto L_004bae59;
  // 0x4bae55: cmp dword ptr [eax], ebp
  { uint32_t a=R32((uint32_t)(eax)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae57: je 0x4bae67
  if ((fa==fb)) goto L_004bae67;
L_004bae59:;
  // 0x4bae59: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bae5c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bae5d: cmp eax, 0xba995c
  { uint32_t a=eax, b=0xba995cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae62: jl 0x4bae50
  if (((int32_t)fa<(int32_t)fb)) goto L_004bae50;
  // 0x4bae64: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bae65: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bae66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bae67:;
  // 0x4bae67: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bae6a: jge 0x4baeca
  if (((int32_t)fa>=(int32_t)fb)) goto L_004baeca;
  // 0x4bae6c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4bae70: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4bae74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bae75: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4bae79: lea eax, [ecx + ecx*4]
  eax=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4bae7c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4bae80: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4bae83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bae84: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4bae88: mov dword ptr [eax + 0xba980c], ecx
  W32((uint32_t)(eax+0xba980cu),ecx);
  // 0x4bae8e: mov dword ptr [eax + 0xba9810], edx
  W32((uint32_t)(eax+0xba9810u),edx);
  // 0x4bae94: mov dword ptr [eax + 0xba9814], esi
  W32((uint32_t)(eax+0xba9814u),esi);
  // 0x4bae9a: mov dword ptr [eax + 0xba9818], edi
  W32((uint32_t)(eax+0xba9818u),edi);
  // 0x4baea0: lea eax, [eax + 0xba97f8]
  eax=(uint32_t)((uint32_t)(eax+0xba97f8u));
  // 0x4baea6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4baea7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baea8: call 0x60bf30
  esp-=4; W32(esp,0x4baeadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baead: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4baeb1: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4baeb5: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4baeb9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4baeba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4baebb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baebc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4baebd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4baebe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4baebf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baec0: call 0x46cfe0
  esp-=4; W32(esp,0x4baec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baec5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4baec8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4baec9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004baeca:;
  // 0x4baeca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4baecb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004baecc:;
  // 0x4baecc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baed0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baed2: mov eax, 0xba9808
  eax=(uint32_t)(0xba9808u);
L_004baed7:;
  // 0x4baed7: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4baeda: je 0x4baeeb
  if ((fa==fb)) goto L_004baeeb;
  // 0x4baedc: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4baedf: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4baee0: cmp eax, 0xba9948
  { uint32_t a=eax, b=0xba9948u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4baee5: jl 0x4baed7
  if (((int32_t)fa<(int32_t)fb)) goto L_004baed7;
  // 0x4baee7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baeea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004baeeb:;
  // 0x4baeeb: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4baeee: jl 0x4baef4
  if (((int32_t)fa<(int32_t)fb)) goto L_004baef4;
  // 0x4baef0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4baef3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004baef4:;
  // 0x4baef4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4baef8: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4baefc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4baefd: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4baf01: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4baf02: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4baf06: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baf07: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4baf08: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4baf0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4baf0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4baf0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baf0f: lea esi, [ecx + ecx*4]
  esi=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4baf12: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4baf16: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4baf17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4baf18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4baf19: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4baf1c: call 0x46cdf0
  esp-=4; W32(esp,0x4baf21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baf21: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4baf25: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4baf29: mov dword ptr [esi + 0xba981c], eax
  W32((uint32_t)(esi+0xba981cu),eax);
  // 0x4baf2f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4baf33: mov dword ptr [esi + 0xba9808], eax
  W32((uint32_t)(esi+0xba9808u),eax);
  // 0x4baf39: lea eax, [esi + 0xba97f8]
  eax=(uint32_t)((uint32_t)(esi+0xba97f8u));
  // 0x4baf3f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4baf40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baf41: mov dword ptr [esi + 0xba980c], ecx
  W32((uint32_t)(esi+0xba980cu),ecx);
  // 0x4baf47: mov dword ptr [esi + 0xba9810], edx
  W32((uint32_t)(esi+0xba9810u),edx);
  // 0x4baf4d: mov dword ptr [esi + 0xba9814], ebx
  W32((uint32_t)(esi+0xba9814u),ebx);
  // 0x4baf53: mov dword ptr [esi + 0xba9818], edi
  W32((uint32_t)(esi+0xba9818u),edi);
  // 0x4baf59: call 0x60bf30
  esp-=4; W32(esp,0x4baf5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baf5e: mov eax, dword ptr [esi + 0xba981c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xba981cu)));
  // 0x4baf64: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4baf67: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4baf68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4baf69: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4baf6a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4baf6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004baf70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4baf70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baf71: mov esi, 0xba981c
  esi=(uint32_t)(0xba981cu);
L_004baf76:;
  // 0x4baf76: mov ecx, dword ptr [esi - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4baf79: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baf7b: je 0x4baf9f
  if ((fr==0)) goto L_004baf9f;
  // 0x4baf7d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4baf7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4baf81: jle 0x4baf9f
  if (((fr==0||((fr>>31)&1u)))) goto L_004baf9f;
  // 0x4baf83: mov edx, dword ptr [esi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4baf86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baf87: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4baf8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4baf8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baf8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4baf8e: mov edx, dword ptr [esi - 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4baf91: lea eax, [esi - 0x24]
  eax=(uint32_t)((uint32_t)(esi+0xffffffdcu));
  // 0x4baf94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baf95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4baf96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4baf97: call 0x46cfe0
  esp-=4; W32(esp,0x4baf9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baf9c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004baf9f:;
  // 0x4baf9f: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4bafa2: cmp esi, 0xba995c
  { uint32_t a=esi, b=0xba995cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bafa8: jl 0x4baf76
  if (((int32_t)fa<(int32_t)fb)) goto L_004baf76;
  // 0x4bafaa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bafab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bafd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bafd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bafd1: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4bafd3: call 0x60b360
  esp-=4; W32(esp,0x4bafd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bafd8: call 0x46f710
  esp-=4; W32(esp,0x4bafddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bafdd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bafdf: call 0x59c810
  esp-=4; W32(esp,0x4bafe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059c810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bafe4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4bafe8: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4bafec: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4baff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4baff1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4baff2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4baff3: call 0x59c9c0
  esp-=4; W32(esp,0x4baff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059c9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4baff8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4baffb: mov dword ptr [0xba9990], esi
  W32((uint32_t)(0xba9990u),esi);
  // 0x4bb001: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb002: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb010: call 0x46f7a0
  esp-=4; W32(esp,0x4bb015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb015: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4bb017: call 0x60b300
  esp-=4; W32(esp,0x4bb01cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb01c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb01f: call 0x4baf70
  esp-=4; W32(esp,0x4bb024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb024: mov dword ptr [0xba9990], 0
  W32((uint32_t)(0xba9990u),0x0u);
  // 0x4bb02e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb030: mov eax, dword ptr [0xba9990]
  eax=(uint32_t)(R32((uint32_t)(0xba9990u)));
  // 0x4bb035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb070: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb071: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bb073: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4bb075: mov dword ptr [0xba9984], 0
  W32((uint32_t)(0xba9984u),0x0u);
  // 0x4bb07f: mov dword ptr [0xba9988], esi
  W32((uint32_t)(0xba9988u),esi);
  // 0x4bb085: call 0x60b300
  esp-=4; W32(esp,0x4bb08au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb08a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb08d: call 0x46f6f0
  esp-=4; W32(esp,0x4bb092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb092: mov dword ptr [0xba9990], esi
  W32((uint32_t)(0xba9990u),esi);
  // 0x4bb098: mov dword ptr [0xba998c], esi
  W32((uint32_t)(0xba998cu),esi);
  // 0x4bb09e: mov dword ptr [0xba99a8], esi
  W32((uint32_t)(0xba99a8u),esi);
  // 0x4bb0a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb0a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb0b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb0b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bb0b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb0b6: je 0x4bb0e8
  if ((fr==0)) goto L_004bb0e8;
  // 0x4bb0b8: call 0x60d8e0
  esp-=4; W32(esp,0x4bb0bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bb0bd: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4bb0c3: fadd dword ptr [0xba9984]
  { double v=(double)rt_f32(R32((uint32_t)(0xba9984u))); y1=y1+v; }
  // 0x4bb0c9: fst dword ptr [0xba9984]
  W32((uint32_t)(0xba9984u), rt_u32f((float)y1));
  // 0x4bb0cf: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bb0d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bb0d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bb0da: jne 0x4bb117
  if ((fr!=0)) goto L_004bb117;
  // 0x4bb0dc: mov dword ptr [0xba9984], 0x3f800000
  W32((uint32_t)(0xba9984u),0x3f800000u);
  // 0x4bb0e6: jmp 0x4bb12a
  goto L_004bb12a;
L_004bb0e8:;
  // 0x4bb0e8: call 0x60d8e0
  esp-=4; W32(esp,0x4bb0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bb0ed: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4bb0f3: fsubr dword ptr [0xba9984]
  { double v=(double)rt_f32(R32((uint32_t)(0xba9984u))); y1=v-y1; }
  // 0x4bb0f9: fst dword ptr [0xba9984]
  W32((uint32_t)(0xba9984u), rt_u32f((float)y1));
  // 0x4bb0ff: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bb105: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bb107: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bb10a: jp 0x4bb117
  if (pf) goto L_004bb117;
  // 0x4bb10c: mov dword ptr [0xba9984], 0
  W32((uint32_t)(0xba9984u),0x0u);
L_004bb116:;
  // 0x4bb116: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004bb117:;
  // 0x4bb117: fld dword ptr [0xba9984]
  y1=((double)rt_f32(R32((uint32_t)(0xba9984u))));
  // 0x4bb11d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bb123: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bb125: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bb128: jne 0x4bb116
  if ((fr!=0)) goto L_004bb116;
L_004bb12a:;
  // 0x4bb12a: fld dword ptr [0xba9984]
  y1=((double)rt_f32(R32((uint32_t)(0xba9984u))));
  // 0x4bb130: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb131: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1*v; }
  // 0x4bb137: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb138: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4bb13d: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x4bb142: mov edi, 0xba9940
  edi=(uint32_t)(0xba9940u);
  // 0x4bb147: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bb149: mov si, word ptr [0xba9982]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xba9982u)))&0xffffu);
  // 0x4bb150: mov cl, 2
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x4bb152: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4bb154: mov byte ptr [0xba996c], 0
  W8((uint32_t)(0xba996cu),0x0u);
  // 0x4bb15b: mov byte ptr [0xba996d], 0
  W8((uint32_t)(0xba996du),0x0u);
  // 0x4bb162: mov byte ptr [0xba996e], 0
  W8((uint32_t)(0xba996eu),0x0u);
  // 0x4bb169: or si, 0x10
  { uint32_t r=(esi&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4bb16d: mov byte ptr [0xba996f], 0x80
  W8((uint32_t)(0xba996fu),0x80u);
  // 0x4bb174: mov byte ptr [0xba9970], cl
  W8((uint32_t)(0xba9970u),(ecx&0xffu));
  // 0x4bb17a: mov byte ptr [0xba9971], al
  W8((uint32_t)(0xba9971u),(eax&0xffu));
  // 0x4bb17f: mov byte ptr [0xba9972], cl
  W8((uint32_t)(0xba9972u),(ecx&0xffu));
  // 0x4bb185: mov byte ptr [0xba9973], al
  W8((uint32_t)(0xba9973u),(eax&0xffu));
  // 0x4bb18a: call 0x662c40
  esp-=4; W32(esp,0x4bb18fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb18f: or si, 0x20
  { uint32_t r=(esi&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4bb193: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bb194: mov word ptr [0xba9982], si
  W16((uint32_t)(0xba9982u),(esi&0xffffu));
  // 0x4bb19b: mov byte ptr [0xba9974], al
  W8((uint32_t)(0xba9974u),(eax&0xffu));
  // 0x4bb1a0: mov word ptr [0xba9980], 8
  W16((uint32_t)(0xba9980u),0x8u);
  // 0x4bb1a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb1aa: mov dword ptr [esp + 4], 0xba9940
  W32((uint32_t)(esp+0x4u),0xba9940u);
  // 0x4bb1b2: jmp 0x4dccc0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); return;
}

void F_004bb1c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb1c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb1c1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bb1c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bb1c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb1c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb1c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb1c9: call 0x4dc540
  esp-=4; W32(esp,0x4bb1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb1ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb1cf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4bb1d1: call 0x4dc510
  esp-=4; W32(esp,0x4bb1d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb1d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb1d7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4bb1d9: call 0x4dc530
  esp-=4; W32(esp,0x4bb1deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb1de: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4bb1e0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bb1e3: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4bb1e6: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4bb1e9: mov ax, word ptr [esp + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4bb1ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb1ef: mov word ptr [esi + 0xc], ax
  W16((uint32_t)(esi+0xcu),(eax&0xffffu));
  // 0x4bb1f3: call 0x4dccb0
  esp-=4; W32(esp,0x4bb1f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb1f8: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4bb1fd: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x4bb202: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4bb204: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb205: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bb207: call 0x4dc530
  esp-=4; W32(esp,0x4bb20cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb20c: or byte ptr [ebp + 0x42], 1
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x4bb210: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4bb214: mov si, word ptr [ebp + 0x42]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x4bb218: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bb21e: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x4bb221: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bb224: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x4bb227: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x4bb22a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bb22c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb22f: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4bb231: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bb234: jp 0x4bb260
  if (pf) goto L_004bb260;
  // 0x4bb236: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4bb23a: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x4bb240: call 0x662c40
  esp-=4; W32(esp,0x4bb245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb245: or esi, 0x20
  { uint32_t r=esi|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bb248: mov byte ptr [ebp + 0x2f], al
  W8((uint32_t)(ebp+0x2fu),(eax&0xffu));
  // 0x4bb24b: mov byte ptr [ebp + 0x30], bl
  W8((uint32_t)(ebp+0x30u),(ebx&0xffu));
  // 0x4bb24e: mov byte ptr [ebp + 0x31], 1
  W8((uint32_t)(ebp+0x31u),0x1u);
  // 0x4bb252: mov byte ptr [ebp + 0x32], bl
  W8((uint32_t)(ebp+0x32u),(ebx&0xffu));
  // 0x4bb255: mov byte ptr [ebp + 0x33], 1
  W8((uint32_t)(ebp+0x33u),0x1u);
  // 0x4bb259: mov byte ptr [ebp + 0x34], bl
  W8((uint32_t)(ebp+0x34u),(ebx&0xffu));
  // 0x4bb25c: mov word ptr [ebp + 0x42], si
  W16((uint32_t)(ebp+0x42u),(esi&0xffffu));
L_004bb260:;
  // 0x4bb260: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4bb264: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bb265: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bb266: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4bb26a: mov word ptr [ebp + 0x40], ax
  W16((uint32_t)(ebp+0x40u),(eax&0xffffu));
  // 0x4bb26e: call 0x4dccc0
  esp-=4; W32(esp,0x4bb273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb273: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4bb277: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bb27d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb280: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bb282: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bb285: jp 0x4bb2ca
  if (pf) goto L_004bb2ca;
  // 0x4bb287: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4bb28c: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x4bb291: mov edi, 0xba9780
  edi=(uint32_t)(0xba9780u);
  // 0x4bb296: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bb298: mov cx, word ptr [esp + 0x18]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x4bb29d: or byte ptr [0xba97c2], 0x10
  { uint32_t r=R8((uint32_t)(0xba97c2u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0xba97c2u),r); }
  // 0x4bb2a4: push 0xba9780
  { uint32_t v=0xba9780u; esp-=4; W32(esp,v); }
  // 0x4bb2a9: mov byte ptr [0xba97ac], bl
  W8((uint32_t)(0xba97acu),(ebx&0xffu));
  // 0x4bb2af: mov byte ptr [0xba97ad], bl
  W8((uint32_t)(0xba97adu),(ebx&0xffu));
  // 0x4bb2b5: mov byte ptr [0xba97ae], bl
  W8((uint32_t)(0xba97aeu),(ebx&0xffu));
  // 0x4bb2bb: mov word ptr [0xba97c0], cx
  W16((uint32_t)(0xba97c0u),(ecx&0xffffu));
  // 0x4bb2c2: call 0x4dccc0
  esp-=4; W32(esp,0x4bb2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb2c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bb2ca:;
  // 0x4bb2ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bb2cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb2cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bb2cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4bb2ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004bb2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb2d0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bb2d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bb2d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bb2d9: call 0x4bb1c0
  esp-=4; W32(esp,0x4bb2deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb2de: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb2e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb2f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb2f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb2f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb2f2: call 0x5f1b50
  esp-=4; W32(esp,0x4bb2f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb2f7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bb2f9: call 0x5f1bc0
  esp-=4; W32(esp,0x4bb2feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb2fe: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb301: ja 0x4bb521
  if ((fa>fb)) goto L_004bb521;
  // 0x4bb307: jmp dword ptr [eax*4 + 0x4bb52c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4bb52cu)); switch (t) { case 0x4bb30eu: goto L_004bb30e; case 0x4bb36fu: goto L_004bb36f; case 0x4bb3a8u: goto L_004bb3a8; case 0x4bb40fu: goto L_004bb40f; case 0x4bb454u: goto L_004bb454; case 0x4bb495u: goto L_004bb495; case 0x4bb4f5u: goto L_004bb4f5; case 0x4bb521u: goto L_004bb521; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004bb30e:;
  // 0x4bb30e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bb312: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb313: call 0x4dcc90
  esp-=4; W32(esp,0x4bb318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dcc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb318: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb31a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb31b: call 0x5ff1c0
  esp-=4; W32(esp,0x4bb320u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb320: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb323: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb325: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x4bb32d: jne 0x4bb337
  if ((fr!=0)) goto L_004bb337;
  // 0x4bb32f: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_004bb337:;
  // 0x4bb337: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bb33b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb33c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4bb33e: call 0x4644d0
  esp-=4; W32(esp,0x4bb343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb343: mov eax, dword ptr [0xba99a4]
  eax=(uint32_t)(R32((uint32_t)(0xba99a4u)));
  // 0x4bb348: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb34b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb34d: mov dword ptr [0xba9984], 0
  W32((uint32_t)(0xba9984u),0x0u);
  // 0x4bb357: jne 0x4bb365
  if ((fa!=fb)) goto L_004bb365;
  // 0x4bb359: mov dword ptr [0xba97ec], esi
  W32((uint32_t)(0xba97ecu),esi);
  // 0x4bb35f: mov dword ptr [0xba97e4], esi
  W32((uint32_t)(0xba97e4u),esi);
L_004bb365:;
  // 0x4bb365: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bb367: call 0x5f1b70
  esp-=4; W32(esp,0x4bb36cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb36c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bb36f:;
  // 0x4bb36f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb371: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb372: call 0x5ff1c0
  esp-=4; W32(esp,0x4bb377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb377: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb37a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb37c: je 0x4bb521
  if ((fr==0)) goto L_004bb521;
  // 0x4bb382: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bb384: call 0x464480
  esp-=4; W32(esp,0x4bb389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb389: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb38c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb38e: je 0x4bb521
  if ((fr==0)) goto L_004bb521;
  // 0x4bb394: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4bb396: call 0x5f1b70
  esp-=4; W32(esp,0x4bb39bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb39b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb39e: call 0x5f1b60
  esp-=4; W32(esp,0x4bb3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3a3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb3a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb3a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb3a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb3a8:;
  // 0x4bb3a8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4bb3aa: call 0x464480
  esp-=4; W32(esp,0x4bb3afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb3b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb3b4: je 0x4bb3d9
  if ((fr==0)) goto L_004bb3d9;
  // 0x4bb3b6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4bb3b8: call 0x5f1b70
  esp-=4; W32(esp,0x4bb3bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3bd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bb3c0:;
  // 0x4bb3c0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bb3c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb3c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb3c7: call 0x4bb1c0
  esp-=4; W32(esp,0x4bb3ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3cc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb3cf: call 0x5f1b60
  esp-=4; W32(esp,0x4bb3d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3d4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb3d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb3d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb3d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb3d9:;
  // 0x4bb3d9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4bb3db: call 0x464480
  esp-=4; W32(esp,0x4bb3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb3e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb3e5: jne 0x4bb3c0
  if ((fr!=0)) goto L_004bb3c0;
  // 0x4bb3e7: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4bb3ec: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4bb3ee: call 0x4644d0
  esp-=4; W32(esp,0x4bb3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb3f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb3f6: mov dword ptr [0xba9988], 1
  W32((uint32_t)(0xba9988u),0x1u);
  // 0x4bb400: call 0x4baba0
  esp-=4; W32(esp,0x4bb405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb405: call 0x5f1b60
  esp-=4; W32(esp,0x4bb40au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb40a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb40c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb40d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb40e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb40f:;
  // 0x4bb40f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bb414: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb415: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb416: call 0x4bb1c0
  esp-=4; W32(esp,0x4bb41bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb41b: push 0x80000
  { uint32_t v=0x80000u; esp-=4; W32(esp,v); }
  // 0x4bb420: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb422: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb423: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb424: call 0x5fe970
  esp-=4; W32(esp,0x4bb429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb429: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb42c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb42e: je 0x4bb521
  if ((fr==0)) goto L_004bb521;
  // 0x4bb434: call 0x4baba0
  esp-=4; W32(esp,0x4bb439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb439: cmp dword ptr [esp + 0x10], -1
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb43e: je 0x4bb481
  if ((fa==fb)) goto L_004bb481;
  // 0x4bb440: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4bb442: call 0x5f1b70
  esp-=4; W32(esp,0x4bb447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb447: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb44a: call 0x5f1b60
  esp-=4; W32(esp,0x4bb44fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb44f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb452: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb453: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb454:;
  // 0x4bb454: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bb459: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb45a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb45b: call 0x4bb1c0
  esp-=4; W32(esp,0x4bb460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb460: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb462: call 0x4bb0b0
  esp-=4; W32(esp,0x4bb467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb467: call 0x4baba0
  esp-=4; W32(esp,0x4bb46cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb46c: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4bb470: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb471: call 0x4ba500
  esp-=4; W32(esp,0x4bb476u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb476: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb479: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb47b: je 0x4bb521
  if ((fr==0)) goto L_004bb521;
L_004bb481:;
  // 0x4bb481: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4bb483: call 0x5f1b70
  esp-=4; W32(esp,0x4bb488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb488: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb48b: call 0x5f1b60
  esp-=4; W32(esp,0x4bb490u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb490: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb492: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb493: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb494: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb495:;
  // 0x4bb495: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4bb49a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb49b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb49c: call 0x4bb1c0
  esp-=4; W32(esp,0x4bb4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb4a3: call 0x4bb0b0
  esp-=4; W32(esp,0x4bb4a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb4aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb4ab: call 0x5ff1c0
  esp-=4; W32(esp,0x4bb4b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4b0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb4b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb4b5: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x4bb4bd: jne 0x4bb4c7
  if ((fr!=0)) goto L_004bb4c7;
  // 0x4bb4bf: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_004bb4c7:;
  // 0x4bb4c7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bb4cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb4cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4bb4ce: call 0x4644d0
  esp-=4; W32(esp,0x4bb4d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4d3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bb4d5: call 0x464480
  esp-=4; W32(esp,0x4bb4dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4da: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb4dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb4df: je 0x4bb521
  if ((fr==0)) goto L_004bb521;
  // 0x4bb4e1: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4bb4e3: call 0x5f1b70
  esp-=4; W32(esp,0x4bb4e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb4eb: call 0x5f1b60
  esp-=4; W32(esp,0x4bb4f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb4f0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb4f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb4f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb4f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb4f5:;
  // 0x4bb4f5: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4bb4fa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4bb4fc: mov dword ptr [0xba9988], esi
  W32((uint32_t)(0xba9988u),esi);
  // 0x4bb502: call 0x4644d0
  esp-=4; W32(esp,0x4bb507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb507: mov dword ptr [0xba97ec], esi
  W32((uint32_t)(0xba97ecu),esi);
  // 0x4bb50d: mov dword ptr [0xba97e4], esi
  W32((uint32_t)(0xba97e4u),esi);
  // 0x4bb513: mov dword ptr [0xba99a4], esi
  W32((uint32_t)(0xba99a4u),esi);
  // 0x4bb519: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb51c: mov esi, 1
  esi=(uint32_t)(0x1u);
L_004bb521:;
  // 0x4bb521: call 0x5f1b60
  esp-=4; W32(esp,0x4bb526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb526: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4bb528: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb529: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4bb52a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb560: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bb564: mov eax, dword ptr [0x6cf8c0]
  eax=(uint32_t)(R32((uint32_t)(0x6cf8c0u)));
  // 0x4bb569: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bb56d: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bb56f: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bb571: and ecx, 5
  { uint32_t r=ecx&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bb574: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4bb576: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4bb578: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bb57a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bb57c: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4bb57f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4bb582: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4bb585: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb587: mov dword ptr [eax + 0xc], 0x3f4ccccd
  W32((uint32_t)(eax+0xcu),0x3f4ccccdu);
  // 0x4bb58e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb58f: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x4bb592: call 0x5ff1c0
  esp-=4; W32(esp,0x4bb597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb597: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb59a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb59c: je 0x4bb5a6
  if ((fr==0)) goto L_004bb5a6;
  // 0x4bb59e: fld dword ptr [0x68ecf8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf8u))));
  // 0x4bb5a4: jmp 0x4bb5ac
  goto L_004bb5ac;
L_004bb5a6:;
  // 0x4bb5a6: fld dword ptr [0x68f034]
  y1=((double)rt_f32(R32((uint32_t)(0x68f034u))));
L_004bb5ac:;
  // 0x4bb5ac: mov eax, dword ptr [0x6cf8c0]
  eax=(uint32_t)(R32((uint32_t)(0x6cf8c0u)));
  // 0x4bb5b1: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4bb5b5: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4bb5b8: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x4bb5bb: xor ecx, edx
  { uint32_t r=ecx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bb5bd: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x4bb5c0: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4bb5c3: xor edx, ecx
  { uint32_t r=edx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4bb5c5: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x4bb5c8: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bb5cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb5cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb5ce: call 0x4ba640
  esp-=4; W32(esp,0x4bb5d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bb5d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb5d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004bb640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb640: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bb644: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bb648: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bb64c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bb64e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb64f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb650: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb651: call 0x4bb560
  esp-=4; W32(esp,0x4bb656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb656: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb659: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb660: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb666: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4bb66d: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4bb674: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb675: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb676: mov dword ptr [esp + 8], 0xbf800000
  W32((uint32_t)(esp+0x8u),0xbf800000u);
  // 0x4bb67e: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4bb686: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4bb68e: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4bb696: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4bb69e: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4bb6a6: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4bb6ae: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4bb6b6: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4bb6be: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4bb6c6: mov dword ptr [esp + 0x30], 0xbf800000
  W32((uint32_t)(esp+0x30u),0xbf800000u);
  // 0x4bb6ce: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4bb6d6: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x4bb6de: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4bb6e6: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x4bb6ee: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4bb6f6: call 0x59d020
  esp-=4; W32(esp,0x4bb6fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb6fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb6fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb700: je 0x4bb71e
  if ((fr==0)) goto L_004bb71e;
  // 0x4bb702: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4bb709: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb70a: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bb70e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb70f: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4bb713: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb714: call 0x60bc80
  esp-=4; W32(esp,0x4bb719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb719: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb71c: jmp 0x4bb734
  goto L_004bb734;
L_004bb71e:;
  // 0x4bb71e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb71f: mov esi, dword ptr [esp + 0x90]
  esi=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4bb726: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb727: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bb72c: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4bb730: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bb732: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bb733: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004bb734:;
  // 0x4bb734: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4bb73b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb73c: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4bb740: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb741: call 0x60de00
  esp-=4; W32(esp,0x4bb746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060de00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb746: add esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb74c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb750: mov eax, dword ptr [0xba998c]
  eax=(uint32_t)(R32((uint32_t)(0xba998cu)));
  // 0x4bb755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb756: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bb758: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bb75a: je 0x4bb769
  if ((fa==fb)) goto L_004bb769;
  // 0x4bb75c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bb75d: je 0x4bb792
  if (zf) goto L_004bb792;
  // 0x4bb75f: mov dword ptr [0xba998c], esi
  W32((uint32_t)(0xba998cu),esi);
L_004bb765:;
  // 0x4bb765: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bb767: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb768: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004bb769:;
  // 0x4bb769: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4bb76d: mov dword ptr [0xba97ec], eax
  W32((uint32_t)(0xba97ecu),eax);
  // 0x4bb772: mov dword ptr [0xba97e4], esi
  W32((uint32_t)(0xba97e4u),esi);
  // 0x4bb778: mov dword ptr [0xba97e8], esi
  W32((uint32_t)(0xba97e8u),esi);
  // 0x4bb77e: mov dword ptr [0xba99a4], 1
  W32((uint32_t)(0xba99a4u),0x1u);
  // 0x4bb788: mov dword ptr [0xba998c], 1
  W32((uint32_t)(0xba998cu),0x1u);
L_004bb792:;
  // 0x4bb792: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bb796: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bb79a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb79b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb79c: call 0x4bb2f0
  esp-=4; W32(esp,0x4bb7a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb7a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb7a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb7a6: je 0x4bb765
  if ((fr==0)) goto L_004bb765;
  // 0x4bb7a8: mov dword ptr [0xba998c], esi
  W32((uint32_t)(0xba998cu),esi);
  // 0x4bb7ae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4bb7b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb7b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb7c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb7c1: mov esi, 0xba981c
  esi=(uint32_t)(0xba981cu);
L_004bb7c6:;
  // 0x4bb7c6: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4bb7c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb7cb: je 0x4bb7fd
  if ((fr==0)) goto L_004bb7fd;
  // 0x4bb7cd: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4bb7cf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bb7d1: jle 0x4bb7fd
  if (((fr==0||((fr>>31)&1u)))) goto L_004bb7fd;
  // 0x4bb7d3: cmp eax, 0x91
  { uint32_t a=eax, b=0x91u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb7d8: jne 0x4bb7e3
  if ((fa!=fb)) goto L_004bb7e3;
  // 0x4bb7da: cmp dword ptr [0xba9990], 2
  { uint32_t a=R32((uint32_t)(0xba9990u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb7e1: je 0x4bb7fd
  if ((fa==fb)) goto L_004bb7fd;
L_004bb7e3:;
  // 0x4bb7e3: mov edx, dword ptr [esi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4bb7e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb7e7: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4bb7ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bb7ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb7ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bb7ee: lea ecx, [esi - 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffdcu));
  // 0x4bb7f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bb7f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4bb7f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb7f5: call 0x46cfe0
  esp-=4; W32(esp,0x4bb7fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb7fa: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bb7fd:;
  // 0x4bb7fd: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4bb800: cmp esi, 0xba995c
  { uint32_t a=esi, b=0xba995cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb806: jl 0x4bb7c6
  if (((int32_t)fa<(int32_t)fb)) goto L_004bb7c6;
  // 0x4bb808: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb809: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb810: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb811: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb812: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4bb814: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4bb816: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4bb818: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4bb81a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4bb81d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4bb820: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4bb823: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4bb826: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4bb829: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4bb82c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bb82f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bb832: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4bb834: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4bb836: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4bb838: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4bb83a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4bb83d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4bb840: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4bb843: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4bb846: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4bb849: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4bb84c: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x4bb84f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bb852: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bb855: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bb857: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4bb85a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4bb85d: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4bb860: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bb863: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4bb866: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bb867: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bb86a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bb86b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bb980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bb980: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb983: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bb984: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bb985: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb986: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb987: call 0x4e9a90
  esp-=4; W32(esp,0x4bb98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb98c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4bb98e: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4bb990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb991: call 0x59fe80
  esp-=4; W32(esp,0x4bb996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb996: mov ebx, dword ptr [esp + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4bb99a: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4bb99c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bb99e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb9a1: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb9a3: jbe 0x4bb9d9
  if ((fa<=fb)) goto L_004bb9d9;
L_004bb9a5:;
  // 0x4bb9a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bb9a6: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4bb9a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb9a9: call 0x59fea0
  esp-=4; W32(esp,0x4bb9aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb9ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bb9af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bb9b0: call 0x59ff10
  esp-=4; W32(esp,0x4bb9b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ff10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bb9b5: mov cx, word ptr [eax + 0x54]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x54u)))&0xffffu);
  // 0x4bb9b9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bb9bc: cmp cx, word ptr [ebx + 0x80]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(ebx+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb9c3: jne 0x4bb9d2
  if ((fa!=fb)) goto L_004bb9d2;
  // 0x4bb9c5: mov dx, word ptr [eax + 0x56]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x56u)))&0xffffu);
  // 0x4bb9c9: cmp dx, word ptr [ebx + 0x82]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(ebx+0x82u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb9d0: je 0x4bba31
  if ((fa==fb)) goto L_004bba31;
L_004bb9d2:;
  // 0x4bb9d2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bb9d3: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bb9d5: jb 0x4bb9a5
  if ((fa<fb)) goto L_004bb9a5;
  // 0x4bb9d7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004bb9d9:;
  // 0x4bb9d9: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4bb9dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4bb9df: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4bb9e2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4bb9e6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4bb9e9: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4bb9ed: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4bb9f0: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4bb9f4: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4bb9f8: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4bb9fc: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4bba00: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4bba02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bba03: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x4bba07: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4bba0b: mov dword ptr [esp + 0x1c], 0x25
  W32((uint32_t)(esp+0x1cu),0x25u);
  // 0x4bba13: mov dword ptr [0xba99b4], edi
  W32((uint32_t)(0xba99b4u),edi);
  // 0x4bba19: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4bba1d: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x4bba21: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x4bba25: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x4bba29: call 0x4e9960
  esp-=4; W32(esp,0x4bba2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bba2e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004bba31:;
  // 0x4bba31: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bba32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bba33: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bba34: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4bba35: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bba38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bba40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bba40: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bba43: mov ecx, dword ptr [0x6cf998]
  ecx=(uint32_t)(R32((uint32_t)(0x6cf998u)));
  // 0x4bba49: mov edx, dword ptr [0x6cf99c]
  edx=(uint32_t)(R32((uint32_t)(0x6cf99cu)));
  // 0x4bba4f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bba51: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4bba55: mov ecx, dword ptr [0x6cf9a0]
  ecx=(uint32_t)(R32((uint32_t)(0x6cf9a0u)));
  // 0x4bba5b: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4bba5f: mov edx, dword ptr [0x6cf9a4]
  edx=(uint32_t)(R32((uint32_t)(0x6cf9a4u)));
  // 0x4bba65: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4bba69: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4bba6d: mov dword ptr [esp + 8], 0x25
  W32((uint32_t)(esp+0x8u),0x25u);
  // 0x4bba75: mov dword ptr [0xba99b4], eax
  W32((uint32_t)(0xba99b4u),eax);
  // 0x4bba7a: mov dword ptr [esp], 3
  W32((uint32_t)(esp),0x3u);
  // 0x4bba82: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4bba86: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4bba8a: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4bba8e: call 0x466fd0
  esp-=4; W32(esp,0x4bba93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bba93: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bba95: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bba97: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bba98: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4bba9c: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4bbaa0: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bbaa4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bbaa5: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4bbaa9: call 0x4e9960
  esp-=4; W32(esp,0x4bbaaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbaae: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbac0: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbac3: mov dword ptr [esp + 4], 0x469b5000
  W32((uint32_t)(esp+0x4u),0x469b5000u);
  // 0x4bbacb: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bbacf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbad0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bbad2: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4bbad6: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4bbade: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4bbae2: mov dword ptr [esp + 0x10], 0xc68f2200
  W32((uint32_t)(esp+0x10u),0xc68f2200u);
  // 0x4bbaea: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4bbaee: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4bbaf6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4bbafa: mov dword ptr [esp + 0x18], 0x469d6c00
  W32((uint32_t)(esp+0x18u),0x469d6c00u);
  // 0x4bbb02: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4bbb0a: mov dword ptr [esp + 0x20], 0xc68f4600
  W32((uint32_t)(esp+0x20u),0xc68f4600u);
  // 0x4bbb12: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4bbb1a: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x4bbb1e: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4bbb22: mov dword ptr [esp + 0x2c], 0x25
  W32((uint32_t)(esp+0x2cu),0x25u);
  // 0x4bbb2a: mov dword ptr [0xba99b4], esi
  W32((uint32_t)(0xba99b4u),esi);
  // 0x4bbb30: mov dword ptr [esp + 4], 4
  W32((uint32_t)(esp+0x4u),0x4u);
  // 0x4bbb38: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x4bbb3c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4bbb40: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4bbb44: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4bbb48: call 0x466fd0
  esp-=4; W32(esp,0x4bbb4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbb4d: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4bbb51: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bbb53: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bbb55: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4bbb59: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bbb5a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bbb5b: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4bbb5f: mov dword ptr [esp + 0x5c], ecx
  W32((uint32_t)(esp+0x5cu),ecx);
  // 0x4bbb63: call 0x4e9960
  esp-=4; W32(esp,0x4bbb68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbb68: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4bbb6c: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4bbb70: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4bbb74: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4bbb78: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4bbb7c: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4bbb80: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4bbb84: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4bbb88: mov dword ptr [esp + 0x64], esi
  W32((uint32_t)(esp+0x64u),esi);
  // 0x4bbb8c: call 0x466fd0
  esp-=4; W32(esp,0x4bbb91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbb91: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4bbb95: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bbb97: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bbb99: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4bbb9d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bbb9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bbb9f: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x4bbba3: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x4bbba7: call 0x4e9960
  esp-=4; W32(esp,0x4bbbacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbbac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbbaf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bbbb0: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbbb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbbc0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbbc3: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4bbbc7: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4bbbc9: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4bbbcd: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4bbbd0: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4bbbd4: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4bbbd7: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4bbbda: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bbbdc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4bbbe0: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4bbbe4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4bbbe8: mov dword ptr [0xba99b4], eax
  W32((uint32_t)(0xba99b4u),eax);
  // 0x4bbbed: mov dword ptr [esp], 5
  W32((uint32_t)(esp),0x5u);
  // 0x4bbbf5: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4bbbf9: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4bbbfd: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4bbc01: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4bbc05: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bbc09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bbc0a: mov dword ptr [esp + 0xc], 0x25
  W32((uint32_t)(esp+0xcu),0x25u);
  // 0x4bbc12: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4bbc16: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4bbc1a: call 0x4e9960
  esp-=4; W32(esp,0x4bbc1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbc1f: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbc22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbce0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bbce1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4bbce3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4bbce6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbce9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4bbcec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bbced: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bbcf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bbcf2: call 0x62bb56
  esp-=4; W32(esp,0x4bbcf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbcf7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4bbcfa: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bbcfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bbcfe: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bbd02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bbd03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bbd04: call 0x62af9c
  esp-=4; W32(esp,0x4bbd09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbd09: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4bbd0b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bbd0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbdb0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbdb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbdb4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4bbdb6: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x4bbdbb: mov dword ptr [esp + 4], 0x8001
  W32((uint32_t)(esp+0x4u),0x8001u);
  // 0x4bbdc3: mov dword ptr [esp + 8], 0x20000000
  W32((uint32_t)(esp+0x8u),0x20000000u);
  // 0x4bbdcb: mov dword ptr [esp + 0xc], 0xee
  W32((uint32_t)(esp+0xcu),0xeeu);
  // 0x4bbdd3: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4bbdd7: mov dword ptr [esp + 0x14], 0xff001fff
  W32((uint32_t)(esp+0x14u),0xff001fffu);
  // 0x4bbddf: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4bbde7: mov dword ptr [esp + 0x1c], 8
  W32((uint32_t)(esp+0x1cu),0x8u);
  // 0x4bbdef: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4bbdf3: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4bbdf7: mov dword ptr [esp + 0x28], 0x80
  W32((uint32_t)(esp+0x28u),0x80u);
  // 0x4bbdff: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4bbe03: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x4bbe07: call 0x464940
  esp-=4; W32(esp,0x4bbe0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbe0c: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bbe0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbe10: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4bbe12: jne 0x4bbe18
  if ((fa!=fb)) goto L_004bbe18;
  // 0x4bbe14: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bbe16: jmp 0x4bbe1a
  goto L_004bbe1a;
L_004bbe18:;
  // 0x4bbe18: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004bbe1a:;
  // 0x4bbe1a: call 0x5f65d0
  esp-=4; W32(esp,0x4bbe1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbe1f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4bbe21: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4bbe23: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbe26: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4bbe2a: call 0x4bb810
  esp-=4; W32(esp,0x4bbe2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbe2f: add dword ptr [esi], 0x30
  { uint32_t a=R32((uint32_t)(esi)), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x4bbe32: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4bbe37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bbe38: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbe3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbe50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbe50: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4bbe55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbec0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bbec1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbec2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bbec3: call 0x4e9a90
  esp-=4; W32(esp,0x4bbec8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbec8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4bbeca: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4bbecc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbecd: call 0x59fe80
  esp-=4; W32(esp,0x4bbed2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbed2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4bbed4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbed7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bbed9: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bbedb: jbe 0x4bbf06
  if ((fr==0)) goto L_004bbf06;
  // 0x4bbedd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004bbee0:;
  // 0x4bbee0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bbee1: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x4bbee3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbee4: call 0x59fea0
  esp-=4; W32(esp,0x4bbee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bbeea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bbeeb: call 0x59ff10
  esp-=4; W32(esp,0x4bbef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ff10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bbef0: mov cl, byte ptr [eax + 0x3c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3cu)))&0xffu);
  // 0x4bbef3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbef6: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bbef9: jne 0x4bbf01
  if ((fa!=fb)) goto L_004bbf01;
  // 0x4bbefb: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_004bbf01:;
  // 0x4bbf01: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bbf02: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bbf04: jb 0x4bbee0
  if ((fa<fb)) goto L_004bbee0;
L_004bbf06:;
  // 0x4bbf06: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bbf07: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bbf08: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bbf09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bbfd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bbfd0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bbfd3: fild dword ptr [ecx]
  y1=((double)(int32_t)R32((uint32_t)(ecx)));
  // 0x4bbfd5: mov eax, dword ptr [0xba99b8]
  eax=(uint32_t)(R32((uint32_t)(0xba99b8u)));
  // 0x4bbfda: fild dword ptr [ecx + 4]
  y2=((double)(int32_t)R32((uint32_t)(ecx+0x4u)));
  // 0x4bbfdd: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4bbfe0: fild dword ptr [ecx + 8]
  y3=((double)(int32_t)R32((uint32_t)(ecx+0x8u)));
  // 0x4bbfe3: mov dword ptr [0xba99b8], eax
  W32((uint32_t)(0xba99b8u),eax);
  // 0x4bbfe8: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4bbfed: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4bbff1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4bbff3: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x4bbff9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4bbffd: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4bc003: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4bc007: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4bc00b: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4bc011: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc017: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc019: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc01c: jnp 0x4bc038
  if (!pf) goto L_004bc038;
  // 0x4bc01e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4bc022: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4bc028: fdiv dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1/v; }
  // 0x4bc02b: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc031: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc033: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc036: jp 0x4bc03e
  if (pf) goto L_004bc03e;
L_004bc038:;
  // 0x4bc038: or dword ptr [0xba99b8], edx
  { uint32_t r=R32((uint32_t)(0xba99b8u))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba99b8u),r); }
L_004bc03e:;
  // 0x4bc03e: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4bc042: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc048: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc04a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc04d: jnp 0x4bc082
  if (!pf) goto L_004bc082;
  // 0x4bc04f: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4bc053: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc059: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc05b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc05e: je 0x4bc082
  if ((fr==0)) goto L_004bc082;
  // 0x4bc060: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4bc064: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc06a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc06c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc06f: jnp 0x4bc082
  if (!pf) goto L_004bc082;
  // 0x4bc071: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4bc075: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc07b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc07d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc080: jne 0x4bc088
  if ((fr!=0)) goto L_004bc088;
L_004bc082:;
  // 0x4bc082: or dword ptr [0xba99b8], edx
  { uint32_t r=R32((uint32_t)(0xba99b8u))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba99b8u),r); }
L_004bc088:;
  // 0x4bc088: mov edx, dword ptr [0xba99b8]
  edx=(uint32_t)(R32((uint32_t)(0xba99b8u)));
  // 0x4bc08e: test dword ptr [esp + 0x18], edx
  { uint32_t r=R32((uint32_t)(esp+0x18u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bc092: je 0x4bc09b
  if ((fr==0)) goto L_004bc09b;
  // 0x4bc094: or dword ptr [ecx + 0xc], 0x8000
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
L_004bc09b:;
  // 0x4bc09b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc09e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004bc0a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bc0a0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc0a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bc0a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bc0a5: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4bc0a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc0aa: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4bc0ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc0af: call 0x4cc540
  esp-=4; W32(esp,0x4bc0b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc0b4: movsx ebp, byte ptr [edi + 0x3c]
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+0x3cu)));
  // 0x4bc0b8: shl ebp, 5
  { uint32_t n=0x5u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4bc0bb: add ebp, 0x6cf8d8
  { uint32_t a=ebp, b=0x6cf8d8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4bc0c1: mov al, byte ptr [ebp]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x4bc0c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc0c7: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc0c9: jle 0x4bc0cf
  if (((int8_t)fa<=(int8_t)fb)) goto L_004bc0cf;
  // 0x4bc0cb: mov byte ptr [ebp], 3
  W8((uint32_t)(ebp),0x3u);
L_004bc0cf:;
  // 0x4bc0cf: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4bc0d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4bc0d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bc0d6: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x4bc0da: jbe 0x4bc1e5
  if ((fr==0)) goto L_004bc1e5;
  // 0x4bc0e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_004bc0e1:;
  // 0x4bc0e1: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4bc0e3: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4bc0e6: lea esi, [edx + edi + 0x5c]
  esi=(uint32_t)((uint32_t)(edx+edi+0x5cu));
  // 0x4bc0ea: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x4bc0f1: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4bc0f4: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4bc0f7: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4bc0fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc0fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc0fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc0fd: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4bc100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc101: call 0x5a03a0
  esp-=4; W32(esp,0x4bc106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc106: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x4bc10a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc10d: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x4bc113: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4bc115: mov al, byte ptr [edi + 0x3d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x3du)))&0xffu);
  // 0x4bc118: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bc11b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc11d: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4bc120: jne 0x4bc128
  if ((fr!=0)) goto L_004bc128;
  // 0x4bc122: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4bc125: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc126: jmp 0x4bc12d
  goto L_004bc12d;
L_004bc128:;
  // 0x4bc128: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
L_004bc12d:;
  // 0x4bc12d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc12e: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4bc131: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc133: call 0x5a03a0
  esp-=4; W32(esp,0x4bc138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc138: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc13b: call 0x60b3b0
  esp-=4; W32(esp,0x4bc140u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc140: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4bc142: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x4bc147: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4bc149: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc14b: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4bc14e: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4bc150: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4bc153: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc155: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc158: ja 0x4bc17b
  if ((fa>fb)) goto L_004bc17b;
  // 0x4bc15a: jmp dword ptr [edx*4 + 0x4bc1ec]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4bc1ecu)); switch (t) { case 0x4bc161u: goto L_004bc161; case 0x4bc167u: goto L_004bc167; case 0x4bc16du: goto L_004bc16d; case 0x4bc173u: goto L_004bc173; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004bc161:;
  // 0x4bc161: mov byte ptr [esi + 9], 0xc
  W8((uint32_t)(esi+0x9u),0xcu);
  // 0x4bc165: jmp 0x4bc177
  goto L_004bc177;
L_004bc167:;
  // 0x4bc167: mov byte ptr [esi + 9], 0xd
  W8((uint32_t)(esi+0x9u),0xdu);
  // 0x4bc16b: jmp 0x4bc177
  goto L_004bc177;
L_004bc16d:;
  // 0x4bc16d: mov byte ptr [esi + 9], 0xe
  W8((uint32_t)(esi+0x9u),0xeu);
  // 0x4bc171: jmp 0x4bc177
  goto L_004bc177;
L_004bc173:;
  // 0x4bc173: mov byte ptr [esi + 9], 0xf
  W8((uint32_t)(esi+0x9u),0xfu);
L_004bc177:;
  // 0x4bc177: mov byte ptr [esi + 8], 0xd
  W8((uint32_t)(esi+0x8u),0xdu);
L_004bc17b:;
  // 0x4bc17b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bc17d: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x4bc180: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x4bc183: mov edx, dword ptr [edi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x4bc186: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x4bc189: mov eax, dword ptr [edi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x4bc18c: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4bc18f: mov ecx, dword ptr [edi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x38u)));
  // 0x4bc192: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x4bc195: jne 0x4bc1b7
  if ((fr!=0)) goto L_004bc1b7;
  // 0x4bc197: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4bc19a: lea edx, [edi + 0x40]
  edx=(uint32_t)((uint32_t)(edi+0x40u));
  // 0x4bc19d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4bc19f: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4bc1a2: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4bc1a5: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4bc1a8: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4bc1ab: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4bc1ae: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4bc1b1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bc1b4: mov dword ptr [edi + 0x50], edx
  W32((uint32_t)(edi+0x50u),edx);
L_004bc1b7:;
  // 0x4bc1b7: call 0x60b3b0
  esp-=4; W32(esp,0x4bc1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc1bc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4bc1be: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x4bc1c3: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4bc1c5: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc1c7: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4bc1ca: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4bc1cc: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4bc1cf: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc1d1: mov byte ptr [esi + 0xa], dl
  W8((uint32_t)(esi+0xau),(edx&0xffu));
  // 0x4bc1d4: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4bc1d7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4bc1d8: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc1da: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4bc1de: jb 0x4bc0e1
  if ((fa<fb)) goto L_004bc0e1;
  // 0x4bc1e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004bc1e5:;
  // 0x4bc1e5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bc1e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4bc1e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc1ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004bc200(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bc200: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bc201: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4bc203: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4bc206: sub esp, 0x294
  { uint32_t a=esp, b=0x294u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc20c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bc20d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bc20e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bc20f: call 0x464940
  esp-=4; W32(esp,0x4bc214u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc214: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc217: jne 0x4bc243
  if ((fa!=fb)) goto L_004bc243;
  // 0x4bc219: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bc21b: call 0x5f6580
  esp-=4; W32(esp,0x4bc220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc220: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bc223: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4bc226: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4bc229: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4bc22c: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc22f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc232: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc234: jb 0x4bcaf7
  if ((fa<fb)) goto L_004bcaf7;
  // 0x4bc23a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4bc23c: call 0x5f65b0
  esp-=4; W32(esp,0x4bc241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc241: jmp 0x4bc26e
  goto L_004bc26e;
L_004bc243:;
  // 0x4bc243: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bc245: call 0x5f6580
  esp-=4; W32(esp,0x4bc24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc24a: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bc24d: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4bc250: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4bc253: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4bc256: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc259: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc25c: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc25e: jb 0x4bcaf7
  if ((fa<fb)) goto L_004bcaf7;
  // 0x4bc264: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bc266: call 0x5f65b0
  esp-=4; W32(esp,0x4bc26bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc26b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_004bc26e:;
  // 0x4bc26e: lea edx, [esp + 0x1a4]
  edx=(uint32_t)((uint32_t)(esp+0x1a4u));
  // 0x4bc275: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc278: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc279: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4bc27b: call 0x5a0650
  esp-=4; W32(esp,0x4bc280u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc280: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4bc287: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc288: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4bc28f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc290: call 0x4cc540
  esp-=4; W32(esp,0x4bc295u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc295: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4bc298: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc29b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bc29d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bc29f: jbe 0x4bc2bd
  if ((fr==0)) goto L_004bc2bd;
  // 0x4bc2a1: add esi, 0x5c
  { uint32_t a=esi, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004bc2a4:;
  // 0x4bc2a4: call 0x60d8e0
  esp-=4; W32(esp,0x4bc2a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bc2a9: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4bc2ab: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bc2ae: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4bc2af: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4bc2b1: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4bc2b4: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4bc2b7: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc2b9: jb 0x4bc2a4
  if ((fa<fb)) goto L_004bc2a4;
  // 0x4bc2bb: mov esi, edx
  esi=(uint32_t)(edx);
L_004bc2bd:;
  // 0x4bc2bd: lea eax, [esp + 0x220]
  eax=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4bc2c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc2c5: call 0x59e540
  esp-=4; W32(esp,0x4bc2cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc2ca: lea ecx, [esp + 0x264]
  ecx=(uint32_t)((uint32_t)(esp+0x264u));
  // 0x4bc2d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc2d2: call 0x59e4c0
  esp-=4; W32(esp,0x4bc2d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc2d7: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4bc2da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc2dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4bc2df: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x4bc2e7: jbe 0x4bcaf7
  if ((fr==0)) goto L_004bcaf7;
  // 0x4bc2ed: lea edx, [esi + 0x68]
  edx=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x4bc2f0: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4bc2f4: jmp 0x4bc300
  goto L_004bc300;
L_004bc2f6:;
  // 0x4bc2f6: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4bc2fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004bc300:;
  // 0x4bc300: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4bc302: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bc307: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc30d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4bc312: lea edi, [esp + 0xd0]
  edi=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x4bc319: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bc31b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc31d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc320: jnp 0x4bc353
  if (!pf) goto L_004bc353;
  // 0x4bc322: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4bc324: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc325: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4bc32c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc32d: call 0x62bb56
  esp-=4; W32(esp,0x4bc332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc332: lea ecx, [esp + 0xd0]
  ecx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x4bc339: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc33a: lea edx, [esp + 0x1e4]
  edx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x4bc341: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc342: lea eax, [esp + 0xd8]
  eax=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x4bc349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc34a: call 0x62af9c
  esp-=4; W32(esp,0x4bc34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc34f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_004bc353:;
  // 0x4bc353: mov ecx, dword ptr [edx - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffff4u)));
  // 0x4bc356: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bc358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc359: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc35c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc35d: call 0x5a03d0
  esp-=4; W32(esp,0x4bc362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bc362: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4bc366: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc369: call 0x60cc50
  esp-=4; W32(esp,0x4bc36eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc36e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4bc372: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4bc375: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bc378: je 0x4bc385
  if ((fa==fb)) goto L_004bc385;
  // 0x4bc37a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bc37b: jne 0x4bc38b
  if (!zf) goto L_004bc38b;
  // 0x4bc37d: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x4bc383: jmp 0x4bc38b
  goto L_004bc38b;
L_004bc385:;
  // 0x4bc385: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004bc38b:;
  // 0x4bc38b: fld dword ptr [esp + 0xd0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xd0u))));
  // 0x4bc392: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4bc396: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc398: lea edx, [esi + 4]
  edx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4bc39b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc39c: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4bc3a3: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)y2)); (void)0;
  // 0x4bc3aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc3ab: fld dword ptr [esp + 0xdc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xdcu))));
  // 0x4bc3b2: lea ecx, [esp + 0xd8]
  ecx=(uint32_t)((uint32_t)(esp+0xd8u));
  // 0x4bc3b9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc3bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc3bc: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)y2)); (void)0;
  // 0x4bc3c3: fld dword ptr [esp + 0xe4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xe4u))));
  // 0x4bc3ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc3cc: fstp dword ptr [esp + 0xe4]
  W32((uint32_t)(esp+0xe4u), rt_u32f((float)y2)); (void)0;
  // 0x4bc3d3: fld dword ptr [esp + 0xe8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xe8u))));
  // 0x4bc3da: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc3dc: fstp dword ptr [esp + 0xe8]
  W32((uint32_t)(esp+0xe8u), rt_u32f((float)y2)); (void)0;
  // 0x4bc3e3: fld dword ptr [esp + 0xec]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xecu))));
  // 0x4bc3ea: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc3ec: fstp dword ptr [esp + 0xec]
  W32((uint32_t)(esp+0xecu), rt_u32f((float)y2)); (void)0;
  // 0x4bc3f3: fld dword ptr [esp + 0xf0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf0u))));
  // 0x4bc3fa: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc3fc: fstp dword ptr [esp + 0xf0]
  W32((uint32_t)(esp+0xf0u), rt_u32f((float)y2)); (void)0;
  // 0x4bc403: fld dword ptr [esp + 0xf4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf4u))));
  // 0x4bc40a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc40c: fstp dword ptr [esp + 0xf4]
  W32((uint32_t)(esp+0xf4u), rt_u32f((float)y2)); (void)0;
  // 0x4bc413: fld dword ptr [esp + 0xf8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xf8u))));
  // 0x4bc41a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc41c: fstp dword ptr [esp + 0xf8]
  W32((uint32_t)(esp+0xf8u), rt_u32f((float)y2)); (void)0;
  // 0x4bc423: fld dword ptr [esp + 0xfc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xfcu))));
  // 0x4bc42a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc42c: fstp dword ptr [esp + 0xfc]
  W32((uint32_t)(esp+0xfcu), rt_u32f((float)y2)); (void)0;
  // 0x4bc433: fld dword ptr [esp + 0x100]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x100u))));
  // 0x4bc43a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc43c: fstp dword ptr [esp + 0x100]
  W32((uint32_t)(esp+0x100u), rt_u32f((float)y2)); (void)0;
  // 0x4bc443: fld dword ptr [esp + 0x104]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x104u))));
  // 0x4bc44a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc44c: fstp dword ptr [esp + 0x104]
  W32((uint32_t)(esp+0x104u), rt_u32f((float)y2)); (void)0;
  // 0x4bc453: fld dword ptr [esp + 0x108]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x108u))));
  // 0x4bc45a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc45c: fstp dword ptr [esp + 0x108]
  W32((uint32_t)(esp+0x108u), rt_u32f((float)y2)); (void)0;
  // 0x4bc463: fstp st(0)
  y1=y1; (void)0;
  // 0x4bc465: call 0x678090
  esp-=4; W32(esp,0x4bc46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc46a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc46d: lea edx, [esp + 0x220]
  edx=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x4bc474: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc475: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4bc47c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc47d: lea ecx, [esp + 0x128]
  ecx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x4bc484: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc485: call 0x62af9c
  esp-=4; W32(esp,0x4bc48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc48a: lea edx, [esp + 0x260]
  edx=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x4bc491: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc492: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4bc499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc49a: lea ecx, [esp + 0x168]
  ecx=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x4bc4a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc4a2: call 0x62af9c
  esp-=4; W32(esp,0x4bc4a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc4a7: cmp dword ptr [esp + 0x88], 0x13
  { uint32_t a=R32((uint32_t)(esp+0x88u)), b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc4af: jne 0x4bc4bb
  if ((fa!=fb)) goto L_004bc4bb;
  // 0x4bc4b1: cmp dword ptr [esp + 0x8c], 0x1f
  { uint32_t a=R32((uint32_t)(esp+0x8cu)), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc4b9: je 0x4bc4c5
  if ((fa==fb)) goto L_004bc4c5;
L_004bc4bb:;
  // 0x4bc4bb: call 0x466fd0
  esp-=4; W32(esp,0x4bc4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc4c0: cmp eax, 0x4a
  { uint32_t a=eax, b=0x4au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc4c3: jne 0x4bc4e6
  if ((fa!=fb)) goto L_004bc4e6;
L_004bc4c5:;
  // 0x4bc4c5: mov edx, dword ptr [0x6cf8c8]
  edx=(uint32_t)(R32((uint32_t)(0x6cf8c8u)));
  // 0x4bc4cb: mov eax, dword ptr [0x6cf8cc]
  eax=(uint32_t)(R32((uint32_t)(0x6cf8ccu)));
  // 0x4bc4d0: mov ecx, dword ptr [0x6cf8d0]
  ecx=(uint32_t)(R32((uint32_t)(0x6cf8d0u)));
  // 0x4bc4d6: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4bc4da: mov edx, dword ptr [0x6cf8d4]
  edx=(uint32_t)(R32((uint32_t)(0x6cf8d4u)));
  // 0x4bc4e0: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4bc4e4: jmp 0x4bc4fe
  goto L_004bc4fe;
L_004bc4e6:;
  // 0x4bc4e6: call 0x5a12d0
  esp-=4; W32(esp,0x4bc4ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc4eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4bc4ed: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4bc4f0: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4bc4f4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4bc4f7: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4bc4fb: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
L_004bc4fe:;
  // 0x4bc4fe: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x4bc501: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4bc505: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc50b: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4bc50f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc511: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc514: jne 0x4bc52e
  if ((fr!=0)) goto L_004bc52e;
  // 0x4bc516: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4bc519: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4bc51b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc51c: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x4bc51f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc520: call 0x5a03d0
  esp-=4; W32(esp,0x4bc525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bc525: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4bc529: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc52c: jmp 0x4bc536
  goto L_004bc536;
L_004bc52e:;
  // 0x4bc52e: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_004bc536:;
  // 0x4bc536: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x4bc539: fcomp dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc53c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc53e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc541: jne 0x4bc54a
  if ((fr!=0)) goto L_004bc54a;
  // 0x4bc543: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4bc546: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
L_004bc54a:;
  // 0x4bc54a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4bc54e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4bc554: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4bc556: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc559: jp 0x4bc563
  if (pf) goto L_004bc563;
  // 0x4bc55b: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_004bc563:;
  // 0x4bc563: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc568: lea eax, [esp + 0x1a4]
  eax=(uint32_t)((uint32_t)(esp+0x1a4u));
  // 0x4bc56f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc570: lea ecx, [esp + 0x168]
  ecx=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x4bc577: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc578: lea edx, [esp + 0x12c]
  edx=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x4bc57f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc580: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4bc587: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc588: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x4bc58f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc590: mov dword ptr [0xba99b8], 0
  W32((uint32_t)(0xba99b8u),0x0u);
  // 0x4bc59a: call 0x59ef90
  esp-=4; W32(esp,0x4bc59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc59f: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4bc5a6: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc5ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc5ac: lea ecx, [esp + 0xb0]
  ecx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4bc5b3: call 0x4bbfd0
  esp-=4; W32(esp,0x4bc5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc5b8: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4bc5bf: mov edi, 0x320
  edi=(uint32_t)(0x320u);
  // 0x4bc5c4: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bc5c6: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc5cb: mov dword ptr [esp + 0xbc], eax
  W32((uint32_t)(esp+0xbcu),eax);
  // 0x4bc5d2: lea eax, [esp + 0x1d4]
  eax=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x4bc5d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc5da: lea ecx, [esp + 0x188]
  ecx=(uint32_t)((uint32_t)(esp+0x188u));
  // 0x4bc5e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc5e2: lea edx, [esp + 0x14c]
  edx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x4bc5e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc5ea: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4bc5f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc5f2: lea ecx, [esp + 0xd4]
  ecx=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x4bc5f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc5fa: call 0x59ef90
  esp-=4; W32(esp,0x4bc5ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc5ff: lea edx, [esp + 0xb0]
  edx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4bc606: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc60b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc60c: lea ecx, [esp + 0xe0]
  ecx=(uint32_t)((uint32_t)(esp+0xe0u));
  // 0x4bc613: call 0x4bbfd0
  esp-=4; W32(esp,0x4bc618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc618: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x4bc61f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc622: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bc624: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc629: mov dword ptr [esp + 0xac], eax
  W32((uint32_t)(esp+0xacu),eax);
  // 0x4bc630: lea eax, [esp + 0x1c4]
  eax=(uint32_t)((uint32_t)(esp+0x1c4u));
  // 0x4bc637: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc638: lea ecx, [esp + 0x168]
  ecx=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x4bc63f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc640: lea edx, [esp + 0x12c]
  edx=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x4bc647: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc648: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4bc64f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc650: lea ecx, [esp + 0xc4]
  ecx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x4bc657: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc658: call 0x59ef90
  esp-=4; W32(esp,0x4bc65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc65d: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4bc664: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc669: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc66a: lea ecx, [esp + 0xd0]
  ecx=(uint32_t)((uint32_t)(esp+0xd0u));
  // 0x4bc671: call 0x4bbfd0
  esp-=4; W32(esp,0x4bc676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc676: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x4bc67d: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4bc67f: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc684: mov dword ptr [esp + 0xdc], eax
  W32((uint32_t)(esp+0xdcu),eax);
  // 0x4bc68b: lea eax, [esp + 0x1f4]
  eax=(uint32_t)((uint32_t)(esp+0x1f4u));
  // 0x4bc692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc693: lea ecx, [esp + 0x188]
  ecx=(uint32_t)((uint32_t)(esp+0x188u));
  // 0x4bc69a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc69b: lea edx, [esp + 0x14c]
  edx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x4bc6a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc6a3: lea eax, [esp + 0xa8]
  eax=(uint32_t)((uint32_t)(esp+0xa8u));
  // 0x4bc6aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc6ab: lea ecx, [esp + 0xf4]
  ecx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x4bc6b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc6b3: call 0x59ef90
  esp-=4; W32(esp,0x4bc6b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc6b8: lea edx, [esp + 0xb0]
  edx=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4bc6bf: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x4bc6c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc6c5: lea ecx, [esp + 0x100]
  ecx=(uint32_t)((uint32_t)(esp+0x100u));
  // 0x4bc6cc: call 0x4bbfd0
  esp-=4; W32(esp,0x4bc6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bbfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc6d1: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc6d4: add dword ptr [esp + 0xc8], edi
  { uint32_t a=R32((uint32_t)(esp+0xc8u)), b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0xc8u),r); }
  // 0x4bc6db: call 0x43a9a0
  esp-=4; W32(esp,0x4bc6e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bc6e0: fmul dword ptr [esp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x80u))); y1=y1*v; }
  // 0x4bc6e7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4bc6eb: call 0x43a990
  esp-=4; W32(esp,0x4bc6f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bc6f0: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4bc6f4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4bc6fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4bc6fc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc6ff: jp 0x4bc70b
  if (pf) goto L_004bc70b;
  // 0x4bc701: fstp st(0)
  y1=y1; (void)0;
  // 0x4bc703: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4bc709: jmp 0x4bc720
  goto L_004bc720;
L_004bc70b:;
  // 0x4bc70b: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, y1, v);  }
  // 0x4bc711: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4bc713: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bc716: jne 0x4bc720
  if ((fr!=0)) goto L_004bc720;
  // 0x4bc718: fstp st(0)
  y1=y1; (void)0;
  // 0x4bc71a: fld dword ptr [0x68e6fc]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_004bc720:;
  // 0x4bc720: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x4bc726: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4bc72a: call 0x464940
  esp-=4; W32(esp,0x4bc72fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc72f: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc732: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4bc736: jne 0x4bc73e
  if ((fa!=fb)) goto L_004bc73e;
  // 0x4bc738: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004bc73e:;
  // 0x4bc73e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4bc742: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4bc744: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4bc748: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4bc74a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4bc74e: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4bc752: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4bc754: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x4bc758: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4bc75a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4bc75e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x4bc762: call 0x662c40
  esp-=4; W32(esp,0x4bc767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc767: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4bc76b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4bc76d: call 0x662c40
  esp-=4; W32(esp,0x4bc772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc772: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4bc776: mov dword ptr [esp + 0x114], eax
  W32((uint32_t)(esp+0x114u),eax);
  // 0x4bc77d: call 0x662c40
  esp-=4; W32(esp,0x4bc782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc782: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4bc786: mov dword ptr [esp + 0x118], eax
  W32((uint32_t)(esp+0x118u),eax);
  // 0x4bc78d: call 0x662c40
  esp-=4; W32(esp,0x4bc792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc792: movzx ecx, byte ptr [esi - 4]
  ecx=(uint32_t)(R8((uint32_t)(esi+0xfffffffcu)));
  // 0x4bc796: mov dword ptr [esp + 0x11c], eax
  W32((uint32_t)(esp+0x11cu),eax);
  // 0x4bc79d: movzx eax, byte ptr [esi - 3]
  eax=(uint32_t)(R8((uint32_t)(esi+0xfffffffdu)));
  // 0x4bc7a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bc7a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bc7a3: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4bc7a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bc7a8: call 0x5a0470
  esp-=4; W32(esp,0x4bc7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bc7ad: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc7af: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4bc7b4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4bc7b6: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x4bc7bb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc7be: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x4bc7c3: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4bc7c6: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4bc7cb: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc7ce: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc7d0: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x4bc7d7: mov ecx, dword ptr [esp + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x124u)));
  // 0x4bc7de: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bc7e1: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4bc7e3: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4bc7e6: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4bc7e9: mov eax, dword ptr [esp + 0x128]
  eax=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x4bc7f0: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4bc7f3: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc7f5: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4bc7fc: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc7ff: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc801: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4bc808: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc80b: mov edx, dword ptr [esp + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4bc812: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc815: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4bc81c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc81f: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc821: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4bc828: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc82b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc82d: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x4bc834: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc837: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x4bc83e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc841: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4bc848: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc84b: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc84d: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4bc854: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc857: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc859: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4bc860: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc863: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4bc86a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc86d: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4bc874: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc877: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc879: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4bc880: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bc883: add ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc889: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc88b: mov eax, dword ptr [esp + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4bc892: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc895: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x4bc89c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc89f: mov eax, dword ptr [esp + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4bc8a6: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc8a9: movsx eax, byte ptr [esi - 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xfffffffeu)));
  // 0x4bc8ad: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bc8b0: ja 0x4bcacf
  if ((fa>fb)) goto L_004bcacf;
  // 0x4bc8b6: jmp dword ptr [eax*4 + 0x4bcb00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4bcb00u)); switch (t) { case 0x4bc8bdu: goto L_004bc8bd; case 0x4bc942u: goto L_004bc942; case 0x4bc9c7u: goto L_004bc9c7; case 0x4bca4cu: goto L_004bca4c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004bc8bd:;
  // 0x4bc8bd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc8bf: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4bc8c3: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc8c6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc8c8: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4bc8cc: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc8cf: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4bc8d3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc8d6: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4bc8da: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc8dd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc8df: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4bc8e3: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc8e6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc8e8: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4bc8ec: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc8ef: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4bc8f3: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc8f6: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4bc8fa: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc8fd: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc8ff: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4bc903: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc906: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc908: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4bc90c: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc90f: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4bc913: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc916: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4bc91a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc91d: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc91f: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4bc923: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc929: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc92b: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4bc92f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc932: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4bc936: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc939: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4bc93d: jmp 0x4bcacc
  goto L_004bcacc;
L_004bc942:;
  // 0x4bc942: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc944: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4bc948: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc94b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc94d: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4bc951: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc954: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4bc958: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc95b: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4bc95f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc962: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc964: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4bc968: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc96b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc96d: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4bc971: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc974: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4bc978: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc97b: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4bc97f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc982: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc984: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4bc988: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc98b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc98d: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4bc991: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc994: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4bc998: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc99b: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4bc99f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc9a2: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc9a4: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4bc9a8: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc9ae: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc9b0: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4bc9b4: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc9b7: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4bc9bb: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc9be: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4bc9c2: jmp 0x4bcacc
  goto L_004bcacc;
L_004bc9c7:;
  // 0x4bc9c7: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc9c9: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4bc9cd: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc9d0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc9d2: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4bc9d6: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc9d9: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4bc9dd: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bc9e0: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4bc9e4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bc9e7: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bc9e9: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4bc9ed: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bc9f0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bc9f2: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4bc9f6: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bc9f9: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4bc9fd: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bca00: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4bca04: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bca07: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bca09: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4bca0d: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bca10: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bca12: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4bca16: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bca19: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4bca1d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bca20: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4bca24: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bca27: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bca29: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4bca2d: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bca33: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bca35: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4bca39: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bca3c: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4bca40: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bca43: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4bca47: jmp 0x4bcacc
  goto L_004bcacc;
L_004bca4c:;
  // 0x4bca4c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bca4e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4bca52: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bca55: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bca57: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4bca5b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bca5e: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4bca62: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bca65: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4bca69: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bca6c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bca6e: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4bca72: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bca75: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bca77: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4bca7b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bca7e: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4bca82: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bca85: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4bca89: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bca8c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bca8e: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4bca92: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bca95: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bca97: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4bca9b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bca9e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4bcaa2: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bcaa5: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4bcaa9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4bcaac: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bcaae: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4bcab2: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4bcab8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4bcaba: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4bcabe: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4bcac1: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4bcac5: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4bcac8: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
L_004bcacc:;
  // 0x4bcacc: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_004bcacf:;
  // 0x4bcacf: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4bcad1: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4bcad5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bcad8: add edx, 0xa0
  { uint32_t a=edx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4bcade: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x4bcae0: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4bcae3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bcae4: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4bcae7: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4bcae9: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4bcaed: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x4bcaf1: jb 0x4bc2f6
  if ((fa<fb)) goto L_004bc2f6;
L_004bcaf7:;
  // 0x4bcaf7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bcaf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4bcaf9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4bcafa: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4bcafc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bcafd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
